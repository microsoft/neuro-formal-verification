# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import json
import tempfile
import unittest
from pathlib import Path

from evaluation.real_prs import dataset, scoring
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
            data, out = Path(tmp) / "dataset", Path(tmp) / "out"
            write_case(data, buggy_case("b1"))
            write_run(out / "runs" / "b1", "1" * 32, properties=[prop("P1", "refuted")],
                      findings=[finding("P1")])
            # Reproduction results are bound to a run, so they live with the outputs.
            (out / "reproductions").mkdir()
            (out / "reproductions" / "b1.json").write_text(json.dumps(
                {"run_id": "1" * 32, "properties": {"P1": {"status": "confirmed"}}}), encoding="utf-8")
            summary = scoring.score_all(dataset.load_dataset(data), out)
            self.assertEqual(summary["refutations"]["confirmed"], 1)
            self.assertTrue((out / "scores" / "scores.json").exists())
            self.assertTrue((out / "scores" / "scores.md").exists())
            self.assertFalse((data / "scores").exists())


if __name__ == "__main__":
    unittest.main()


def verdict_row(case_id, decision, run_id="1" * 32, blocking=None, error=None):
    verdict = None if error else {"decision": decision, "confidence": 3, "reason": "r",
                                  "blocking_issue": blocking if decision == "reject" else None}
    return {"item_id": f"{case_id}/{run_id}/verdict", "case_id": case_id, "run_id": run_id,
            "kind": "verdict", "verdict": verdict, **({"error": error} if error else {})}


def coverage_row(case_id, labels, coverage=None, run_id="1" * 32):
    verdict = {"properties": [{"id": k, "label": v, "reason": "r"} for k, v in labels.items()], "reason": "r"}
    if coverage:
        verdict.update(coverage=coverage, missing_property=None if coverage == "covered" else "x")
    return {"item_id": f"{case_id}/{run_id}/coverage", "case_id": case_id, "run_id": run_id,
            "kind": "coverage", "verdict": verdict}


class JudgeMetricTests(unittest.TestCase):
    def scores(self, tmp):
        out = []
        for case, props in ((buggy_case("b1"), [prop("P1", "refuted"), prop("P2", "verified")]),
                            (buggy_case("b2"), [prop("P1", "verified")]),
                            (buggy_case("b3"), [prop("P1", "resources exhausted")]),
                            (clean_case("c1"), [prop("P1", "verified"), prop("P2", "verified")]),
                            (clean_case("c2"), [prop("P1", "refuted")])):
            run = scoring.load_run(write_run(Path(tmp) / case["id"], "1" * 32, properties=props))
            out.append(scoring.score_case(case, run))
        return out

    def test_wilson_interval(self):
        low, high = scoring.wilson(8, 10)
        self.assertAlmostEqual(low, 0.4902, places=3)
        self.assertAlmostEqual(high, 0.9433, places=3)
        self.assertIsNone(scoring.wilson(0, 0))

    def test_score_case_exposes_property_status_and_defect(self):
        with tempfile.TemporaryDirectory() as tmp:
            b1 = self.scores(tmp)[0]
        self.assertEqual(b1["property_status"], {"P1": "refuted", "P2": "verified"})
        self.assertEqual(b1["defect"]["function"], "get_bound")

    def test_verdict_confusion_matrix_metrics(self):
        hit = {"property_id": "P1", "path": "src/math/lp/lar_solver.cpp", "lines": [125, 125],
               "description": "x"}
        with tempfile.TemporaryDirectory() as tmp:
            scores = self.scores(tmp)
        rows = [verdict_row("b1", "reject", blocking=hit), verdict_row("b2", "accept"),
                verdict_row("b3", "reject", blocking={**hit, "path": "src/other.cpp"}),
                verdict_row("c1", "accept"), verdict_row("c2", "reject", blocking=hit),
                verdict_row("b1", "accept", run_id="9" * 32)]   # stale run: ignored
        m = scoring.verdict_metrics(scores, rows)
        self.assertEqual((m["tp"], m["fp"], m["tn"], m["fn"]), (2, 1, 1, 1))
        self.assertAlmostEqual(m["precision"], 2 / 3)
        self.assertAlmostEqual(m["recall"], 2 / 3)
        self.assertAlmostEqual(m["fpr"], 1 / 2)
        self.assertAlmostEqual(m["fnr"], 1 / 3)
        self.assertAlmostEqual(m["f1"], 2 / 3)
        self.assertAlmostEqual(m["accuracy"], 3 / 5)
        self.assertEqual(m["right_reason"], 1)
        self.assertEqual((m["judged"], m["invalid"], m["missing"]), (5, 0, 0))
        self.assertEqual(set(m["ci"]), {"precision", "recall", "fpr", "fnr"})

    def test_invalid_and_missing_verdicts_are_reported_not_counted(self):
        with tempfile.TemporaryDirectory() as tmp:
            scores = self.scores(tmp)
        m = scoring.verdict_metrics(scores, [verdict_row("b1", None, error="bad"), verdict_row("c1", "accept")])
        self.assertEqual((m["judged"], m["invalid"], m["missing"]), (1, 1, 3))
        self.assertEqual((m["tn"], m["tp"]), (1, 0))
        self.assertIsNone(m["precision"])

    def test_coverage_metrics_and_funnel(self):
        with tempfile.TemporaryDirectory() as tmp:
            scores = self.scores(tmp)
        rows = [coverage_row("b1", {"P1": "detects", "P2": "related"}, "covered"),
                coverage_row("b2", {"P1": "detects"}, "covered"),
                coverage_row("b3", {"P1": "related"}, "partial"),
                coverage_row("c1", {"P1": "holds", "P2": "violated"}),
                coverage_row("c2", {"P1": "holds"})]
        verdicts = [verdict_row("b1", "reject", blocking={"description": "x"}), verdict_row("b2", "accept")]
        m = scoring.coverage_metrics(scores, rows)
        self.assertEqual(m["buggy_judged"], 3)
        self.assertAlmostEqual(m["property_set_recall"], 2 / 3)
        self.assertAlmostEqual(m["relaxed_recall"], 1.0)
        self.assertAlmostEqual(m["property_precision_micro"], 2 / 4)
        self.assertAlmostEqual(m["property_precision_macro"], (1 / 2 + 1 + 0) / 3)
        self.assertEqual(m["detecting_properties"], 2)
        self.assertAlmostEqual(m["conversion"], 1 / 2)     # b1/P1 refuted
        self.assertAlmostEqual(m["false_proof"], 1 / 2)    # b2/P1 verified
        self.assertAlmostEqual(m["exhaustion"], 0.0)
        self.assertEqual(m["clean_properties"], 3)
        self.assertAlmostEqual(m["specificity"], 2 / 3)
        funnel = {f["case_id"]: f for f in scoring.funnel(scores, rows, verdicts)}
        self.assertEqual(funnel["b1"], {"case_id": "b1", "inspected": True, "covered": "covered",
                                        "detecting_refuted": True, "confirmed": False, "rejected": True})
        self.assertEqual(funnel["b2"]["rejected"], False)
        self.assertIsNone(funnel["b3"]["rejected"])
        self.assertNotIn("c1", funnel)

    def test_markdown_reports_both_holistic_judges_and_funnel(self):
        with tempfile.TemporaryDirectory() as tmp:
            scores = self.scores(tmp)
        summary = scoring.aggregate(scores, (), [verdict_row("b1", "reject", blocking={"description": "x"})],
                                    [coverage_row("b1", {"P1": "detects", "P2": "related"}, "covered")])
        text = scoring.render_markdown(summary, scores)
        for needle in ("## LLM judge: merge verdict", "| Precision |", "| FP rate |", "| FN rate |", "| F1 |",
                       "## LLM judge: property coverage", "| Property-set recall (completeness) |",
                       "| Property precision (micro) |", "| False-proof rate |", "## Detection funnel",
                       "| b1 | yes | covered | yes | no | reject |"):
            self.assertIn(needle, text)
