# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import base64
import copy
from datetime import datetime, timedelta, timezone
import hashlib
import json
import os
from pathlib import Path
import subprocess
import tempfile
import unittest
from unittest.mock import Mock, call, patch

from nfv_workflow import hosted
from nfv_workflow.github import Abstain

NOW = datetime(2026, 12, 9, 12, tzinfo=timezone.utc)
HEAD, BASE = "a" * 40, "b" * 40
ORGANIZATION = {"GITHUB_ACTIONS": "true", "NFV_HOSTED_BILLING": "organization",
                "NFV_HOSTED_OWNER_TYPE": "Organization", "NFV_HOSTED_INFERENCE_TOKEN": "job-token",
                "GITHUB_REPOSITORY": "nfv/service"}


def registration(name="owner/project", repo_id=1, **overrides):
    return {"repository": name, "repository_id": repo_id, "status": "approved",
            "consent_url": f"https://github.com/{name}/blob/main/{hosted.CONSENT_PATH}",
            "discussion_url": "https://github.com/nfv/service/discussions/42#discussioncomment-123",
            **overrides}


def configuration(name="owner/project", repo_id=1, **overrides):
    return {"repository": name, "repository_id": repo_id, "delivery": "pr-comment",
            "if_merged": "issue", "has_issues": True,
            "consent_url": registration(name, repo_id)["consent_url"],
            "approval": registration(name, repo_id), **overrides}


def pull(name="owner/project", number=1, **overrides):
    return {"number": number, "state": "open", "draft": False, "merged": False,
            "head": {"sha": HEAD, "repo": {"full_name": name}},
            "base": {"sha": BASE, "repo": {"full_name": name}}, **overrides}


def ledger():
    state = hosted.State(Mock(), "nfv/service")
    state.value = {"repositories": {}, "attempts": {}, "last_repository": ""}
    state.save = Mock()
    return state


class ConsentTests(unittest.TestCase):
    def api(self, policy=None, **meta):
        api = Mock()
        api.request.side_effect = [
            {"id": 7, "full_name": "owner/project", "private": False, "archived": False,
             "default_branch": "release/main", "has_issues": True, **meta},
            {"sha": HEAD}]
        value = policy if policy is not None else {
            "repository": "owner/project", "delivery": "both", "if_merged": "skip"}
        text = json.dumps(value)
        api.graphql.return_value = {"repository": {"object": {"text": text, "byteSize": len(text)}}}
        return api

    def test_reads_captured_current_default_branch_and_has_no_version(self):
        api = self.api()
        value = hosted.consent(api, "owner/project", 7)
        self.assertEqual(value["delivery"], "both")
        self.assertEqual(api.request.call_args.args[0], "repos/owner/project/commits/release%2Fmain")
        self.assertEqual(api.graphql.call_args.args[1]["expression"], HEAD + ":" + hosted.CONSENT_PATH)
        self.assertNotIn("version", value)

    def test_missing_consent_is_inactive(self):
        api = self.api()
        api.graphql.return_value = {"repository": {"object": None}}
        self.assertIsNone(hosted.consent(api, "owner/project"))

    def test_default_branch_consent_links_escape_url_delimiters(self):
        config = hosted.consent(self.api(default_branch="release#1"), "owner/project")
        self.assertEqual(config["consent_url"],
                         "https://github.com/owner/project/blob/release%231/.github/nfv-consent.json")
        entry = registration(repo_id=7, consent_url=config["consent_url"])
        self.assertTrue(hosted.approved(entry, config))

    def test_rejects_inherited_fork_consent_unknown_fields_and_invalid_policies(self):
        original = {"repository": "owner/project", "delivery": "pr-comment", "if_merged": "issue"}
        for update in ({"repository": "other/project"}, {"version": 1},
                       {"delivery": "https://attacker.invalid"}, {"if_merged": "comment"}):
            with self.subTest(update=update), self.assertRaises(Abstain):
                hosted.consent(self.api({**original, **update}), "owner/project")
        for meta in ({"private": True}, {"archived": True}, {"id": 8}):
            api = self.api(**meta)
            with self.subTest(meta=meta), self.assertRaises(Abstain):
                hosted.consent(api, "owner/project", 7)
            api.request.assert_called_once_with("repos/owner/project")
            api.graphql.assert_not_called()

    def test_duplicate_fields_and_non_blobs_fail_closed(self):
        for record in ({"text": '{"repository":"a/b","repository":"owner/project"}', "byteSize": 60},
                       {}, {"text": "{}", "byteSize": 4097}):
            api = self.api()
            api.graphql.return_value = {"repository": {"object": record}}
            with self.subTest(record=record), self.assertRaises(Abstain):
                hosted.consent(api, "owner/project")

class RegistryTests(unittest.TestCase):
    def api(self, entries):
        api = Mock()
        api.request.side_effect = [
            {"full_name": "nfv/service", "default_branch": "dev"}, {"sha": HEAD}]
        text = json.dumps({"repositories": entries})
        api.graphql.return_value = {"repository": {"object": {"text": text, "byteSize": len(text)}}}
        return api

    def test_reads_only_host_default_branch_registry_without_discussion_scanning(self):
        entries = [registration(), registration("second/repo", 2, status="pending")]
        api = self.api(entries)
        self.assertEqual(hosted.registry(api, "nfv/service", 42),
                         {entry["repository"]: entry for entry in entries})
        self.assertEqual(api.request.call_args.args[0], "repos/nfv/service/commits/dev")
        self.assertEqual(api.graphql.call_args.args[1]["expression"], HEAD + ":" + hosted.REGISTRY_PATH)
        self.assertNotIn("discussion(", api.graphql.call_args.args[0])

    def test_rejects_invalid_status_identity_links_and_duplicates(self):
        cases = [
            [registration(status="auto-approved")], [registration(repository_id=True)],
            [registration(consent_url="https://attacker.invalid/consent")],
            [registration(consent_url="https://github.com/other/project/blob/main/.github/nfv-consent.json")],
            [registration(consent_url="https://github.com/owner/project/blob/main/.github/nfv-consent.json?x")],
            [registration(discussion_url="https://github.com/nfv/service/discussions/43#discussioncomment-123")],
            [registration(discussion_url="https://github.com/nfv/service/discussions/42")],
            [registration(extra="field")],
            [registration(), registration()],
            [registration(), registration("second/repo")],
        ]
        for entries in cases:
            with self.subTest(entries=entries), self.assertRaises(Abstain):
                hosted.registry(self.api(entries), "nfv/service", 42)

    def test_missing_oversized_and_corrupt_registry_fail_closed(self):
        for record in (None, {}, {"text": "{}", "byteSize": 256001},
                       {"text": '{"repositories":[],"repositories":[]}', "byteSize": 40},
                       {"text": '{"repositories":{}}', "byteSize": 19}):
            api = self.api([])
            api.graphql.return_value = {"repository": {"object": record}}
            with self.subTest(record=record), self.assertRaises(Abstain):
                hosted.registry(api, "nfv/service", 42)

    def test_approval_binds_status_numeric_identity_and_current_default_branch_link(self):
        self.assertTrue(hosted.approved(registration(), configuration()))
        encoded = registration(consent_url=registration()["consent_url"].replace("main", "release%2Fmain"))
        config = configuration(consent_url=configuration()["consent_url"].replace("main", "release/main"))
        self.assertTrue(hosted.approved(encoded, config))
        for entry in (None, registration(status="pending"), registration(repo_id=2),
                      registration(consent_url=registration()["consent_url"].replace("/main/", "/old/"))):
            with self.subTest(entry=entry):
                self.assertFalse(hosted.approved(entry, configuration()))


class AccountingTests(unittest.TestCase):
    def test_daily_cutoff_counts_failed_attempts_and_keeps_dedup_across_days(self):
        state = ledger()
        for number in range(1, 11):
            key = state.reserve(configuration(), pull(number=number), NOW)
            self.assertIsNotNone(key)
            state.finish(key, "failed")
        self.assertIsNone(state.reserve(configuration(), pull(number=11), NOW))
        tomorrow = NOW + timedelta(days=1)
        self.assertIsNone(state.reserve(configuration(), pull(number=1), tomorrow))
        self.assertIsNotNone(state.reserve(configuration(), pull(number=11), tomorrow))
        self.assertEqual(sum(row["aic"] for row in state.value["attempts"].values()), 5_500)

    def test_monthly_cap_is_independent_and_resets_without_erasing_attempts(self):
        state = ledger()
        state.reserve(configuration(), pull(), NOW - timedelta(days=1))
        example = state.value["attempts"]["1:1"]
        state.value["attempts"] = {f"1:{number}": copy.deepcopy(example) for number in range(1, 2001)}
        self.assertFalse(state.available(NOW))
        january = datetime(2027, 1, 1, tzinfo=timezone.utc)
        self.assertTrue(state.available(january))
        self.assertIsNone(state.reserve(configuration(), pull(), january))
        self.assertIsNotNone(state.reserve(configuration(), pull(number=2001), january))
        with self.assertRaisesRegex(Abstain, "UTC"):
            state.available(january.replace(tzinfo=None))
        with self.assertRaisesRegex(Abstain, "future"):
            state.available(NOW - timedelta(days=3))

    def test_cas_conflict_cannot_admit_an_attempt(self):
        state = hosted.State(Mock(), "nfv/service")
        state.value = ledger().value
        state.oid = HEAD
        state.api.request.side_effect = Abstain("HTTP 409 conflict")
        with self.assertRaisesRegex(Abstain, "409"):
            state.reserve(configuration(), pull(), NOW)
        call = state.api.request.call_args
        self.assertEqual(call.kwargs, {"method": "PUT"})
        self.assertEqual(call.args[1]["sha"], HEAD)
        self.assertEqual(call.args[1]["branch"], hosted.STATE_BRANCH)

    def test_state_roundtrip_and_missing_state_never_reset_accounting(self):
        saved = ledger()
        saved.reserve(configuration(), pull(), NOW)
        raw = json.dumps(saved.value).encode()
        oid = hashlib.sha1(b"blob " + str(len(raw)).encode() + b"\0" + raw).hexdigest()
        api = Mock()
        api.request.side_effect = [
            {"object": {"sha": HEAD}}, {"tree": {"sha": BASE}},
            {"truncated": False, "tree": [{"path": hosted.STATE_PATH, "type": "blob", "sha": oid}]},
            {"size": len(raw), "encoding": "base64", "content": base64.b64encode(raw).decode()}]
        state = hosted.State(api, "nfv/service")
        state.load()
        self.assertEqual(state.value, saved.value)
        api.request.reset_mock()
        api.request.side_effect = Abstain("HTTP 404")
        with self.assertRaisesRegex(Abstain, "404"):
            state.load()
        api.request.assert_called_once_with(
            "repos/nfv/service/git/ref/heads/" + hosted.STATE_BRANCH)


class PublicationTests(unittest.TestCase):
    def test_routes_merge_during_publication_to_one_issue_with_verbatim_report(self):
        api = Mock()
        api.request.side_effect = [
            pull(state="closed", merged=True, base={"sha": "c" * 40}),
            {"html_url": "https://github.com/owner/project/issues/2"}]
        policy = configuration(delivery="both")
        sent, checkpoint = {}, Mock()
        body = "Accepted deterministic report\n"
        with patch.object(hosted, "consent", return_value=policy):
            status = hosted.publish(api, policy, pull(), body, checkpoint, sent, Mock(return_value=True))
        self.assertEqual(status, "published")
        self.assertEqual(list(sent), ["issue"])
        self.assertEqual(api.request.call_args.args, (
            "repos/owner/project/issues", {"title": "NFV review of PR 1", "body": body}))
        self.assertEqual(checkpoint.call_count, 2)

    def test_revocation_and_closed_unmerged_prevent_writes(self):
        for current, pr in ((None, pull()), (configuration(), pull(state="closed"))):
            api = Mock()
            api.request.return_value = pr
            with patch.object(hosted, "consent", return_value=current):
                status = hosted.publish(api, configuration(), pr, "report", Mock(), {}, Mock(return_value=True))
            self.assertEqual(status, "suppressed")
            self.assertFalse(any(len(call.args) > 1 for call in api.request.call_args_list))

    def test_merge_skip_changed_head_and_disabled_issues_prevent_writes(self):
        cases = [
            (configuration(if_merged="skip"), pull(state="closed", merged=True)),
            (configuration(), pull(head={"sha": "c" * 40})),
            (configuration(delivery="issue", has_issues=False), pull()),
        ]
        for policy, latest in cases:
            with self.subTest(policy=policy, latest=latest):
                api = Mock()
                api.request.return_value = latest
                with patch.object(hosted, "consent", return_value=policy):
                    if not policy["has_issues"]:
                        with self.assertRaisesRegex(Abstain, "disabled"):
                            hosted.publish(api, policy, pull(), "report", Mock(), {}, Mock(return_value=True))
                    else:
                        self.assertEqual(hosted.publish(api, policy, pull(), "report", Mock(), {},
                                                        Mock(return_value=True)),
                                         "suppressed")
                self.assertFalse(any(len(call.args) > 1 for call in api.request.call_args_list))

    def test_uncertain_write_is_durably_marked_and_not_silently_retried(self):
        api = Mock()
        api.request.side_effect = [pull(), Abstain("network write outcome unknown")]
        sent, checkpoints = {}, []
        with patch.object(hosted, "consent", return_value=configuration()):
            with self.assertRaisesRegex(Abstain, "unknown"):
                hosted.publish(api, configuration(), pull(), "report",
                               lambda: checkpoints.append(copy.deepcopy(sent)), sent, Mock(return_value=True))
        self.assertEqual(checkpoints, [{"pr-comment": {"status": "sending"}}])
        self.assertEqual(sent, checkpoints[0])

    def test_pending_or_removed_approval_blocks_each_publication(self):
        for decisions in ([False], [True, False]):
            api = Mock()
            api.request.side_effect = [
                pull(), {"html_url": "https://github.com/owner/project/issues/1#issuecomment-1"}, pull()]
            policy = configuration(delivery="both")
            sent, checkpoint = {}, Mock()
            approval = Mock(side_effect=decisions)
            with patch.object(hosted, "consent", return_value=policy):
                status = hosted.publish(api, policy, pull(), "report", checkpoint, sent, approval)
            self.assertEqual(status, "suppressed")
            writes = [item for item in api.request.call_args_list if len(item.args) > 1]
            self.assertEqual(len(writes), len(decisions) - 1)
            approval.assert_called_with(policy)

    def test_publication_approval_uses_latest_consent_branch_link(self):
        api = Mock()
        api.request.return_value = pull()
        current = configuration(consent_url=configuration()["consent_url"].replace("/main/", "/new/"))
        with patch.object(hosted, "consent", return_value=current):
            status = hosted.publish(api, configuration(), pull(), "report", Mock(), {},
                                    lambda config: hosted.approved(registration(), config))
        self.assertEqual(status, "suppressed")
        self.assertFalse(any(len(item.args) > 1 for item in api.request.call_args_list))


class PollTests(unittest.TestCase):
    def run_poll(self, names, state, *, max_attempts=5, runner=None, consent=None, registrations=None,
                 pilot_pr=None, latest=None):
        api = Mock()
        api.pages.side_effect = lambda path, **kwargs: [
            pull(path.split("/pulls?")[0][6:], number) for number in range(1, 61)]
        api.request.side_effect = latest or (lambda path: pull(
            path.split("/pulls/")[0][6:], int(path.rsplit("/", 1)[1])))
        ids = {name: index for index, name in enumerate(sorted(names), 1)}
        entries = {name: registration(name, ids[name]) for name in names}
        policy = consent or (lambda api, name, expected_id=None: configuration(name, ids[name]))
        snapshots = []
        def capture(url, api):
            snapshots.append(url)
            return {"identity": {"head_sha": HEAD, "base_sha": BASE, "merged": False}}
        def run(bundle, directory, model, backend):
            self.assertIn(directory.name.replace("-", ":"), state.value["attempts"])
            self.assertGreater(state.save.call_count, 0)
            return "accepted report"
        with patch.object(hosted, "registry", side_effect=registrations, return_value=entries), \
                patch.object(hosted, "consent", side_effect=policy), \
                patch.object(hosted, "collect_pull_request", side_effect=capture), \
                patch.object(hosted, "publish", return_value="published"):
            summary = hosted.poll(api, state, "nfv/service", 42, Path("evidence"),
                                  "test-model", "dafny", max_attempts, runner or run, lambda: NOW,
                                  pilot_pr=pilot_pr)
        return summary, snapshots, api

    def test_pilot_selects_only_requested_pr_without_scanning_other_repositories(self):
        state = ledger()
        url = "https://github.com/b/repo/pull/42"
        summary, snapshots, api = self.run_poll(["a/repo", "b/repo"], state, pilot_pr=url)
        self.assertEqual(summary["admitted"], 1)
        self.assertEqual(snapshots, [url])
        api.pages.assert_not_called()
        self.assertTrue(all(item.args[0] == "repos/b/repo/pulls/42"
                            for item in api.request.call_args_list))
        self.assertEqual(list(state.value["attempts"]), ["2:42"])
        self.assertEqual(list(state.value["repositories"]), ["b/repo"])
        summary, snapshots, _ = self.run_poll(["a/repo", "b/repo"], state, pilot_pr=url)
        self.assertEqual(summary["admitted"], 0)
        self.assertFalse(snapshots)
        self.assertEqual(summary["diagnostics"][0]["status"], "blocked")

    def test_pilot_preserves_approval_eligibility_and_quota_checks(self):
        url = "https://github.com/a/repo/pull/42"
        runner = Mock()
        with self.assertRaisesRegex(Abstain, "moderator-approved"):
            self.run_poll(["a/repo"], ledger(), pilot_pr=url, runner=runner,
                          registrations=lambda *args: {"a/repo": registration("a/repo", status="pending")})
        for latest in (pull("a/repo", 42, draft=True), pull("a/repo", 42, state="closed"),
                       pull("a/repo", 42, head={"repo": {"full_name": "fork/repo"}})):
            summary, snapshots, _ = self.run_poll(
                ["a/repo"], ledger(), pilot_pr=url, runner=runner, latest=lambda *args: latest)
            self.assertEqual(summary["admitted"], 0)
            self.assertFalse(snapshots)
            self.assertEqual(summary["diagnostics"][0]["status"], "blocked")
        state = ledger()
        for number in range(1, 11):
            state.reserve(configuration("a/repo"), pull("a/repo", number), NOW)
        summary, snapshots, api = self.run_poll(["a/repo"], state, pilot_pr=url, runner=runner)
        self.assertEqual(summary["status"], "quota-cutoff")
        api.request.assert_not_called()
        self.assertFalse(snapshots)
        runner.assert_not_called()

    def test_invalid_pilot_url_fails_before_any_admission(self):
        state = ledger()
        with self.assertRaises(Abstain):
            self.run_poll(["a/repo"], state, pilot_pr="https://attacker.invalid/a/repo/pull/42")
        state.save.assert_not_called()

    def test_pending_and_previous_enrollments_do_not_authorize_target_scans(self):
        state = ledger()
        state.value["repositories"] = {"old/repo": 77}
        entries = {"a/repo": registration("a/repo", status="pending")}
        summary, snapshots, api = self.run_poll(
            ["a/repo"], state, registrations=lambda *args: entries)
        self.assertEqual(summary["pending_repositories"], 1)
        self.assertEqual(summary["admitted"], 0)
        api.pages.assert_not_called()
        api.request.assert_not_called()
        self.assertFalse(snapshots)
        self.assertEqual(state.value["repositories"], {"old/repo": 77})

    def test_moderator_approval_allows_pending_repository_on_next_poll(self):
        state = ledger()
        self.run_poll(["a/repo"], state, registrations=lambda *args: {
            "a/repo": registration("a/repo", status="pending")})
        summary, snapshots, _ = self.run_poll(["a/repo"], state, max_attempts=1)
        self.assertEqual(summary["admitted"], 1)
        self.assertEqual(len(snapshots), 1)
        self.assertEqual(state.value["attempts"]["1:1"]["approval"], registration("a/repo"))

    def test_missing_registry_cannot_fall_back_to_historical_enrollments(self):
        state = ledger()
        state.value["repositories"] = {"a/repo": 1}
        runner = Mock()
        with self.assertRaisesRegex(Abstain, "registry unavailable"):
            self.run_poll(["a/repo"], state, runner=runner,
                          registrations=Mock(side_effect=Abstain("registry unavailable")))
        runner.assert_not_called()
        state.save.assert_not_called()

    def test_approval_revocation_before_admission_or_after_capture_blocks_inference(self):
        for keep_reads, expected_admitted in ((1, 0), (2, 1)):
            calls = 0
            def entries(*args):
                nonlocal calls
                calls += 1
                return {"a/repo": registration("a/repo")} if calls <= keep_reads else {}
            state, runner = ledger(), Mock()
            summary, _, _ = self.run_poll(["a/repo"], state, max_attempts=1,
                                         registrations=entries, runner=runner)
            self.assertEqual(summary["admitted"], expected_admitted)
            runner.assert_not_called()
            if expected_admitted:
                self.assertEqual(state.value["attempts"]["1:1"]["status"], "suppressed")

    def test_wrong_consent_branch_or_retained_identity_blocks_target_scanning(self):
        for entry, retained in (
                (registration("a/repo", consent_url="https://github.com/a/repo/blob/old/.github/nfv-consent.json"), {}),
                (registration("a/repo"), {"a/repo": 2})):
            state = ledger()
            state.value["repositories"] = retained
            summary, _, api = self.run_poll(["a/repo"], state,
                                            registrations=lambda *args: {"a/repo": entry})
            self.assertEqual(summary["admitted"], 0)
            self.assertEqual(summary["diagnostics"][0]["status"], "blocked")
            api.pages.assert_not_called()

    def test_round_robin_persists_cursor_between_invocations(self):
        state = ledger()
        names = ["a/repo", "b/repo", "c/repo"]
        summary, snapshots, _ = self.run_poll(names, state)
        self.assertEqual(summary["admitted"], 5)
        self.assertEqual(snapshots, [
            f"https://github.com/{name}/pull/{number}"
            for name, number in (("a/repo", 1), ("b/repo", 1), ("c/repo", 1),
                                 ("a/repo", 2), ("b/repo", 2))])
        _, snapshots, _ = self.run_poll(names, state, max_attempts=3)
        self.assertEqual(snapshots, [
            "https://github.com/c/repo/pull/2", "https://github.com/a/repo/pull/3",
            "https://github.com/b/repo/pull/3"])

    def test_daily_cutoff_is_shared_across_invocations(self):
        state = ledger()
        summary, _, _ = self.run_poll(["a/repo"], state, max_attempts=9)
        self.assertEqual(summary["admitted"], 9)
        summary, snapshots, _ = self.run_poll(["a/repo"], state)
        self.assertEqual(summary["admitted"], 1)
        self.assertEqual(len(snapshots), 1)
        summary, snapshots, api = self.run_poll(["a/repo"], state)
        self.assertEqual(summary["status"], "quota-cutoff")
        self.assertFalse(snapshots)
        api.pages.assert_not_called()

    def test_removed_consent_blocks_capture_and_failed_reviews_consume_reservations(self):
        state = ledger()
        summary, snapshots, _ = self.run_poll(["a/repo"], state,
                                             consent=lambda *args: None)
        self.assertEqual(summary["admitted"], 0)
        self.assertFalse(snapshots)
        self.assertEqual(summary["diagnostics"][0]["status"], "inactive")
        summary, _, _ = self.run_poll(["a/repo"], state, max_attempts=1,
                                     runner=Mock(side_effect=Abstain("inference failed")))
        self.assertEqual(summary["diagnostics"][0]["status"], "failed")
        self.assertEqual(state.value["attempts"]["1:1"]["status"], "failed")
        _, snapshots, _ = self.run_poll(["a/repo"], state, max_attempts=1)
        self.assertEqual(snapshots, ["https://github.com/a/repo/pull/2"])

    def test_revocation_after_capture_blocks_inference(self):
        calls = 0
        def policy(*args):
            nonlocal calls
            calls += 1
            return configuration("a/repo") if calls <= 2 else None
        runner = Mock()
        state = ledger()
        summary, snapshots, _ = self.run_poll(["a/repo"], state, max_attempts=1,
                                             consent=policy, runner=runner)
        self.assertEqual(summary["admitted"], 1)
        self.assertEqual(len(snapshots), 1)
        runner.assert_not_called()
        self.assertEqual(state.value["attempts"]["1:1"]["status"], "suppressed")

    def test_child_uses_org_token_without_inheriting_pat_publication_or_runtime_credentials(self):
        with tempfile.TemporaryDirectory() as temporary:
            output = Path(temporary)
            (output / "result.json").write_text('{"status":"completed"}')
            (output / "report.json").write_text('{"completed":true,"errors":[]}')
            (output / "comment.md").write_text("accepted report\n")
            process = Mock()
            process.wait.return_value = 0
            with patch.dict(os.environ, {
                **ORGANIZATION,
                "NFV_HOSTED_GITHUB_TOKEN": "publisher", "NFV_HOSTED_STATE_TOKEN": "state",
                "GH_TOKEN": "gh", "GITHUB_TOKEN": "actions",
                "ACTIONS_RUNTIME_TOKEN": "runtime", "COPILOT_GITHUB_TOKEN": "inference"
            }), patch.object(hosted.subprocess, "Popen", return_value=process) as launch:
                body = hosted.run_review({}, output, "test-model", "dafny")
            self.assertEqual(body, "accepted report\n")
            env = launch.call_args.kwargs["env"]
            self.assertEqual(env["NFV_HOSTED_INFERENCE_TOKEN"], "job-token")
            self.assertEqual(env["NFV_HOSTED_BILLING"], "organization")
            for name in ("NFV_HOSTED_GITHUB_TOKEN", "NFV_HOSTED_STATE_TOKEN",
                         "GH_TOKEN", "GITHUB_TOKEN", "ACTIONS_RUNTIME_TOKEN", "COPILOT_GITHUB_TOKEN"):
                self.assertNotIn(name, env)
            process.wait.assert_called_once_with(timeout=3600)

    def test_sixty_minute_deadline_terminates_the_worker_tree_and_cannot_publish(self):
        process, owned_process = Mock(pid=123), Mock()
        process.wait.side_effect = [subprocess.TimeoutExpired("worker", 3600), 0]
        with tempfile.TemporaryDirectory() as temporary, \
                patch.dict(os.environ, ORGANIZATION, clear=True), \
                patch.object(hosted.subprocess, "Popen", return_value=process), \
                patch("nfv_workflow.local.process_module") as process_module, \
                patch("nfv_workflow.local.stop_process") as stop:
            process_module.return_value.Process.return_value = owned_process
            with self.assertRaisesRegex(Abstain, "one hour"):
                hosted.run_review({}, Path(temporary), "test-model", "dafny")
        process.wait.assert_has_calls([call(timeout=3600), call(timeout=30)])
        process_module.return_value.Process.assert_called_once_with(123)
        stop.assert_called_once_with(owned_process)

    def test_parent_rejects_pat_fallback_personal_host_and_mismatched_host_tokens(self):
        for changes, meta in (
                ({"NFV_HOSTED_INFERENCE_TOKEN": ""}, {"type": "Organization"}),
                ({"NFV_HOSTED_INFERENCE_TOKEN": "other-token"}, {"type": "Organization"}),
                ({"NFV_HOSTED_OWNER_TYPE": "User"}, {"type": "User"}),
                ({}, {"type": "User"})):
            with self.subTest(changes=changes, meta=meta), tempfile.TemporaryDirectory() as temporary:
                state = ledger()
                state.load = Mock()
                state.api.request.return_value = {"full_name": "nfv/service", "owner": meta}
                environment = {**ORGANIZATION, "NFV_HOSTED_STATE_TOKEN": "job-token",
                               "NFV_HOSTED_GITHUB_TOKEN": "publisher",
                               "COPILOT_GITHUB_TOKEN": "must-not-fall-back", **changes}
                with patch.dict(os.environ, environment, clear=True), \
                        patch.object(hosted, "State", return_value=state), \
                        patch.object(hosted, "poll") as poll, \
                        patch("nfv_workflow.cli.require_backend") as preflight:
                    self.assertEqual(hosted.main([
                        "poll", "--host", "nfv/service", "--discussion", "42",
                        "--out", temporary, "--model", "test-model"]), 1)
                state.load.assert_not_called()
                preflight.assert_not_called()
                poll.assert_not_called()

    def test_parent_accepts_organization_host_actions_token_without_a_copilot_pat(self):
        state = ledger()
        state.load = Mock()
        state.api.request.return_value = {"full_name": "nfv/service", "owner": {"type": "Organization"}}
        environment = {**ORGANIZATION, "NFV_HOSTED_STATE_TOKEN": "job-token",
                       "NFV_HOSTED_GITHUB_TOKEN": "publisher"}
        with tempfile.TemporaryDirectory() as temporary, \
                patch.dict(os.environ, environment, clear=True), \
                patch.object(hosted, "State", return_value=state), \
                patch.object(hosted, "poll", return_value={"diagnostics": []}) as poll, \
                patch("nfv_workflow.cli.require_backend") as preflight:
            self.assertEqual(hosted.main([
                "poll", "--host", "nfv/service", "--discussion", "42",
                "--out", temporary, "--model", "test-model"]), 0)
        state.load.assert_called_once()
        preflight.assert_called_once_with("dafny")
        self.assertEqual(poll.call_args.args[0].token, "publisher")
        self.assertEqual(poll.call_args.args[2:4], ("nfv/service", 42))


if __name__ == "__main__":
    unittest.main()
