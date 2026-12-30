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
            write_case(tmp, buggy_case("b2", label_status="inferred"))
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
        self.assertEqual(dataset["by_label_status"], {"confirmed": 2, "inferred": 1})
        # A finished NFV run is "evaluating" until every LLM-judge item for it is recorded.
        self.assertEqual(state["nfv"]["summary"], {"evaluating": 1, "running": 1, "not started": 1})
        rows = {row["case_id"]: row for row in state["nfv"]["cases"]}
        self.assertEqual((rows["b1"]["properties_completed"], rows["b1"]["properties_total"]), (1, 1))
        self.assertEqual(rows["b2"]["phase"], "analyzing")
        self.assertEqual((rows["b2"]["properties_completed"], rows["b2"]["properties_total"]), (2, 3))
        self.assertEqual(rows["c1"]["status"], "not started")
        self.assertEqual(rows["b1"]["outcomes"], {"refuted": 1})
        self.assertEqual((rows["b1"]["nfv_status"], rows["b1"]["judge_done"], rows["b1"]["judge_expected"]),
                         ("completed", 0, 4))
        self.assertEqual(state["nfv"]["properties"], {"completed": 3, "total": 4})
        self.assertEqual(state["results"]["refutations"]["total"], 1)
        self.assertEqual(state["results"]["recall_location"], 0.5)

    def test_status_is_completed_once_all_judge_items_are_recorded(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, clean_case("c1"))
            run_id = "1" * 32
            write_run(Path(tmp) / "runs" / "c1", run_id, properties=[prop("P1", "verified")])
            judge_dir = Path(tmp) / "judge"
            judge_dir.mkdir()
            verdicts = {"P1/property": {"relevance": "meaningful", "reason": "r"},
                        "verdict": {"decision": "accept", "confidence": 3, "reason": "r", "blocking_issue": None},
                        "coverage": {"properties": [{"id": "P1", "label": "holds", "reason": "r"}], "reason": "r"}}
            for name, item in (("judgments.jsonl", "P1/property"), ("verdicts.jsonl", "verdict"),
                               ("coverage.jsonl", "coverage")):
                (judge_dir / name).write_text(json.dumps(
                    {"item_id": f"c1/{run_id}/{item}", "case_id": "c1", "run_id": run_id,
                     "kind": item.rsplit("/", 1)[-1], "verdict": verdicts[item]}) + "\n")
            state = dashboard.collect_state(tmp)
        row = state["nfv"]["cases"][0]
        self.assertEqual((row["status"], row["judge_done"], row["judge_expected"]), ("completed", 3, 3))
        self.assertEqual(state["nfv"]["summary"], {"completed": 1})
        self.assertEqual(state["results"]["verdict_judge"]["tn"], 1)
        self.assertEqual(state["results"]["coverage_judge"]["clean_properties"], 1)
        self.assertEqual(state["judge"]["verdicts"], {"judged": 1, "errors": 0})
        self.assertEqual(state["judge"]["coverage"], {"judged": 1, "errors": 0})

    def test_page_shows_evaluating_status_and_holistic_results(self):
        for needle in (".s-evaluating", "judge_done", "merge verdict", "property coverage", "funnel"):
            self.assertIn(needle, dashboard.PAGE)

    def test_results_are_visual_without_the_caveat_note(self):
        self.assertNotIn("conditional MODEL refutations", dashboard.PAGE)
        for needle in ("function confusionMatrix(", "function metricBar(", "function stackedBar(",
                       "function funnelChart(", "function caseDots("):
            self.assertIn(needle, dashboard.PAGE)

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

    def test_rejected_cases_are_listed_but_not_tracked(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("b1"))
            write_case(tmp, clean_case("c1", label_status="rejected"))
            state = dashboard.collect_state(tmp)
        self.assertEqual(state["dataset"]["cases"], 1)
        self.assertEqual(state["dataset"]["rejected"], 1)
        self.assertEqual([(r["case_id"], r["label_status"], r["status"]) for r in state["nfv"]["cases"]],
                         [("b1", "confirmed", "not started"), ("c1", "rejected", "rejected")])
        self.assertEqual(state["nfv"]["summary"], {"not started": 1})

    def test_page_shows_label_status_badge_not_a_column(self):
        self.assertNotIn("label:'Review'", dashboard.PAGE)
        self.assertIn("'label:'+", dashboard.PAGE)
        for status in ("inferred", "confirmed", "rejected"):
            self.assertIn(".badge-" + status, dashboard.PAGE)

    def test_rows_are_colour_coded_by_buggy_or_clean_label(self):
        self.assertIn("'row-'+r.label", dashboard.PAGE)
        for label in ("buggy", "clean"):
            self.assertIn("tr.row-" + label, dashboard.PAGE)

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
        self.assertEqual(state["judge"], {"items": 2, "judged": 1, "errors": 1,
                                          "verdicts": {"judged": 0, "errors": 0},
                                          "coverage": {"judged": 0, "errors": 0}})


class ViewLogicTests(unittest.TestCase):
    """Runs the page's pure sort/filter code (`VIEW_JS`) under node."""

    ROWS = [
        {"case_id": "z3-2", "pr": 2, "title": "Fix bounds", "label": "buggy", "source": "fixed-later",
         "label_status": "confirmed", "status": "running", "phase": "analyzing",
         "properties_completed": 1, "properties_total": 4, "outcomes": {"refuted": 1},
         "updated_at": "2026-12-30T10:00:00", "evidence": [{"kind": "fix", "ref": "#77"}]},
        {"case_id": "z3-10", "pr": 10, "title": "Speed up mul", "label": "clean", "source": "clean",
         "label_status": "inferred", "status": "completed", "phase": "finished",
         "properties_completed": 3, "properties_total": 3, "outcomes": {"verified": 3},
         "updated_at": "2026-12-30T11:00:00", "evidence": []},
        {"case_id": "z3-1", "pr": 1, "title": None, "label": "buggy", "source": "reverted",
         "label_status": "confirmed", "status": "not started", "phase": None,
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

    def test_whole_page_script_parses(self):
        node = shutil.which("node")
        if not node:
            self.skipTest("node is not installed")
        script = dashboard.PAGE.split("<script>", 1)[1].split("</script>", 1)[0]
        with tempfile.NamedTemporaryFile("w", suffix=".js", delete=False) as handle:
            handle.write(script)
        try:
            result = subprocess.run([node, "--check", handle.name], capture_output=True, text=True)
        finally:
            Path(handle.name).unlink()
        self.assertEqual(result.returncode, 0, result.stderr)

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


class DiffTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.data = Path(self.tmp.name)
        self.clone = self.data / "z3"
        self.clone.mkdir()

        def git(*args):
            return subprocess.run(["git", "-C", str(self.clone), *args], check=True,
                                  capture_output=True, text=True).stdout.strip()

        git("init", "-q")
        git("config", "user.email", "t@example.com")
        git("config", "user.name", "t")
        (self.clone / "a.cpp").write_text("int f() {\n  return 1;\n}\n")
        git("add", "a.cpp")
        git("commit", "-qm", "base")
        self.base = git("rev-parse", "HEAD")
        (self.clone / "a.cpp").write_text("int f() {\n  return 2;\n}\n")
        git("commit", "-qam", "head")
        self.head = git("rev-parse", "HEAD")
        (self.clone / "a.cpp").write_text("int f() {\n  return 3;\n}\n")
        git("commit", "-qam", "Fix f again")
        self.fix = git("rev-parse", "HEAD")
        defect = {**buggy_case()["defect"], "evidence": [{"kind": "fixed-by", "ref": self.fix},
                                                         {"kind": "fixed-by", "ref": "#77"}]}
        write_case(self.data, buggy_case("b1", base_sha=self.base, head_sha=self.head, defect=defect))
        self.gh_calls = []

    def tearDown(self):
        self.tmp.cleanup()

    def gh(self, repository, number):
        self.gh_calls.append((repository, number))
        return "diff --git a/b.cpp b/b.cpp\n+fixed\n"

    def diff(self, ref=None, **kwargs):
        return dashboard.case_diff(self.data, "b1", ref, gh_diff=self.gh, **kwargs)

    def test_reviewed_change_diff_from_local_clone(self):
        result = self.diff()
        self.assertIn("-  return 1;", result["diff"])
        self.assertIn("+  return 2;", result["diff"])
        self.assertEqual(result["title"], f"Reviewed change: PR #1001 ({self.base[:10]}..{self.head[:10]})")
        self.assertFalse(result["truncated"])
        self.assertEqual(self.gh_calls, [])

    def test_commit_evidence_diff_includes_message(self):
        result = self.diff(self.fix)
        self.assertIn("Fix f again", result["diff"])
        self.assertIn("+  return 3;", result["diff"])
        self.assertIsNone(result["intent"])

    def test_reviewed_change_includes_the_intent_given_to_nfv(self):
        self.assertEqual(self.diff()["intent"], "Make get_bound respect strict optima.")

    def test_pr_evidence_diff_uses_github_and_is_cached(self):
        self.assertIn("+fixed", self.diff("#77")["diff"])
        self.diff("#77")
        self.assertEqual(self.gh_calls, [("Z3Prover/z3", 77)])

    def test_unknown_case_or_ref_is_rejected(self):
        with self.assertRaises(KeyError):
            dashboard.case_diff(self.data, "nope", None, gh_diff=self.gh)
        for ref in ("#78", "--output=/tmp/x", self.base):
            with self.subTest(ref=ref), self.assertRaises(KeyError):
                self.diff(ref)

    def test_missing_commit_explains_how_to_fetch(self):
        case = json.loads((self.data / "cases" / "b1" / "case.json").read_text())
        case["head_sha"] = "e" * 40
        (self.data / "cases" / "b1" / "case.json").write_text(json.dumps(case))
        with self.assertRaises(LookupError) as caught:
            self.diff()
        self.assertIn("pull/1001/head", str(caught.exception))

    def test_large_diff_is_truncated(self):
        result = self.diff(limit=40)
        self.assertTrue(result["truncated"])
        self.assertLessEqual(len(result["diff"]), 40)

    def test_clone_override(self):
        with self.assertRaises(LookupError):
            self.diff(clone=self.data / "missing")

    def test_diff_route(self):
        server = dashboard.make_server(self.data, "127.0.0.1", 0, gh_diff=self.gh)
        thread = threading.Thread(target=server.serve_forever, daemon=True)
        thread.start()
        base = f"http://127.0.0.1:{server.server_address[1]}"
        try:
            with urllib.request.urlopen(base + "/api/diff?case=b1") as response:
                self.assertEqual(response.headers["Cache-Control"], "no-store")
                self.assertIn("+  return 2;", json.loads(response.read())["diff"])
            with urllib.request.urlopen(base + "/api/diff?case=b1&ref=%2377") as response:
                self.assertIn("+fixed", json.loads(response.read())["diff"])
            for query, code in (("case=nope", 404), ("case=b1&ref=%2399", 404), ("", 404)):
                with self.subTest(query=query), self.assertRaises(urllib.error.HTTPError) as caught:
                    urllib.request.urlopen(base + "/api/diff?" + query)
                self.assertEqual(caught.exception.code, code)
                self.assertIn("error", json.loads(caught.exception.read()))
        finally:
            server.shutdown()
            server.server_close()

    def test_page_has_diff_modal(self):
        for marker in ('id="diff-modal"', "/api/diff", "Escape", 'id="diff-intent"'):
            self.assertIn(marker, dashboard.PAGE)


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


class ArtifactTests(unittest.TestCase):
    OLD, NEW = "a" * 32, "b" * 32

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.data = Path(self.tmp.name)
        write_case(self.data, buggy_case("b1"))
        write_case(self.data, clean_case("c1"))
        runs = self.data / "runs" / "b1"
        write_run(runs, self.OLD, status="failed", updated_at="2026-12-30T09:00:00+00:00")
        self.run = write_run(runs, self.NEW, properties=[prop("P1", "refuted")], findings=[finding("P1")],
                             transcripts={"P1": [{"stage": "translation"}]})
        (self.run / "evidence" / "P1" / "verification").mkdir(parents=True)
        (self.run / "evidence" / "P1" / "verification" / "model.dfy").write_text("method M() {}\n")
        (self.run / "worker.log").write_text("starting\n")

    def tearDown(self):
        self.tmp.cleanup()

    def test_lists_runs_files_and_properties_of_latest_completed_run(self):
        result = dashboard.run_artifacts(self.data, "b1")
        self.assertEqual(result["run_id"], self.NEW)
        self.assertEqual([(r["run_id"], r["status"]) for r in result["runs"]],
                         [(self.NEW, "completed"), (self.OLD, "failed")])
        paths = [f["path"] for f in result["files"]]
        for path in ("status.json", "worker.log", "evidence/report.json", "evidence/P1/finding.json",
                     "evidence/P1/model-transcript.json", "evidence/P1/verification/model.dfy"):
            self.assertIn(path, paths)
        self.assertTrue(all(isinstance(f["size"], int) for f in result["files"]))
        [p1] = result["properties"]
        self.assertEqual((p1["id"], p1["status"], p1["property"], p1["formalized"]),
                         ("P1", "refuted", "property P1", ["r >= 0"]))

    def test_explicit_run_and_unknown_ids_are_rejected(self):
        self.assertEqual(dashboard.run_artifacts(self.data, "b1", self.OLD)["run_id"], self.OLD)
        for case_id, run_id in (("nope", None), ("../b1", None), ("c1", None), ("b1", "c" * 32),
                                ("b1", "../" + self.NEW), ("b1", "status.json")):
            with self.assertRaises(KeyError, msg=(case_id, run_id)):
                dashboard.run_artifacts(self.data, case_id, run_id)

    def test_reads_only_listed_files(self):
        result = dashboard.read_artifact(self.data, "b1", self.NEW, "evidence/P1/verification/model.dfy")
        self.assertEqual((result["text"], result["truncated"], result["size"]), ("method M() {}\n", False, 14))
        outside = self.data / "secret.txt"
        outside.write_text("secret")
        (self.run / "link.txt").symlink_to(outside)
        self.assertNotIn("link.txt", [f["path"] for f in dashboard.run_artifacts(self.data, "b1")["files"]])
        for path in ("link.txt", "../../../secret.txt", "/etc/passwd", "evidence/../../" + self.OLD + "/run.json",
                     "evidence", "missing.json", ""):
            with self.assertRaises(KeyError, msg=path):
                dashboard.read_artifact(self.data, "b1", self.NEW, path)

    def test_large_artifact_is_truncated(self):
        result = dashboard.read_artifact(self.data, "b1", self.NEW, "worker.log", limit=4)
        self.assertEqual((result["text"], result["truncated"], result["size"]), ("star", True, 9))

    def test_artifact_routes(self):
        server = dashboard.make_server(self.data, "127.0.0.1", 0)
        thread = threading.Thread(target=server.serve_forever, daemon=True)
        thread.start()
        base = f"http://127.0.0.1:{server.server_address[1]}"
        try:
            with urllib.request.urlopen(base + "/api/artifacts?case=b1") as response:
                self.assertEqual(json.load(response)["run_id"], self.NEW)
            query = f"case=b1&run={self.NEW}&path=evidence%2FP1%2Fverification%2Fmodel.dfy"
            with urllib.request.urlopen(base + "/api/artifact?" + query) as response:
                self.assertEqual(json.load(response)["text"], "method M() {}\n")
            for query in ("/api/artifacts?case=c1", f"/api/artifact?case=b1&run={self.NEW}&path=..%2Fx"):
                with self.assertRaises(urllib.error.HTTPError) as caught:
                    urllib.request.urlopen(base + query)
                self.assertEqual(caught.exception.code, 404)
        finally:
            server.shutdown()
            server.server_close()

    def test_page_has_artifact_viewer(self):
        for needle in ('id="artifacts-modal"', "openArtifacts(", "/api/artifacts?", "/api/artifact?"):
            self.assertIn(needle, dashboard.PAGE)


class ArtifactViewLogicTests(unittest.TestCase):
    """Runs the page's pure artifact grouping code (`VIEW_JS`) under node."""

    def run_js(self, expression):
        node = shutil.which("node")
        if not node:
            self.skipTest("node is not installed")
        script = dashboard.VIEW_JS + "\nprocess.stdout.write(JSON.stringify(" + expression + "));\n"
        return json.loads(subprocess.run([node, "-e", script], capture_output=True, text=True, check=True).stdout)

    def test_artifact_kind(self):
        self.assertEqual(self.run_js("['a/report.json','x/model.dfy','comment.md','worker.log','t.lean','x']"
                                     ".map(artifactKind)"),
                         ["json", "dafny", "markdown", "log", "lean", "text"])

    def test_groups_run_files_then_properties_with_key_files_first(self):
        files = [{"path": p, "size": 1} for p in (
            "worker.log", "evidence/report.json", "evidence/P2/translation.json",
            "evidence/P1/syntax-1/model.dfy", "evidence/P1/model-transcript.json",
            "evidence/P1/verification/model.dfy", "evidence/P1/finding.json", "evidence/P1/drafts/0.json",
            "evidence/X9/source-context.json")]
        properties = [{"id": "P1", "status": "refuted", "property": "p one"},
                      {"id": "P2", "status": "verified", "property": "p two"}]
        groups = self.run_js("groupArtifacts(" + json.dumps(files) + "," + json.dumps(properties) + ")")
        self.assertEqual([(g["key"], g["title"], g.get("status")) for g in groups],
                         [("run", "Run", None), ("P1", "P1", "refuted"), ("P2", "P2", "verified"),
                          ("X9", "X9", "in progress")])
        self.assertEqual([f["path"] for f in groups[0]["files"]], ["evidence/report.json", "worker.log"])
        self.assertEqual([f["path"] for f in groups[1]["files"]],
                         ["evidence/P1/finding.json", "evidence/P1/verification/model.dfy",
                          "evidence/P1/model-transcript.json", "evidence/P1/drafts/0.json",
                          "evidence/P1/syntax-1/model.dfy"])
        self.assertEqual(groups[1]["property"], "p one")
