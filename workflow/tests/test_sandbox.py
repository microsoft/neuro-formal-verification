# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import asyncio
from contextlib import redirect_stderr, redirect_stdout
import io
import importlib.util
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
from types import SimpleNamespace
import unittest
import uuid
from unittest.mock import patch

from nfv_workflow import sandbox
from nfv_workflow.cli import save
from nfv_workflow.github import Abstain
from nfv_workflow.outcomes import InferenceFailure, OUTCOMES
from nfv_workflow.summary import review_summary


class SandboxTests(unittest.TestCase):
    def setUp(self):
        self.directory = Path(__file__).parent / ".general-scratch" / uuid.uuid4().hex
        self.directory.mkdir(parents=True)
        self.output = self.directory / "evidence"
        self.bundle_path = self.directory / "bundle.json"
        self.bundle = {"identity": {"repository": "owner/project", "number": 3,
                                    "head_sha": "a" * 40, "source_sha": "a" * 40,
                                    "base_sha": "b" * 40}}
        save(self.bundle_path, self.bundle)
        self.environment = {
            "HOME": str(Path.home()), "USERPROFILE": str(Path.home()),
            "GITHUB_AW": "true", "AWF_REFLECT_ENABLED": "1",
            "COPILOT_PROVIDER_BASE_URL": "http://api-proxy:12345",
            "COPILOT_PROVIDER_TYPE": "openai",
            "COPILOT_SDK_URI": "http://127.0.0.1:3002", "COPILOT_CONNECTION_TOKEN": "per-run-test-token",
            "NFV_BUNDLE": str(self.bundle_path), "NFV_OUT": str(self.output),
            "NFV_MODEL": "test-model",
            "GITHUB_REPOSITORY": "owner/project", "GITHUB_RUN_ID": "42",
        }
        self.body = "A deterministic report.\n\nData: $(do-not-execute) & <text> \u03bb.\n"
        self.calls = []
        self.notifications = []

    def tearDown(self):
        shutil.rmtree(self.directory)

    async def extract(self, bundle, model, intent_only, output):
        self.calls.append("extract")
        self.assertEqual(bundle, self.bundle)
        self.assertEqual(model, "test-model")
        self.assertTrue(intent_only)
        save(output / "extraction.json", {"completed": True})
        return []

    def audit(self, proposals, limits):
        self.calls.append("audit")
        self.assertEqual(json.loads(Path(proposals).read_text()), [])
        save(self.output / "report.json", {"completed": True})
        (self.output / "comment.md").write_text(self.body, encoding="utf-8", newline="\n")
        return {"errors": [], "findings": 0, "comment": str(self.output / "comment.md"),
                "outcomes": {outcome: 0 for outcome in OUTCOMES}}

    def submit(self, command, **kwargs):
        if command == ["safeoutputs", "report_incomplete", "."]:
            self.calls.append("signal")
            self.assertIn("reason", json.loads(kwargs["input"]))
            return SimpleNamespace(returncode=0, stdout="queued", stderr="")
        self.calls.append("submit")
        self.assertEqual(command, ["safeoutputs", "add_comment", "."])
        payload = json.loads(kwargs["input"])
        if payload["body"].startswith("# NFV: review incomplete"):
            self.notifications.append(payload["body"])
        else:
            self.assertEqual(payload, {"body": self.body})
        self.assertNotIn("shell", kwargs)
        self.assertEqual(kwargs["timeout"], 60)
        return SimpleNamespace(returncode=0, stdout="queued", stderr="")

    def execute(self, extract=None, audit=None, submit=None, main=False):
        with patch.dict(os.environ, self.environment, clear=True), \
                patch.object(sandbox, "propose", side_effect=extract or self.extract), \
                patch.object(sandbox, "audit", side_effect=audit or self.audit), \
                patch.object(sandbox.subprocess, "run", side_effect=submit or self.submit):
            if main:
                self.stdout, self.stderr = io.StringIO(), io.StringIO()
                with redirect_stdout(self.stdout), redirect_stderr(self.stderr):
                    return sandbox.main()
            return sandbox.review()

    def test_all_completed_property_outcomes_submit_the_unchanged_comment(self):
        for outcome in OUTCOMES:
            def completed(proposals, limits):
                summary = self.audit(proposals, limits)
                save(self.output / "report.json", {"completed": True, "errors": [],
                                                  "properties": [{"status": outcome}]})
                return {**summary, "findings": int(outcome == "refuted"),
                        "outcomes": {name: int(name == outcome) for name in OUTCOMES}}
            with self.subTest(outcome=outcome):
                self.assertEqual(self.execute(audit=completed, main=True), 0)
                status = json.loads((self.output / "review-status.json").read_text())
                self.assertEqual(status["status"], "completed")
                self.assertTrue(status["completed"])
                self.assertTrue(status["analysis_completed"])
                self.assertEqual(status["identity"], self.bundle["identity"])
                self.assertEqual(status["publication"], "submitted")
                self.assertEqual(status["outcomes"][outcome], 1)
                self.assertEqual(set(status["outcomes"]), set(OUTCOMES))
                self.assertEqual(self.calls, ["extract", "audit", "submit"])
                self.assertEqual((self.output / "comment.md").read_text(encoding="utf-8"), self.body)
                self.assertNotIn("diagnostic", status)
                shutil.rmtree(self.output)
                self.calls.clear()

    def summary_environment(self):
        return {
            "GITHUB_REPOSITORY": "owner/project", "NFV_SUMMARY_REPOSITORY_ID": "7",
            "NFV_SUMMARY_RUN_ID": "42", "NFV_SUMMARY_RUN_ATTEMPT": "2",
            "NFV_SUMMARY_PR_NUMBER": "3", "NFV_SUMMARY_HEAD_SHA": "a" * 40,
            "NFV_SUMMARY_BASE_SHA": "b" * 40, "NFV_SUMMARY_RELEASE_SHA": "c" * 40,
        }

    def test_dashboard_summary_is_compact_and_does_not_confirm_publication(self):
        self.environment.update(self.summary_environment())
        self.assertEqual(self.execute(main=True), 0)
        summary = json.loads((self.output / "summary.json").read_text())
        self.assertEqual(summary["schema_version"], 1)
        self.assertEqual(summary["repository_id"], 7)
        self.assertEqual((summary["run_id"], summary["run_attempt"], summary["number"]), (42, 2, 3))
        self.assertTrue(summary["analysis_completed"])
        self.assertEqual(summary["counts"], dict.fromkeys(OUTCOMES, 0))
        self.assertEqual(summary["publication"], "submitted")
        self.assertNotIn("diagnostic", summary)
        self.assertNotIn("identity", summary)
        self.assertNotIn(self.body, json.dumps(summary))

    def test_failed_driver_summary_has_unknown_counts_without_diagnostic_text(self):
        async def failure(*args, **kwargs):
            raise InferenceFailure("Do not export this private diagnostic")
        self.environment.update(self.summary_environment())
        self.assertEqual(self.execute(extract=failure, main=True), 0)
        summary = json.loads((self.output / "summary.json").read_text())
        self.assertFalse(summary["analysis_completed"])
        self.assertTrue(summary["completed"])
        self.assertIsNone(summary["counts"])
        self.assertEqual(summary["status"], "infrastructure_failure")
        self.assertNotIn("private diagnostic", json.dumps(summary))

    def test_invalid_summary_bindings_and_counts_are_not_exported(self):
        valid = {"status": "completed", "analysis_completed": True, "completed": True,
                 "publication": "submitted", "outcomes": dict.fromkeys(OUTCOMES, 0)}
        for value in (True, -1, 11):
            invalid = {**valid, "outcomes": {**valid["outcomes"], "refuted": value}}
            self.assertIsNone(review_summary(invalid, self.summary_environment()))
        self.assertIsNone(review_summary(valid, {}))
        self.assertIsNone(review_summary(valid, {**self.summary_environment(), "NFV_SUMMARY_RUN_ID": "0"}))

    def test_driver_infrastructure_failures_have_separate_stage_bound_evidence(self):
        async def provider_failure(*args, **kwargs):
            self.calls.append("extract")
            raise InferenceFailure("Provider HTTP 403")
        def incomplete_audit(proposals, limits):
            summary = self.audit(proposals, limits)
            save(self.output / "report.json", {"completed": False, "errors": ["verifier unavailable"]})
            return {**summary, "errors": ["verifier unavailable"]}
        def failed_submission(command, **kwargs):
            self.submit(command, **kwargs)
            return SimpleNamespace(returncode=1, stdout="", stderr="MCP tool failed")
        for stage, options, analysis_completed, publication in (
                ("extraction", {"extract": provider_failure}, False, "submitted"),
                ("audit", {"audit": incomplete_audit}, False, "submitted"),
                ("publication", {"submit": failed_submission}, True, "unconfirmed")):
            with self.subTest(stage=stage):
                self.assertEqual(self.execute(**options, main=True), 0 if stage != "publication" else 1)
                status = json.loads((self.output / "review-status.json").read_text())
                self.assertEqual(status["status"], "infrastructure_failure")
                self.assertTrue(status["completed"])
                self.assertEqual(status["stage"], stage)
                self.assertEqual(status["identity"], self.bundle["identity"])
                self.assertEqual(status["analysis_completed"], analysis_completed)
                self.assertEqual(status["publication"], publication)
                self.assertTrue(status["diagnostic"])
                self.assertEqual(self.stdout.getvalue(), "")
                self.assertIn('"status": "infrastructure_failure"', self.stderr.getvalue())
                if stage != "publication":
                    self.assertEqual(len(self.notifications), 1)
                    self.assertIn(f"Stage: **{stage}**", self.notifications[0])
                if stage == "extraction":
                    self.assertFalse((self.output / "report.json").exists())
                    self.assertNotIn("outcomes", status)
                else:
                    report = json.loads((self.output / "report.json").read_text())
                    self.assertEqual(report["completed"], analysis_completed)
                shutil.rmtree(self.output)
                self.calls.clear()
                self.notifications.clear()

    def test_setup_failure_records_no_verdict_or_fabricated_snapshot(self):
        self.environment["COPILOT_SDK_URI"] = ""
        self.assertEqual(self.execute(main=True), 0)
        status = json.loads((self.output / "review-status.json").read_text())
        self.assertEqual(status["status"], "infrastructure_failure")
        self.assertEqual(status["stage"], "setup")
        self.assertNotIn("identity", status)
        self.assertNotIn("outcomes", status)
        self.assertFalse((self.output / "report.json").exists())
        self.assertEqual(self.calls, ["submit"])
        self.assertIn("source snapshot could not be established", self.notifications[0])

    def test_superseded_attempt_submits_only_noop_without_a_fabricated_audit(self):
        self.bundle_path.unlink()
        record = {"schema": 1, "kind": "nfv-collection-attempt", "status": "superseded",
                  "identity": {"repository": "owner/project", "number": 7, "head_sha": "a" * 40,
                               "base_sha": "b" * 40, "source_sha": "a" * 40},
                  "diagnostic": "PR changed during collection"}
        path = self.directory / "collection-status.json"
        save(path, record)
        self.environment["NFV_COLLECTION_STATUS"] = str(path)
        def noop(command, **kwargs):
            self.calls.append("noop")
            self.assertEqual(command, ["safeoutputs", "noop", "."])
            self.assertEqual(json.loads(kwargs["input"]), {"message": "NFV skipped: PR changed during collection"})
            return SimpleNamespace(returncode=0, stdout="queued", stderr="")
        self.assertEqual(self.execute(submit=noop, main=True), 0)
        status = json.loads((self.output / "review-status.json").read_text())
        self.assertEqual(status["status"], "superseded")
        self.assertEqual(status["publication"], "not_needed")
        self.assertFalse(status["completed"])
        self.assertFalse(status["analysis_completed"])
        self.assertEqual(status["identity"], record["identity"])
        self.assertEqual(self.calls, ["noop"])
        for name in ("bundle.json", "proposals.json", "report.json", "comment.md"):
            self.assertFalse((self.output / name).exists())

    def test_invalid_skip_metadata_and_failed_noop_remain_infrastructure_failures(self):
        record = {"schema": 1, "kind": "nfv-collection-attempt", "status": "superseded",
                  "identity": {"repository": "owner/project", "number": 7, "head_sha": "a" * 40,
                               "base_sha": "b" * 40, "source_sha": "a" * 40},
                  "diagnostic": "PR changed"}
        path = self.directory / "collection-status.json"
        self.environment["NFV_COLLECTION_STATUS"] = str(path)
        def failed(command, **kwargs):
            self.calls.append("noop")
            return SimpleNamespace(returncode=1, stdout="", stderr="safe-output unavailable")
        for invalid in (True, False):
            with self.subTest(invalid=invalid):
                save(path, {**record, "schema": 99} if invalid else record)
                self.assertEqual(self.execute(submit=failed, main=True), 1)
                status = json.loads((self.output / "review-status.json").read_text())
                self.assertEqual(status["status"], "infrastructure_failure")
                self.assertFalse(status["analysis_completed"])
                self.assertFalse((self.output / "report.json").exists())
                self.assertEqual(self.calls, ["noop", "noop"])
                shutil.rmtree(self.output)
                self.calls.clear()

    def test_comment_only_skip_has_no_analysis_report_or_property_outcomes(self):
        async def skipped(*args, output, **kwargs):
            self.calls.append("extract")
            save(output / "extraction.json", {"completed": False, "status": "skipped",
                                              "diagnostic": "Only comments changed"})
            return []
        def noop(command, **kwargs):
            self.calls.append("noop")
            self.assertEqual(command, ["safeoutputs", "noop", "."])
            self.assertEqual(json.loads(kwargs["input"]), {"message": "NFV skipped: Only comments changed"})
            return SimpleNamespace(returncode=0, stdout="queued", stderr="")
        self.environment.update(self.summary_environment())
        self.assertEqual(self.execute(extract=skipped, submit=noop, main=True), 0)
        status = json.loads((self.output / "review-status.json").read_text())
        self.assertEqual((status["status"], status["publication"]), ("skipped", "not_needed"))
        self.assertFalse(status["completed"])
        self.assertFalse(status["analysis_completed"])
        self.assertNotIn("outcomes", status)
        self.assertEqual(self.calls, ["extract", "noop"])
        for name in ("proposals.json", "report.json", "comment.md"):
            self.assertFalse((self.output / name).exists())
        summary = json.loads((self.output / "summary.json").read_text())
        self.assertEqual(summary["status"], "skipped")
        self.assertIsNone(summary["counts"])

    def test_retry_cannot_overwrite_the_first_attempt_status_or_resubmit(self):
        self.assertEqual(self.execute(main=True), 0)
        path = self.output / "review-status.json"
        original = path.read_bytes()
        self.assertEqual(self.execute(main=True), 1)
        self.assertEqual(path.read_bytes(), original)
        self.assertEqual(self.calls, ["extract", "audit", "submit"])
        self.assertIn("Could not retain NFV review status artifact", self.stderr.getvalue())

    def test_foreground_extraction_audit_and_verbatim_submission_in_order(self):
        summary = self.execute()
        self.assertEqual(self.calls, ["extract", "audit", "submit"])
        self.assertEqual(summary["publication"], "submitted")
        self.assertEqual(json.loads((self.output / "bundle.json").read_text()), self.bundle)
        self.assertEqual(json.loads((self.output / "publication.json").read_text())["returncode"], 0)
        with self.assertRaises(FileExistsError):
            self.execute()
        self.assertEqual(self.calls, ["extract", "audit", "submit"])

    def test_refuses_unsandboxed_unresolved_or_credential_bearing_execution(self):
        for key, value in (("GITHUB_AW", "false"), ("AWF_REFLECT_ENABLED", ""),
                           ("COPILOT_PROVIDER_BASE_URL", ""), ("COPILOT_PROVIDER_TYPE", "unknown"),
                           ("NFV_MODEL", ""), ("COPILOT_SDK_URI", ""), ("COPILOT_CONNECTION_TOKEN", ""),
                           ("COPILOT_GITHUB_TOKEN", "credential"),
                           ("GH_TOKEN", "credential"), ("GITHUB_TOKEN", "credential")):
            with self.subTest(key=key):
                with patch.dict(self.environment, {key: value}):
                    with self.assertRaises(Abstain):
                        self.execute()
                self.assertFalse((self.output / "publication.json").exists())
                self.assertFalse(self.calls)
                if self.output.exists():
                    shutil.rmtree(self.output)

    def test_incomplete_or_failed_extraction_never_starts_audit_or_publication(self):
        async def incomplete(*args, output, **kwargs):
            save(output / "extraction.json", {"completed": False})
            return []
        async def interrupted(*args, **kwargs):
            raise asyncio.CancelledError()
        for extract, error in ((incomplete, Abstain), (interrupted, asyncio.CancelledError)):
            with self.subTest(error=error):
                with patch.dict(self.environment, {"NFV_OUT": str(self.output / error.__name__)}):
                    with self.assertRaises(error):
                        self.execute(extract=extract)
                self.assertFalse(self.calls)

    def test_incomplete_or_tool_failed_audit_never_submits_a_comment(self):
        for completed, errors in ((False, []), (True, ["verifier unavailable"])):
            def invalid(proposals, limits):
                self.audit(proposals, limits)
                save(self.output / "report.json", {"completed": completed})
                return {"errors": errors}
            with self.subTest(completed=completed):
                with self.assertRaises(Abstain):
                    self.execute(audit=invalid)
                self.assertNotIn("submit", self.calls)
                self.assertTrue((self.output / "extraction.json").exists())
                shutil.rmtree(self.output)
                self.calls.clear()

    def test_failed_safe_output_is_retained_and_never_retried(self):
        def failed(command, **kwargs):
            self.submit(command, **kwargs)
            return SimpleNamespace(returncode=1, stdout="", stderr="MCP tool failed")
        with self.assertRaisesRegex(Abstain, "MCP tool failed"):
            self.execute(submit=failed)
        self.assertEqual(self.calls, ["extract", "audit", "submit"])
        saved = json.loads((self.output / "publication.json").read_text())
        self.assertEqual(saved["returncode"], 1)
        self.assertEqual(saved["stderr"], "MCP tool failed")

    def test_empty_report_is_not_submitted(self):
        self.body = "\n"
        with self.assertRaisesRegex(Abstain, "empty report"):
            self.execute()
        self.assertNotIn("submit", self.calls)

    def test_process_failure_is_nonzero_with_an_explicit_diagnostic(self):
        from nfv_workflow.outcomes import InferenceFailure
        stdout, stderr = io.StringIO(), io.StringIO()
        for error in (Abstain("incomplete"), InferenceFailure("Provider HTTP 403"),
                      RuntimeError("SDK transport unavailable")):
            with patch.dict(os.environ, {}, clear=True), \
                    patch.object(sandbox, "review", side_effect=error), \
                    redirect_stdout(stdout), redirect_stderr(stderr):
                self.assertEqual(sandbox.main(), 1)
        self.assertEqual(stdout.getvalue(), "")
        self.assertIn("NFV sandbox audit failed: incomplete", stderr.getvalue())
        self.assertIn("NFV sandbox audit failed: Provider HTTP 403", stderr.getvalue())
        self.assertIn("NFV sandbox audit failed: SDK transport unavailable", stderr.getvalue())

    def test_unexpected_failure_matrix_has_a_terminal_notification_not_a_driver_crash(self):
        failures = (
            ("setup", "awf_provider", ValueError("provider setup failed")),
            ("inputs", "load", json.JSONDecodeError("invalid input", "{", 1)),
            ("extraction", "propose", AssertionError("extraction defect")),
            ("extraction", "propose", InferenceFailure("provider failed")),
            ("extraction", "propose", TimeoutError("selection timed out")),
            ("audit", "audit", IndexError("analysis defect")),
            ("audit", "audit", ValueError("presentation rejected")),
            ("audit", "audit", OSError("report evidence unavailable")),
        )
        for stage, target, error in failures:
            async def extraction_error(*args, **kwargs):
                raise error
            def audit_error(*args, **kwargs):
                raise error
            options = ({"extract": extraction_error} if target == "propose" else
                       {"audit": audit_error} if target == "audit" else {})
            with self.subTest(stage=stage, error=type(error).__name__):
                with patch.object(sandbox, target, side_effect=error):
                    self.assertEqual(self.execute(**options, main=True), 0)
                status = json.loads((self.output / "review-status.json").read_text())
                self.assertEqual((status["status"], status["publication"]),
                                 ("infrastructure_failure", "submitted"))
                self.assertEqual(status["stage"], stage)
                self.assertFalse(status["analysis_completed"])
                self.assertEqual(status["error_type"], type(error).__name__)
                self.assertIn(type(error).__name__, status["traceback"])
                self.assertEqual(len(self.notifications), 1)
                self.assertIn("not a successful review", self.notifications[0])
                self.assertNotIn("nfv-merged-pr:", self.notifications[0])
                shutil.rmtree(self.output)
                self.calls.clear()
                self.notifications.clear()

    def test_uncertain_publication_uses_a_different_terminal_signal_without_retrying_comment(self):
        writes = []
        def uncertain(command, **kwargs):
            writes.append(command[1])
            if command[1] == "add_comment":
                raise TimeoutError("write receipt unknown")
            return SimpleNamespace(returncode=0, stdout="queued", stderr="")
        self.assertEqual(self.execute(submit=uncertain, main=True), 0)
        self.assertEqual(writes, ["add_comment", "report_incomplete"])
        status = json.loads((self.output / "review-status.json").read_text())
        self.assertEqual(status["publication"], "unconfirmed")
        self.assertEqual(status["terminal_signal"], "report_incomplete")
        self.assertTrue(status["analysis_completed"])
        self.assertEqual(status["status"], "infrastructure_failure")

    def test_failure_notification_failure_keeps_original_error_and_falls_back_once(self):
        writes = []
        async def broken(*args, **kwargs):
            raise TypeError("original NFV defect")
        def unavailable_comment(command, **kwargs):
            writes.append(command[1])
            return SimpleNamespace(returncode=int(command[1] == "add_comment"),
                                   stdout="", stderr="gateway unavailable")
        self.assertEqual(self.execute(extract=broken, submit=unavailable_comment, main=True), 0)
        self.assertEqual(writes, ["add_comment", "report_incomplete"])
        status = json.loads((self.output / "review-status.json").read_text())
        self.assertEqual(status["diagnostic"], "original NFV defect")
        self.assertEqual(status["terminal_signal"], "report_incomplete")
        self.assertIn("gateway unavailable", status["reporting_diagnostic"])
        self.assertEqual(json.loads((self.output / "publication.json").read_text())["returncode"], 1)
        self.assertEqual(json.loads((self.output / "report_incomplete.json").read_text())["returncode"], 0)

    def test_status_storage_failure_after_submission_does_not_duplicate_publication(self):
        with patch.object(sandbox, "record_status", side_effect=OSError("read-only evidence")):
            self.assertEqual(self.execute(main=True), 0)
        self.assertEqual(self.calls, ["extract", "audit", "submit"])
        self.assertIn("Could not retain NFV review status artifact", self.stderr.getvalue())

    def test_publication_evidence_storage_failure_does_not_retry_confirmed_submission(self):
        original_save = sandbox.save
        def partial_storage_failure(path, value):
            if Path(path).name == "publication.json":
                raise OSError("publication receipt storage failed")
            return original_save(path, value)
        with patch.object(sandbox, "save", side_effect=partial_storage_failure):
            self.assertEqual(self.execute(main=True), 0)
        self.assertEqual(self.calls, ["extract", "audit", "submit"])
        self.assertIn("Could not retain add_comment submission evidence", self.stderr.getvalue())

    def test_completed_remaining_review_preserves_extraction_infrastructure_failure_status(self):
        async def partial(*args, output, **kwargs):
            proposals = await self.extract(*args, output=output, **kwargs)
            save(output / "extraction.json", {
                "completed": True, "coverage_gaps": [{"reason": "infrastructure failure"}]})
            return proposals
        self.assertEqual(self.execute(extract=partial, main=True), 0)
        status = json.loads((self.output / "review-status.json").read_text())
        self.assertEqual(status["status"], "infrastructure_failure")
        self.assertEqual(status["extraction_coverage_gaps"], 1)
        self.assertTrue(status["analysis_completed"])
        self.assertEqual(status["publication"], "submitted")
        self.assertEqual(self.calls, ["extract", "audit", "submit"])

    def test_user_cancellation_is_not_converted_to_a_failure_comment(self):
        async def cancelled(*args, **kwargs):
            raise asyncio.CancelledError()
        with self.assertRaises(asyncio.CancelledError):
            self.execute(extract=cancelled, main=True)
        self.assertFalse(self.calls)
        self.assertFalse(self.notifications)

    def test_supervisor_reports_launch_and_early_process_failures_without_platform_credentials(self):
        spec = importlib.util.spec_from_file_location(
            "nfv_test_supervisor", Path(__file__).parents[1] / "sandbox_driver.py")
        driver = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(driver)
        environment = {**self.environment, "NFV_PYTHON": sys.executable,
                       "GITHUB_TOKEN": "platform-token"}
        for failed_launch in (True, False):
            child = SimpleNamespace(wait=lambda **kwargs: 7)
            with self.subTest(failed_launch=failed_launch), \
                    patch.dict(os.environ, environment, clear=True), \
                    patch.object(driver.subprocess, "Popen",
                                 side_effect=OSError("missing interpreter") if failed_launch else None,
                                 return_value=child), \
                    patch.object(driver.signal, "signal"), \
                    patch.object(driver.subprocess, "run",
                                 return_value=SimpleNamespace(returncode=0)) as submitted, \
                    redirect_stderr(io.StringIO()):
                self.assertEqual(driver.main(), 0)
                args, kwargs = submitted.call_args
                self.assertEqual(args[0], ["safeoutputs", "report_incomplete", "."])
                self.assertNotIn("GITHUB_TOKEN", kwargs["env"])
                self.assertEqual(kwargs["env"]["COPILOT_CONNECTION_TOKEN"], "per-run-test-token")
                record = json.loads((self.output / "supervisor-failure.json").read_text())
                self.assertEqual(record["status"], "infrastructure_failure")
                self.assertFalse(record["analysis_completed"])

    def test_sdk_shim_strips_platform_auth_preserving_sidecar_token_output_and_exit_status(self):
        package = self.directory / "nfv_workflow"
        package.mkdir()
        (package / "__init__.py").write_text("")
        (package / "sandbox.py").write_text(
            "import os\n"
            "assert not any(os.environ.get(key) for key in "
            "('COPILOT_GITHUB_TOKEN', 'GH_TOKEN', 'GITHUB_TOKEN'))\n"
            "assert 'PYTHONPATH' not in os.environ\n"
            "assert os.environ['COPILOT_CONNECTION_TOKEN'] == 'per-run-test-token'\n"
            "print('driver reached Python', flush=True)\nraise SystemExit(7)\n")
        script = Path(__file__).parents[1] / "sandbox_driver.py"
        result = subprocess.run(
            [sys.executable, str(script)], capture_output=True, text=True, timeout=15,
            env={**os.environ, "NFV_PYTHON": sys.executable, "PYTHONPATH": str(self.directory.resolve()),
                 "COPILOT_GITHUB_TOKEN": "test-platform-auth", "GH_TOKEN": "test-platform-auth",
                 "GITHUB_TOKEN": "test-platform-auth", "COPILOT_CONNECTION_TOKEN": "per-run-test-token"},
            cwd=self.directory,
        )
        self.assertEqual(result.returncode, 7, result.stderr)
        self.assertIn("driver reached Python", result.stdout)
