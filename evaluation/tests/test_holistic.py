# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import asyncio
import json
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace

from evaluation.real_prs import artifacts, holistic, scoring
from evaluation.tests.helpers import buggy_case, clean_case, finding, prop, write_run


def make_run(tmp):
    run_dir = write_run(Path(tmp) / "runs" / "z3-1001", "1" * 32,
                        properties=[prop("P1", "refuted"), prop("P2", "verified")], findings=[finding("P1")])
    (run_dir / "evidence" / "comment.md").write_text("# NFV: 1 refuted, 1 verified\n", encoding="utf-8")
    (run_dir / "worker.log").write_text("line one\nNeedle here\nline three\n", encoding="utf-8")
    return run_dir


class ArtifactReaderTests(unittest.TestCase):
    def test_manifest_lists_every_regular_file_with_size(self):
        with tempfile.TemporaryDirectory() as tmp:
            reader = artifacts.ArtifactReader(make_run(tmp))
            manifest = reader.manifest_text()
        for path in ("evidence/report.json", "evidence/comment.md", "evidence/P1/finding.json", "worker.log"):
            self.assertIn(path, manifest)
        self.assertIn("bytes", manifest)

    def test_paged_reads_and_coverage(self):
        with tempfile.TemporaryDirectory() as tmp:
            run_dir = make_run(tmp)
            reader = artifacts.ArtifactReader(run_dir, chunk=10)
            first = reader.read("worker.log")
            self.assertIn("line one\nN", first)
            self.assertIn("next offset 10", first)
            reader.read("worker.log", 5)          # overlaps the first chunk
            reader.read("worker.log", 10)
            total = sum(f["size"] for f in reader.files)
            coverage = reader.coverage()
        self.assertEqual(coverage["files_read"], 1)
        self.assertEqual(coverage["bytes_read"], 20)
        self.assertEqual((coverage["files_total"], coverage["bytes_total"]), (len(reader.files), total))
        self.assertEqual(coverage["read"], {"worker.log": 20})

    def test_unlisted_paths_are_refused(self):
        with tempfile.TemporaryDirectory() as tmp:
            run_dir = make_run(tmp)
            (Path(tmp) / "outside.txt").write_text("secret")
            (run_dir / "link.txt").symlink_to(Path(tmp) / "outside.txt")
            reader = artifacts.ArtifactReader(run_dir)
            for path in ("link.txt", "../outside.txt", "/etc/passwd", "evidence", ""):
                with self.assertRaises(KeyError, msg=path):
                    reader.read(path)

    def test_search_is_literal_case_insensitive_and_reports_lines(self):
        with tempfile.TemporaryDirectory() as tmp:
            reader = artifacts.ArtifactReader(make_run(tmp))
            self.assertIn("worker.log:2: Needle here", reader.search("needle"))
            self.assertIn("worker.log:2:", reader.search("NEEDLE", path="worker.log"))
            self.assertIn("no matches", reader.search("(unbalanced["))


class VerdictTests(unittest.TestCase):
    def test_prompt_has_manifest_and_key_outputs_but_no_ground_truth(self):
        with tempfile.TemporaryDirectory() as tmp:
            run_dir = make_run(tmp)
            case = buggy_case("z3-1001")
            item = holistic.verdict_item(case, run_dir)
            prompt = holistic.verdict_prompt(artifacts.ArtifactReader(run_dir))
        self.assertEqual((item["kind"], item["item_id"]), ("verdict", f"z3-1001/{'1' * 32}/verdict"))
        self.assertIn("# NFV: 1 refuted, 1 verified", prompt)
        self.assertIn('"properties"', prompt)          # report.json inline
        self.assertIn("evidence/P1/finding.json", prompt)
        for leaked in ("z3-1001", "1001", case["defect"]["property"], "fixed-later", "buggy", "c" * 40):
            self.assertNotIn(leaked, prompt)

    def test_parse_decision(self):
        ok = {"decision": "reject", "confidence": 4, "reason": "P1 refuted at get_bound.",
              "blocking_issue": {"property_id": "P1", "path": "src/a.cpp", "lines": [3, 4],
                                 "description": "drops strictness"}}
        self.assertEqual(holistic.parse_decision(json.dumps(ok))["decision"], "reject")
        accept = {"decision": "accept", "confidence": 3, "reason": "All verified.", "blocking_issue": None}
        self.assertIsNone(holistic.parse_decision("```json\n" + json.dumps(accept) + "\n```")["blocking_issue"])
        for bad in ({**ok, "decision": "merge"}, {**ok, "confidence": 6}, {**ok, "confidence": "4"},
                    {**ok, "blocking_issue": None}, {**accept, "blocking_issue": ok["blocking_issue"]},
                    {**ok, "reason": ""}, {**ok, "extra": 1},
                    {**ok, "blocking_issue": {"description": ""}}):
            with self.assertRaises(holistic.JudgeError, msg=bad):
                holistic.parse_decision(json.dumps(bad))
        with self.assertRaises(holistic.JudgeError):
            holistic.parse_decision("not json")


class CoverageTests(unittest.TestCase):
    def items(self, tmp, case):
        run = scoring.load_run(make_run(tmp))
        excerpt = lambda path, first, last: f"// {path}:{first}-{last}"  # noqa: E731
        return holistic.coverage_item(case, "The intent", run, change_diff="CHANGE-DIFF", fix_diff="FIX-DIFF",
                                      excerpt=excerpt)

    def test_buggy_payload_has_ground_truth_but_no_nfv_outcomes(self):
        with tempfile.TemporaryDirectory() as tmp:
            item = self.items(tmp, buggy_case("z3-1001"))
        payload = item["payload"]
        self.assertEqual((item["kind"], item["label"]), ("coverage", "buggy"))
        self.assertEqual(payload["ground_truth"]["defect"]["function"], "get_bound")
        self.assertEqual(payload["ground_truth"]["fix_diff"], "FIX-DIFF")
        self.assertEqual(payload["change_diff"], "CHANGE-DIFF")
        self.assertEqual([p["id"] for p in payload["properties"]], ["P1", "P2"])
        self.assertIn("source_excerpt", payload["properties"][0])
        text = json.dumps(payload)
        for leaked in ("refuted", "verified", "status", "SECRET-SKETCH", "witness"):
            self.assertNotIn(leaked, text)

    def test_clean_payload_states_no_known_defect(self):
        with tempfile.TemporaryDirectory() as tmp:
            item = self.items(tmp, clean_case("z3-2002"))
        self.assertEqual(item["label"], "clean")
        self.assertIsNone(item["payload"]["ground_truth"]["defect"])
        self.assertNotIn("fix_diff", item["payload"]["ground_truth"])

    def test_parse_buggy_coverage_requires_every_property_and_consistency(self):
        def answer(labels, coverage, missing=None):
            return json.dumps({"properties": [{"id": k, "label": v, "reason": "r"} for k, v in labels.items()],
                               "coverage": coverage, "missing_property": missing, "reason": "because"})
        ids = ["P1", "P2"]
        self.assertEqual(holistic.parse_coverage(answer({"P1": "detects", "P2": "unrelated"}, "covered"),
                                                 "buggy", ids)["coverage"], "covered")
        holistic.parse_coverage(answer({"P1": "related", "P2": "unrelated"}, "partial", "x must hold"), "buggy", ids)
        holistic.parse_coverage(answer({"P1": "unrelated", "P2": "unrelated"}, "missed", "x must hold"), "buggy", ids)
        for bad in (answer({"P1": "detects"}, "covered"),                                  # P2 missing
                    answer({"P1": "detects", "P2": "detects", "P3": "detects"}, "covered"),  # unknown id
                    answer({"P1": "detects", "P2": "holds"}, "covered"),                    # clean label
                    answer({"P1": "related", "P2": "unrelated"}, "covered"),               # inconsistent
                    answer({"P1": "detects", "P2": "unrelated"}, "missed", "x"),           # inconsistent
                    answer({"P1": "unrelated", "P2": "unrelated"}, "missed")):             # no missing sketch
            with self.assertRaises(holistic.JudgeError, msg=bad):
                holistic.parse_coverage(bad, "buggy", ids)

    def test_parse_clean_coverage(self):
        ok = json.dumps({"properties": [{"id": "P1", "label": "holds", "reason": "r"},
                                        {"id": "P2", "label": "violated", "reason": "r"}], "reason": "ok"})
        self.assertEqual(len(holistic.parse_coverage(ok, "clean", ["P1", "P2"])["properties"]), 2)
        with self.assertRaises(holistic.JudgeError):
            holistic.parse_coverage(ok.replace("holds", "detects"), "clean", ["P1", "P2"])

    def test_parse_zero_properties(self):
        empty = json.dumps({"properties": [], "coverage": "missed", "missing_property": "x", "reason": "none"})
        self.assertEqual(holistic.parse_coverage(empty, "buggy", [])["coverage"], "missed")


class RunnerTests(unittest.TestCase):
    def test_retries_invalid_answer_once_records_extras_and_skips_done(self):
        items = [{"item_id": "a/1/verdict", "case_id": "a", "run_id": "1", "kind": "verdict", "prompt": "P"}]
        answers = ["nope", json.dumps({"decision": "accept", "confidence": 2, "reason": "fine",
                                       "blocking_issue": None})]
        prompts = []

        async def ask(item, prompt):
            prompts.append(prompt)
            return SimpleNamespace(text=answers.pop(0), nano_aiu=5, extra={"artifact_coverage": {"files_read": 3}})

        with tempfile.TemporaryDirectory() as tmp:
            out = Path(tmp) / "verdicts.jsonl"
            rows = asyncio.run(holistic.run_items(items, ask, model="judge-x", out=out, system="SYS",
                                                  parse=lambda item, text: holistic.parse_decision(text)))
            again = asyncio.run(holistic.run_items(items, ask, model="judge-x", out=out, system="SYS",
                                                   parse=lambda item, text: holistic.parse_decision(text)))
            stored = [json.loads(line) for line in out.read_text().splitlines()]
        self.assertEqual(len(prompts), 2)
        self.assertIn("previous answer was invalid", prompts[1])
        self.assertEqual(rows[0]["verdict"]["decision"], "accept")
        self.assertEqual((rows[0]["nano_aiu"], rows[0]["model"]), (10, "judge-x"))
        self.assertEqual(rows[0]["artifact_coverage"], {"files_read": 3})
        self.assertEqual(again, [])
        self.assertEqual(len(stored), 1)


if __name__ == "__main__":
    unittest.main()
