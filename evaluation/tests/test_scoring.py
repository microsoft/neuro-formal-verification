# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import json
import tempfile
import unittest
from pathlib import Path

from evaluation.real_prs import scoring
from evaluation.tests.helpers import buggy_case, clean_case, finding, prop, write_run


class RunSelectionTests(unittest.TestCase):
    def test_latest_completed_run_is_preferred(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_run(tmp, "1" * 32, updated_at="2026-12-01T00:00:00+00:00")
            write_run(tmp, "2" * 32, status="failed", updated_at="2026-12-09T00:00:00+00:00")
            write_run(tmp, "3" * 32, updated_at="2026-12-05T00:00:00+00:00")
            self.assertEqual(scoring.latest_run(tmp).name, "3" * 32)

    def test_failed_run_used_when_nothing_completed(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_run(tmp, "2" * 32, status="failed")
            self.assertEqual(scoring.latest_run(tmp).name, "2" * 32)
            self.assertIsNone(scoring.latest_run(Path(tmp) / "missing"))

    def test_newer_retry_wins_over_older_failure_when_nothing_completed(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_run(tmp, "1" * 32, status="failed", updated_at="2026-12-01T00:00:00+00:00")
            write_run(tmp, "2" * 32, status="running", updated_at="2026-12-02T00:00:00+00:00")
            self.assertEqual(scoring.latest_run(tmp).name, "2" * 32)


class CaseScoreTests(unittest.TestCase):
    def test_refutation_at_defect_location_is_a_hit(self):
        with tempfile.TemporaryDirectory() as tmp:
            run = write_run(tmp, "1" * 32,
                            properties=[prop("P1", "refuted"), prop("P2", "verified", "function-bbb", (310,))],
                            findings=[finding("P1")],
                            transcripts={"P1": [{"nano_aiu": 10, "input_tokens": 5, "output_tokens": 2}],
                                         "P2": [{"nano_aiu": 3, "input_tokens": 1, "output_tokens": 1}]})
            score = scoring.score_case(buggy_case(), scoring.load_run(run))
            self.assertEqual(score["run_status"], "completed")
            self.assertEqual(score["outcomes"], {"refuted": 1, "verified": 1})
            self.assertTrue(score["defect_function_inspected"])
            self.assertTrue(score["location_hit"])
            self.assertEqual(score["refutations"][0]["location_hit"], True)
            self.assertEqual(score["refutations"][0]["function"], "get_bound")
            self.assertEqual(score["refutations"][0]["reproduction"], "unadjudicated")
            self.assertEqual(score["usage"], {"nano_aiu": 13, "input_tokens": 6, "output_tokens": 3})

    def test_location_matches_by_line_overlap_when_names_differ(self):
        with tempfile.TemporaryDirectory() as tmp:
            run = write_run(tmp, "1" * 32, properties=[prop("P1", "refuted", "function-zzz", (130,))],
                            findings=[finding("P1", "function-zzz", (130,))])
            score = scoring.score_case(buggy_case(), scoring.load_run(run))
            self.assertTrue(score["location_hit"])

    def test_other_function_is_not_a_hit(self):
        with tempfile.TemporaryDirectory() as tmp:
            run = write_run(tmp, "1" * 32, properties=[prop("P1", "refuted", "function-bbb", (310,))],
                            findings=[finding("P1", "function-bbb", (310,))], selected=("function-bbb",))
            score = scoring.score_case(buggy_case(), scoring.load_run(run))
            self.assertFalse(score["location_hit"])
            self.assertFalse(score["defect_function_inspected"])

    def test_reproduction_results_are_attached(self):
        with tempfile.TemporaryDirectory() as tmp:
            run = write_run(tmp, "1" * 32, properties=[prop("P1", "refuted")], findings=[finding("P1")])
            repro = {"run_id": "1" * 32, "properties": {"P1": {"status": "confirmed", "test": "t.smt2"}}}
            score = scoring.score_case(buggy_case(), scoring.load_run(run), reproduction=repro)
            self.assertEqual(score["refutations"][0]["reproduction"], "confirmed")
            stale = {"run_id": "9" * 32, "properties": {"P1": {"status": "confirmed"}}}
            with self.assertRaises(ValueError):
                scoring.score_case(buggy_case(), scoring.load_run(run), reproduction=stale)
            bad = {"run_id": "1" * 32, "properties": {"P1": {"status": "probably"}}}
            with self.assertRaises(ValueError):
                scoring.score_case(buggy_case(), scoring.load_run(run), reproduction=bad)

    def test_missing_run_scores_as_not_run(self):
        score = scoring.score_case(clean_case(), None)
        self.assertEqual(score["run_status"], "not-run")
        self.assertEqual(score["refutations"], [])


class AggregateTests(unittest.TestCase):
    def scores(self, tmp):
        buggy_hit = scoring.score_case(buggy_case("b1"), scoring.load_run(write_run(
            Path(tmp) / "b1", "1" * 32, properties=[prop("P1", "refuted")], findings=[finding("P1")])),
            reproduction={"run_id": "1" * 32, "properties": {"P1": {"status": "confirmed"}}})
        buggy_miss = scoring.score_case(buggy_case("b2"), scoring.load_run(write_run(
            Path(tmp) / "b2", "2" * 32, properties=[prop("P1", "verified"), prop("P2", "resources exhausted")])))
        clean_alarm = scoring.score_case(clean_case("c1"), scoring.load_run(write_run(
            Path(tmp) / "c1", "3" * 32, properties=[prop("P1", "refuted")], findings=[finding("P1")])),
            reproduction={"run_id": "3" * 32, "properties": {"P1": {"status": "not-reproduced"}}})
        clean_quiet = scoring.score_case(clean_case("c2"), scoring.load_run(write_run(
            Path(tmp) / "c2", "4" * 32, properties=[prop("P1", "verified")])))
        not_run = scoring.score_case(clean_case("c3"), None)
        return [buggy_hit, buggy_miss, clean_alarm, clean_quiet, not_run]

    def test_headline_metrics(self):
        with tempfile.TemporaryDirectory() as tmp:
            summary = scoring.aggregate(self.scores(tmp))
        self.assertEqual(summary["cases"], {"buggy": 2, "clean": 3, "scored": 4, "not_run": 1})
        self.assertEqual(summary["refutations"], {"total": 2, "confirmed": 1, "not_reproduced": 1,
                                                  "unconfirmed": 0, "unadjudicated": 0})
        self.assertEqual(summary["confirmed_precision"], 0.5)
        self.assertEqual(summary["recall_location"], 0.5)
        self.assertEqual(summary["recall_confirmed"], 0.5)
        self.assertEqual(summary["clean_cases_with_refutation"], 1)
        self.assertEqual(summary["clean_false_alarms"], 1)
        self.assertEqual(summary["defect_function_inspected"], 1.0)
        self.assertEqual(summary["outcomes"], {"refuted": 2, "verified": 2, "resources exhausted": 1})

    def test_precision_is_none_without_adjudication(self):
        self.assertIsNone(scoring.aggregate([scoring.score_case(clean_case(), None)])["confirmed_precision"])

    def test_judge_columns_are_separate(self):
        with tempfile.TemporaryDirectory() as tmp:
            scores = self.scores(tmp)
            judgments = [
                {"case_id": "b1", "run_id": "1" * 32, "property_id": "P1", "kind": "refutation",
                 "verdict": {"match": "same-defect", "plausibility": 5, "reason": "r"}},
                {"case_id": "c1", "run_id": "3" * 32, "property_id": "P1", "kind": "refutation",
                 "verdict": {"match": "unrelated", "plausibility": 1, "reason": "r"}},
                {"case_id": "b1", "run_id": "1" * 32, "property_id": "P1", "kind": "property",
                 "verdict": {"relevance": "meaningful", "reason": "r"}},
                {"case_id": "b1", "run_id": "0" * 32, "property_id": "P1", "kind": "refutation",
                 "verdict": {"match": "unrelated", "plausibility": 1, "reason": "stale run"}},
            ]
            summary = scoring.aggregate(scores, judgments)
        self.assertEqual(summary["judge"]["refutation_match"], {"same-defect": 1, "unrelated": 1})
        self.assertEqual(summary["judge"]["recall_same_defect"], 0.5)
        self.assertEqual(summary["judge"]["property_relevance"], {"meaningful": 1})
        self.assertEqual(summary["confirmed_precision"], 0.5)   # unchanged by the judge

    def test_markdown_report_lists_cases_and_separates_judge(self):
        with tempfile.TemporaryDirectory() as tmp:
            scores = self.scores(tmp)
            text = scoring.render_markdown(scoring.aggregate(scores), scores)
        self.assertIn("| b1 | buggy |", text)
        self.assertIn("Mechanical metrics", text)
        self.assertIn("LLM judge", text)
        self.assertIn("conditional MODEL refutation", text)


class ScoreAllTests(unittest.TestCase):
    def test_score_all_reads_layout_and_writes_outputs(self):
        from evaluation.tests.helpers import write_case
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("b1"))
            write_run(Path(tmp) / "runs" / "b1", "1" * 32, properties=[prop("P1", "refuted")],
                      findings=[finding("P1")])
            (Path(tmp) / "cases" / "b1" / "reproduction.json").write_text(json.dumps(
                {"run_id": "1" * 32, "properties": {"P1": {"status": "confirmed"}}}), encoding="utf-8")
            summary = scoring.score_all(tmp)
            self.assertEqual(summary["refutations"]["confirmed"], 1)
            self.assertTrue((Path(tmp) / "scores" / "scores.json").exists())
            self.assertTrue((Path(tmp) / "scores" / "scores.md").exists())


if __name__ == "__main__":
    unittest.main()
