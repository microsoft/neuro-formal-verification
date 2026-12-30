# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import json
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
