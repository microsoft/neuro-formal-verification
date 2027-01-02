# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import base64
import copy
import hashlib
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import Mock

from nfv_workflow import hosted, hosted_dashboard as dashboard
from nfv_workflow.github import Abstain


class DashboardTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.directory = Path(self.temp.name)
        self.kinds = self.directory / "kinds.json"
        self.kinds.write_text('{"https://github.com/owner/project/pull/1":"pilot"}',
                              encoding="utf-8")
        self.state = hosted.State(Mock(), "nfv/service")
        self.state.oid = "a" * 40
        self.state.value = {"repositories": {"owner/project": 7},
                            "attempts": {}, "last_repository": ""}
        self.record = {"aic": hosted.ATTEMPT_AIC, "at": "2027-01-02T08:00:00+00:00",
                       "status": "published", "head_sha": "b" * 40,
                       "consent": {"repository": "owner/project"},
                       "publications": {"pr-comment": {"status": "sent",
                           "url": "https://github.com/owner/project/pull/1#issuecomment-12"}}}
        self.state.value["attempts"]["7:1"] = self.record

    def data(self):
        return dashboard.dashboard_data(self.state, "2027-01-02T09:00:00+00:00",
                                        dashboard.load_kinds(self.kinds))

    def test_preserves_all_statuses_and_orders_newest_first_without_mutating_ledger(self):
        for number, status in enumerate(("reserved", "failed", "suppressed", "skipped"), 2):
            self.state.value["attempts"][f"7:{number}"] = {
                **self.record, "status": status, "publications": {},
                "at": f"2027-01-02T08:00:0{number}+00:00"}
        original = copy.deepcopy(self.state.value)
        data = self.data()
        self.assertEqual([row["number"] for row in data["attempts"]], [5, 4, 3, 2, 1])
        self.assertEqual(data["counts"], dict.fromkeys(
            ("published", "reserved", "failed", "suppressed", "skipped"), 1))
        self.assertEqual(self.state.value, original)

    def test_kinds_are_explicit_and_unclassified_is_not_regular(self):
        self.assertEqual(self.data()["attempts"][0]["kind"], "pilot")
        self.kinds.write_text("{}", encoding="utf-8")
        self.assertEqual(self.data()["attempts"][0]["kind"], "unclassified")
        self.kinds.write_text('{"https://github.com/owner/project/pull/1":"regular"}',
                              encoding="utf-8")
        self.assertEqual(self.data()["attempts"][0]["kind"], "regular")

    def test_rejects_invalid_duplicate_and_unsafe_kind_metadata(self):
        for text in ('[]', '{"javascript:alert(1)":"pilot"}',
                     '{"https://github.com/owner/project/pull/1":"real"}',
                     '{"https://github.com/owner/project/pull/1":"pilot",'
                     '"https://github.com/owner/project/pull/1":"regular"}'):
            with self.subTest(text=text):
                self.kinds.write_text(text, encoding="utf-8")
                with self.assertRaises(Abstain):
                    dashboard.load_kinds(self.kinds)

    def test_escapes_diagnostics_and_marks_uncertain_publication_without_report(self):
        self.record.update(status="failed", diagnostic='<script>alert("x")</script>',
                           publications={"issue": {"status": "sending"}})
        html = dashboard.render(self.data())
        self.assertIn("&lt;script&gt;alert(&quot;x&quot;)&lt;/script&gt;", html)
        self.assertNotIn('<script>alert("x")', html)
        self.assertIn("Publication receipt unresolved", html)
        self.assertIn("Not published", html)

    def test_rejects_wrong_repository_or_pr_in_receipts(self):
        for url in ("javascript:alert(1)", "https://github.com/other/project/pull/1",
                    "https://github.com/owner/project/pull/2",
                    "https://github.com/owner/project/pull/1?redirect=evil"):
            with self.subTest(url=url):
                self.record["publications"]["pr-comment"]["url"] = url
                with self.assertRaises(Abstain):
                    self.data()

    def test_issue_rerouting_and_missing_receipts_do_not_invent_proof_results(self):
        self.record["publications"] = {
            "issue": {"status": "sent", "url": "https://github.com/owner/project/issues/8"}}
        html = dashboard.render(self.data())
        self.assertIn('href="https://github.com/owner/project/issues/8"', html)
        self.assertIn("not a proof verdict", html)
        self.record["publications"] = {}
        self.assertIn("Not published", dashboard.render(self.data()))

    def test_empty_ledger_and_identity_mismatch(self):
        self.state.value["repositories"]["owner/project"] = 8
        with self.assertRaises(Abstain):
            self.data()
        self.state.value["attempts"] = {}
        self.assertIn("No hosted attempts recorded yet", dashboard.render(self.data()))

    def test_build_reads_hash_bound_ledger_and_preserves_other_site_files(self):
        raw = json.dumps(self.state.value).encode()
        oid = hashlib.sha1(b"blob " + str(len(raw)).encode() + b"\0" + raw).hexdigest()
        api = Mock()
        api.request.side_effect = [
            {"object": {"sha": "a" * 40}}, {"tree": {"sha": "c" * 40}},
            {"truncated": False, "tree": [
                {"path": hosted.STATE_PATH, "type": "blob", "sha": oid}]},
            {"encoding": "base64", "size": len(raw),
             "content": base64.b64encode(raw).decode()}]
        (self.directory / "index.html").write_text("benchmark", encoding="utf-8")
        data = dashboard.build_site(api, "nfv/service", self.directory, self.kinds)
        self.assertEqual(data["ledger_blob_sha"], oid)
        self.assertEqual((self.directory / "index.html").read_text(), "benchmark")
        self.assertEqual(json.loads((self.directory / "hosted.json").read_text()), data)
        self.assertIn("owner/project#1", (self.directory / "hosted.html").read_text())
        self.assertTrue(all(len(call.args) == 1 and not call.kwargs
                            for call in api.request.call_args_list))


if __name__ == "__main__":
    unittest.main()
