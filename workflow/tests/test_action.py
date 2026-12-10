# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

from contextlib import redirect_stderr, redirect_stdout
import copy
import io
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
from types import SimpleNamespace
import unittest
import uuid
from unittest.mock import Mock, patch

from nfv_workflow import action, admission, github, local, review
from nfv_workflow.cli import save
from nfv_workflow.github import Abstain
from test_workflow import event


class ActionTests(unittest.TestCase):
    def setUp(self):
        self.directory = Path(__file__).parent / ".general-scratch" / uuid.uuid4().hex
        self.directory.mkdir(parents=True)
        self.event = event(False)
        self.event.update(action="opened")
        self.event["pull_request"].update(state="open", draft=False)
        self.event["pull_request"]["head"]["repo"]["full_name"] = "owner/project"
        self.environment = {
            "HOME": str(Path.home()), "USERPROFILE": str(Path.home()),
            "GITHUB_ACTIONS": "true", "GITHUB_EVENT_NAME": "pull_request",
            "GITHUB_SERVER_URL": "https://github.com", "GITHUB_REPOSITORY": "owner/project",
            "GITHUB_RUN_ID": "42", "GITHUB_RUN_ATTEMPT": "1",
            "GITHUB_WORKFLOW_REF": "owner/project/.github/workflows/nfv.yml@refs/heads/main",
            "NFV_ACTION_REPOSITORY": action.ACTION_REPOSITORY, "NFV_ACTION_REF": "c" * 40,
            "NFV_MODEL": "test-model", "NFV_BACKEND": "dafny", "NFV_REVIEW_MODE": "auto",
            "NFV_ACTION_TIMEOUT": "60", "GH_TOKEN": "source-test-token",
            "COPILOT_GITHUB_TOKEN": "inference-test-token",
            "RUNNER_TEMP": str(self.directory), "GITHUB_EVENT_PATH": str(self.directory / "event.json"),
            "GITHUB_OUTPUT": str(self.directory / "outputs"),
            "GITHUB_STEP_SUMMARY": str(self.directory / "summary"),
        }
        save(self.directory / "event.json", self.event)

    def tearDown(self):
        shutil.rmtree(self.directory)

    def test_only_ready_same_repository_pull_request_events_are_eligible(self):
        self.assertTrue(action.eligible(self.event, self.environment))
        for field, value in (("draft", True), ("action", "synchronize"), ("fork", True)):
            captured = copy.deepcopy(self.event)
            if field == "action":
                captured[field] = value
            elif field == "fork":
                captured["pull_request"]["head"]["repo"]["full_name"] = "fork/project"
            else:
                captured["pull_request"][field] = value
            self.assertFalse(action.eligible(captured, self.environment))
        for key, value in (("GITHUB_EVENT_NAME", "pull_request_target"),
                           ("GITHUB_SERVER_URL", "https://enterprise.invalid"),
                           ("GITHUB_REPOSITORY", "other/repository")):
            with self.subTest(key=key), self.assertRaises(Abstain):
                action.eligible(self.event, {**self.environment, key: value})

    def test_bootstrap_requires_an_existing_action_in_the_base_workflow(self):
        api = Mock()
        entries = [
            {"path": ".github", "type": "tree", "mode": "040000", "sha": "d" * 40},
            {"path": "workflows", "type": "tree", "mode": "040000", "sha": "e" * 40},
            {"path": "nfv.yml", "type": "blob", "mode": "100644", "sha": "f" * 40},
        ]
        def trees(path):
            entry = entries[api.request.call_count - 1]
            return {"truncated": False, "tree": [entry]}
        api.request.side_effect = trees
        api.blob.return_value = "steps:\n  - uses: microsoft/neuro-formal-verification@v1.2.3\n"
        self.assertTrue(action.installed(self.event, self.environment, api))
        self.assertEqual(api.request.call_args_list[0].args[0],
                         "repos/owner/project/git/trees/" + "b" * 40)
        api.request.reset_mock()
        api.blob.return_value = "steps:\n  - uses: actions/checkout@v4\n"
        self.assertFalse(action.installed(self.event, self.environment, api))
        api.request.side_effect = None
        api.request.return_value = {"truncated": False, "tree": []}
        self.assertFalse(action.installed(self.event, self.environment, api))
        api.request.return_value = {"truncated": True, "tree": []}
        with self.assertRaises(Abstain):
            action.installed(self.event, self.environment, api)

    def test_image_selection_binds_to_the_action_and_rejects_mutable_overrides(self):
        api = Mock()
        api.request.return_value = {"sha": "c" * 40}
        revision, image = action.image_reference(api, {**self.environment, "NFV_ACTION_REF": "v1.2.3"})
        self.assertEqual(revision, "c" * 40)
        self.assertEqual(image, action.IMAGE + ":sha-" + revision)
        api.request.assert_called_once_with("repos/" + action.ACTION_REPOSITORY + "/commits/v1.2.3")
        for overrides in ({"NFV_ACTION_REF": "dev"}, {"NFV_ACTION_REPOSITORY": "untrusted/fork"},
                          {"NFV_ACTION_IMAGE": action.IMAGE + ":latest"},
                          {"NFV_ACTION_IMAGE": "other/image@sha256:" + "d" * 64}):
            with self.subTest(overrides=overrides), self.assertRaises(Abstain):
                action.image_reference(api, {**self.environment, **overrides})

    def test_launcher_uses_the_inspected_image_id_and_mounts_only_run_data(self):
        calls = []
        def run(args, **kwargs):
            calls.append((args, kwargs))
            if args[:3] == ["docker", "image", "inspect"]:
                return SimpleNamespace(stdout=json.dumps([{
                    "Id": "sha256:" + "d" * 64,
                    "Config": {"Labels": {"org.opencontainers.image.revision": "c" * 40}},
                }]))
            if args[:2] == ["docker", "run"]:
                save(self.directory / "action-status.json", {
                    "status": "completed", "analysis_completed": True, "publication": "submitted"})
            return SimpleNamespace(returncode=0)
        with patch.object(action.platform, "system", return_value="Linux"), \
                patch.object(action.platform, "machine", return_value="x86_64"), \
                patch.object(action.subprocess, "run", side_effect=run):
            status = action.launch(self.event, self.directory, self.environment, Mock())
        self.assertEqual(status["status"], "completed")
        args, kwargs = next(item for item in calls if item[0][:2] == ["docker", "run"])
        self.assertIn("sha256:" + "d" * 64, args)
        self.assertNotIn(self.environment["GH_TOKEN"], args)
        self.assertNotIn(self.environment["COPILOT_GITHUB_TOKEN"], args)
        self.assertNotIn("GITHUB_WORKSPACE", args)
        self.assertNotIn("/var/run/docker.sock", " ".join(args))
        self.assertIn(f"type=bind,source={self.directory},target=/run/nfv", args)
        self.assertIn("target=/run/nfv/event.json,readonly", " ".join(args))
        self.assertEqual(kwargs["timeout"], 60)
        self.assertEqual(calls[-1][0][:3], ["docker", "rm", "--force"])

    def test_timeout_removes_only_the_owned_container(self):
        names = []
        def run(args, **kwargs):
            if args[:3] == ["docker", "image", "inspect"]:
                return SimpleNamespace(stdout=json.dumps([{
                    "Id": "sha256:" + "d" * 64,
                    "Config": {"Labels": {"org.opencontainers.image.revision": "c" * 40}},
                }]))
            if args[:2] == ["docker", "run"]:
                names.append(args[args.index("--name") + 1])
                raise subprocess.TimeoutExpired(args, 60)
            if args[:3] == ["docker", "rm", "--force"]:
                self.assertEqual(args[3:], names)
            return SimpleNamespace(returncode=0)
        with patch.object(action.platform, "system", return_value="Linux"), \
                patch.object(action.platform, "machine", return_value="x86_64"), \
                patch.object(action.subprocess, "run", side_effect=run), \
                self.assertRaises(subprocess.TimeoutExpired):
            action.launch(self.event, self.directory, self.environment, Mock())
        self.assertEqual(len(names), 1)

    def test_worker_deadline_is_enforced_without_a_live_docker_connection(self):
        def expire(_output):
            callback = handler.call_args.args[1]
            callback(None, None)
        with patch.dict(os.environ, self.environment, clear=True), \
                patch.object(action.signal, "SIGALRM", 14, create=True), \
                patch.object(action.signal, "signal") as handler, \
                patch.object(action.signal, "alarm", create=True) as alarm, \
                patch.object(action, "worker", side_effect=expire), \
                redirect_stderr(io.StringIO()) as stderr:
            self.assertEqual(action.main(["--worker"]), 1)
        self.assertEqual([call.args for call in alarm.call_args_list], [(60,), (0,)])
        self.assertIn("wall-clock budget", stderr.getvalue())

    def test_mismatched_image_fails_before_container_execution(self):
        calls = []
        def run(args, **kwargs):
            calls.append(args)
            if args[:3] == ["docker", "image", "inspect"]:
                return SimpleNamespace(stdout=json.dumps([{
                    "Id": "sha256:" + "d" * 64,
                    "Config": {"Labels": {"org.opencontainers.image.revision": "e" * 40}},
                }]))
            return SimpleNamespace(returncode=0)
        with patch.object(action.platform, "system", return_value="Linux"), \
                patch.object(action.platform, "machine", return_value="x86_64"), \
                patch.object(action.subprocess, "run", side_effect=run), \
                self.assertRaisesRegex(Abstain, "does not match"):
            action.launch(self.event, self.directory, self.environment, Mock())
        self.assertFalse(any(args[:2] == ["docker", "run"] for args in calls))

    def test_shared_runner_posts_complete_report_and_reuses_admission(self):
        bundle = {"identity": github.identity(self.event)}
        api = Mock()
        comments = []
        api.pages.side_effect = lambda path: comments
        def request(path, data=None):
            comment = {**data, "id": len(comments) + 1, "user": {"login": "github-actions[bot]"}}
            comments.append(comment)
            return comment
        api.request.side_effect = request
        body = "<!-- nfv-merged-pr:test -->\nGenerated report.\n"
        async def extract(*args, output, **kwargs):
            save(output / "extraction.json", {"completed": True})
            # The real inference adapter removes source tokens from its environment.
            os.environ.pop("GH_TOKEN", None)
            return []
        def analyze(proposals, limits):
            output = Path(os.environ["NFV_OUT"])
            save(output / "report.json", {"completed": True})
            (output / "comment.md").write_text(body, encoding="utf-8")
            return {"errors": [], "outcomes": {"verified": 1}}
        with patch.dict(os.environ, self.environment, clear=True), \
                patch.object(action, "GitHub", return_value=api), \
                patch.object(local, "preflight"), \
                patch.object(github, "collect", return_value=bundle) as collect, \
                patch.object(review, "require_backend"), \
                patch.object(review, "propose", side_effect=extract) as propose, \
                patch.object(review, "audit", side_effect=analyze):
            status = action.worker(self.directory)
            self.assertEqual(status["status"], "completed")
            self.assertTrue(status["analysis_completed"])
            self.assertEqual(comments[-1]["body"], body + "\n" + action.REPORT_TAG)
            self.assertEqual((self.directory / "comment.md").read_text(), body)
            collect.assert_called_once_with(self.event, api, event_snapshot=True)
            self.assertFalse(admission.admit(self.event, api, "42", 2))
            self.assertEqual(action.worker(self.directory)["status"], "skipped")
            propose.assert_called_once()

    def test_incomplete_review_never_posts_a_final_report(self):
        api = Mock()
        with patch.dict(os.environ, self.environment, clear=True), \
                patch.object(action, "GitHub", return_value=api), \
                patch.object(local, "preflight"), patch.object(admission, "admit", return_value=True), \
                patch.object(github, "collect", return_value={"identity": github.identity(self.event)}), \
                patch.object(review, "require_backend"), \
                patch.object(review, "propose") as propose:
            save(self.directory / "extraction.json", {"completed": False})
            propose.return_value = []
            with self.assertRaisesRegex(Abstain, "incomplete"):
                action.worker(self.directory)
        api.request.assert_not_called()
        self.assertEqual(json.loads((self.directory / "action-status.json").read_text())["status"],
                         "infrastructure_failure")

    def test_selected_lean_backend_is_preserved_in_native_review_configuration(self):
        api = Mock()
        api.request.return_value = {"id": 7}
        def skipped(*args):
            self.assertEqual(os.environ["NFV_BACKEND"], "lean")
            return {"status": "skipped", "diagnostic": "Only comments changed @attacker [link](https://bad.invalid)"}
        with patch.dict(os.environ, {**self.environment, "NFV_BACKEND": "lean"}, clear=True), \
                patch.object(action, "GitHub", return_value=api), \
                patch.object(local, "preflight") as preflight, \
                patch.object(admission, "admit", return_value=True), \
                patch.object(github, "collect", return_value={"identity": github.identity(self.event)}), \
                patch.object(review, "run_review", side_effect=skipped):
            self.assertEqual(action.worker(self.directory)["status"], "skipped")
        preflight.assert_called_once_with("lean")
        self.assertEqual(json.loads((self.directory / "configuration.json").read_text())["backend"], "lean")
        body = api.request.call_args.args[1]["body"]
        self.assertIn("@\u200battacker", body)
        self.assertIn(r"\[link\]", body)

    def test_operational_failure_is_explicit_advisory_and_redacts_tokens(self):
        api = Mock()
        api.request.return_value = {"id": 7}
        error = RuntimeError("failure involving " + self.environment["COPILOT_GITHUB_TOKEN"])
        with patch.dict(os.environ, self.environment, clear=True), \
                patch.object(action, "GitHub", return_value=api), \
                patch.object(action, "installed", return_value=True), \
                patch.object(action, "launch", side_effect=error), \
                patch.object(action.signal, "signal"), redirect_stdout(io.StringIO()) as stdout:
            self.assertEqual(action.main([]), 0)
        outputs = (self.directory / "outputs").read_text()
        self.assertIn("status=infrastructure_failure", outputs)
        directory = Path(outputs.split("evidence-path=", 1)[1].splitlines()[0])
        retained = (directory / "launcher-status.json").read_text()
        self.assertNotIn(self.environment["COPILOT_GITHUB_TOKEN"], retained)
        self.assertIn("[REDACTED]", retained)
        self.assertIn("::warning::", stdout.getvalue())
        self.assertIn("not a property verdict", api.request.call_args.args[1]["body"])

    def test_installation_pr_never_pulls_an_image_or_starts_inference(self):
        with patch.dict(os.environ, self.environment, clear=True), \
                patch.object(action, "installed", return_value=False), \
                patch.object(action, "launch") as launch:
            self.assertEqual(action.main([]), 0)
        launch.assert_not_called()
        self.assertIn("status=skipped", (self.directory / "outputs").read_text())

    def test_forks_skip_before_base_inspection_or_image_pull(self):
        self.event["pull_request"]["head"]["repo"]["full_name"] = "fork/project"
        save(self.directory / "event.json", self.event)
        with patch.dict(os.environ, self.environment, clear=True), \
                patch.object(action, "installed") as installed, \
                patch.object(action, "launch") as launch:
            self.assertEqual(action.main([]), 0)
        installed.assert_not_called()
        launch.assert_not_called()
        self.assertIn("status=skipped", (self.directory / "outputs").read_text())

    def test_isolated_host_launcher_needs_no_installed_package_or_subject_imports(self):
        self.event["pull_request"]["draft"] = True
        save(self.directory / "event.json", self.event)
        (self.directory / "json.py").write_text(
            "raise AssertionError('Inspected source must not be imported')\n", encoding="utf-8")
        launcher = Path(__file__).resolve().parents[1] / "action_runner.py"
        result = subprocess.run(
            [sys.executable, "-I", str(launcher)], cwd=self.directory,
            env={**self.environment, "PYTHONPATH": str(self.directory)},
            capture_output=True, text=True, timeout=30,
        )
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertIn("status=skipped", (self.directory / "outputs").read_text())


if __name__ == "__main__":
    unittest.main()
