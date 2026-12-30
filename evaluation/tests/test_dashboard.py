# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import json
import shutil
import subprocess
import tempfile
import threading
import unittest
import urllib.error
import urllib.request
from pathlib import Path

from evaluation.real_prs import dashboard
from evaluation.tests.helpers import buggy_case, clean_case, finding, prop, write_case, write_run


def add_log(run_dir, events, name="worker.log"):
    lines = ["starting worker"] + [json.dumps(e) for e in events]
    (Path(run_dir) / name).write_text("\n".join(lines) + "\n", encoding="utf-8")


class StateTests(unittest.TestCase):
    def test_empty_experiment(self):
        with tempfile.TemporaryDirectory() as tmp:
            state = dashboard.collect_state(tmp)
        self.assertEqual(state["dataset"]["cases"], 0)
        self.assertEqual(state["nfv"]["summary"], {})
        self.assertIsNone(state["results"])

    def test_dataset_progress_and_results(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("b1"))
            write_case(tmp, buggy_case("b2", review_status="needs-human-review"))
            write_case(tmp, clean_case("c1"))
            done = write_run(Path(tmp) / "runs" / "b1", "1" * 32, properties=[prop("P1", "refuted")],
                             findings=[finding("P1")])
            add_log(done, [{"event": "property_completed", "properties_completed": 1, "properties_total": 1}])
            running = write_run(Path(tmp) / "runs" / "b2", "2" * 32, status="running",
                                properties=[prop("P1", "verified")])
            status = json.loads((running / "status.json").read_text())
            (running / "status.json").write_text(json.dumps({**status, "phase": "analyzing"}))
            add_log(running, [{"event": "property_completed", "properties_completed": 1, "properties_total": 3},
                              {"event": "property_completed", "properties_completed": 2, "properties_total": 3}],
                    name="launcher.log")
            state = dashboard.collect_state(tmp)

        dataset = state["dataset"]
        self.assertEqual(dataset["cases"], 3)
        self.assertEqual(dataset["by_label"], {"buggy": 2, "clean": 1})
        self.assertEqual(dataset["by_review_status"], {"confirmed": 2, "needs-human-review": 1})
        self.assertEqual(state["nfv"]["summary"], {"completed": 1, "running": 1, "not started": 1})
        rows = {row["case_id"]: row for row in state["nfv"]["cases"]}
        self.assertEqual((rows["b1"]["properties_completed"], rows["b1"]["properties_total"]), (1, 1))
        self.assertEqual(rows["b2"]["phase"], "analyzing")
        self.assertEqual((rows["b2"]["properties_completed"], rows["b2"]["properties_total"]), (2, 3))
        self.assertEqual(rows["c1"]["status"], "not started")
        self.assertEqual(rows["b1"]["outcomes"], {"refuted": 1})
        self.assertEqual(state["nfv"]["properties"], {"completed": 3, "total": 4})
        self.assertEqual(state["results"]["refutations"]["total"], 1)
        self.assertEqual(state["results"]["recall_location"], 0.5)

    def test_case_rows_link_pr_and_evidence(self):
        with tempfile.TemporaryDirectory() as tmp:
            defect = {**buggy_case()["defect"], "evidence": [
                {"kind": "fix", "ref": "#1200"}, {"kind": "reverted", "ref": "d" * 40},
                {"kind": "note", "ref": "bench discussion"}]}
            write_case(tmp, buggy_case("b1", defect=defect))
            write_case(tmp, clean_case("c1", pr=None))
            rows = {r["case_id"]: r for r in dashboard.collect_state(tmp)["nfv"]["cases"]}
        self.assertEqual(rows["b1"]["pr_url"], "https://github.com/Z3Prover/z3/pull/1001")
        self.assertEqual(rows["b1"]["evidence"], [
            {"kind": "fix", "ref": "#1200", "url": "https://github.com/Z3Prover/z3/pull/1200"},
            {"kind": "reverted", "ref": "d" * 40, "url": "https://github.com/Z3Prover/z3/commit/" + "d" * 40},
            {"kind": "note", "ref": "bench discussion", "url": None}])
        self.assertIsNone(rows["c1"]["pr_url"])
        self.assertEqual(rows["c1"]["evidence"], [])

    def test_page_links_only_https_github(self):
        self.assertIn("pr_url", dashboard.PAGE)
        self.assertIn("https://github.com/", dashboard.PAGE)

    def test_page_includes_sort_and_filter_controls(self):
        self.assertIn(dashboard.VIEW_JS, dashboard.PAGE)
        for marker in ('id="search"', "viewRows", "aria-sort"):
            self.assertIn(marker, dashboard.PAGE)

    def test_invalid_case_is_reported_not_fatal(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("b1"))
            bad = Path(tmp) / "cases" / "bad"
            bad.mkdir()
            (bad / "case.json").write_text("{not json", encoding="utf-8")
            state = dashboard.collect_state(tmp)
        self.assertEqual(state["dataset"]["cases"], 1)
        self.assertEqual(len(state["dataset"]["invalid"]), 1)
        self.assertIn("bad", state["dataset"]["invalid"][0])

    def test_excluded_cases_are_counted_but_not_tracked(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("b1"))
            write_case(tmp, clean_case("c1", review_status="excluded"))
            state = dashboard.collect_state(tmp)
        self.assertEqual(state["dataset"]["excluded"], 1)
        self.assertEqual([row["case_id"] for row in state["nfv"]["cases"]], ["b1"])

    def test_candidates_and_judge_progress(self):
        with tempfile.TemporaryDirectory() as tmp:
            (Path(tmp) / "candidates").mkdir()
            (Path(tmp) / "candidates" / "candidates.json").write_text(json.dumps({
                "pull_requests": 50, "candidates": [
                    {"kinds": ["fixed-later"], "files": {"eligible": True}},
                    {"kinds": ["fixed-later", "reverted"], "files": {"eligible": True}},
                    {"kinds": ["rejected"], "files": {"eligible": False}}]}))
            (Path(tmp) / "judge").mkdir()
            rows = [{"item_id": "a", "verdict": {"match": "same-defect"}},
                    {"item_id": "b", "verdict": None, "error": "bad"},
                    {"item_id": "a", "verdict": {"match": "unrelated"}}]
            (Path(tmp) / "judge" / "judgments.jsonl").write_text("\n".join(json.dumps(r) for r in rows))
            state = dashboard.collect_state(tmp)
        self.assertEqual(state["dataset"]["candidates"]["pull_requests"], 50)
        self.assertEqual(state["dataset"]["candidates"]["eligible_by_kind"], {"fixed-later": 2, "reverted": 1})
        self.assertEqual(state["judge"], {"items": 2, "judged": 1, "errors": 1})


class ViewLogicTests(unittest.TestCase):
    """Runs the page's pure sort/filter code (`VIEW_JS`) under node."""

    ROWS = [
        {"case_id": "z3-2", "pr": 2, "title": "Fix bounds", "label": "buggy", "source": "fixed-later",
         "review_status": "confirmed", "status": "running", "phase": "analyzing",
         "properties_completed": 1, "properties_total": 4, "outcomes": {"refuted": 1},
         "updated_at": "2026-12-30T10:00:00", "evidence": [{"kind": "fix", "ref": "#77"}]},
        {"case_id": "z3-10", "pr": 10, "title": "Speed up mul", "label": "clean", "source": "clean",
         "review_status": "needs-human-review", "status": "completed", "phase": "finished",
         "properties_completed": 3, "properties_total": 3, "outcomes": {"verified": 3},
         "updated_at": "2026-12-30T11:00:00", "evidence": []},
        {"case_id": "z3-1", "pr": 1, "title": None, "label": "buggy", "source": "reverted",
         "review_status": "confirmed", "status": "not started", "phase": None,
         "properties_completed": 0, "properties_total": None, "outcomes": {},
         "updated_at": None, "evidence": []},
    ]

    def view(self, view):
        node = shutil.which("node")
        if not node:
            self.skipTest("node is not installed")
        script = (dashboard.VIEW_JS + "\nconst rows = " + json.dumps(self.ROWS) + ";\n"
                  "process.stdout.write(JSON.stringify(viewRows(rows, " + json.dumps(view) +
                  ").map(r => r.case_id)));\n")
        result = subprocess.run([node, "-e", script], capture_output=True, text=True, check=True)
        return json.loads(result.stdout)

    def test_default_order_is_input_order(self):
        self.assertEqual(self.view({}), ["z3-2", "z3-10", "z3-1"])

    def test_sort_is_natural_and_reversible(self):
        self.assertEqual(self.view({"sort": "case_id", "dir": 1}), ["z3-1", "z3-2", "z3-10"])
        self.assertEqual(self.view({"sort": "case_id", "dir": -1}), ["z3-10", "z3-2", "z3-1"])

    def test_numeric_progress_sort_puts_missing_last_both_ways(self):
        self.assertEqual(self.view({"sort": "progress", "dir": 1}), ["z3-2", "z3-10", "z3-1"])
        self.assertEqual(self.view({"sort": "progress", "dir": -1}), ["z3-10", "z3-2", "z3-1"])
        self.assertEqual(self.view({"sort": "updated_at", "dir": -1}), ["z3-10", "z3-2", "z3-1"])

    def test_column_filters_and_search_combine(self):
        self.assertEqual(self.view({"filters": {"label": "buggy"}}), ["z3-2", "z3-1"])
        self.assertEqual(self.view({"filters": {"label": "buggy", "status": "running"}}), ["z3-2"])
        self.assertEqual(self.view({"text": "SPEED"}), ["z3-10"])
        self.assertEqual(self.view({"text": "#77"}), ["z3-2"])
        self.assertEqual(self.view({"text": "refuted", "filters": {"label": "clean"}}), [])
        self.assertEqual(self.view({"filters": {"label": ""}}), ["z3-2", "z3-10", "z3-1"])


class ServerTests(unittest.TestCase):
    def test_routes(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("b1"))
            server = dashboard.make_server(tmp, "127.0.0.1", 0)
            thread = threading.Thread(target=server.serve_forever, daemon=True)
            thread.start()
            base = f"http://127.0.0.1:{server.server_address[1]}"
            try:
                with urllib.request.urlopen(base + "/") as response:
                    page = response.read().decode()
                    self.assertIn("text/html", response.headers["Content-Type"])
                self.assertIn("/api/state", page)
                with urllib.request.urlopen(base + "/api/state") as response:
                    self.assertEqual(response.headers["Cache-Control"], "no-store")
                    self.assertEqual(json.loads(response.read())["dataset"]["cases"], 1)
                for path in ("/cases/b1/case.json", "/../etc/passwd"):
                    with self.assertRaises(urllib.error.HTTPError) as caught:
                        urllib.request.urlopen(base + path)
                    self.assertEqual(caught.exception.code, 404)
                request = urllib.request.Request(base + "/api/state", data=b"x", method="POST")
                with self.assertRaises(urllib.error.HTTPError) as caught:
                    urllib.request.urlopen(request)
                self.assertEqual(caught.exception.code, 501)
            finally:
                server.shutdown()
                server.server_close()

    def test_page_renders_untrusted_text_without_html_injection(self):
        # PR titles and diagnostics are untrusted; the page must insert them as text.
        self.assertNotIn("innerHTML", dashboard.PAGE)


if __name__ == "__main__":
    unittest.main()
