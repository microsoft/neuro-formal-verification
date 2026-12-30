# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import asyncio
import json
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace

from evaluation.real_prs import judge, scoring
from evaluation.tests.helpers import buggy_case, clean_case, finding, prop, write_run


class FakeChat:
    def __init__(self, answers):
        self.answers = list(answers)
        self.prompts = []

    async def ask(self, system, prompt, timeout=180.0):
        self.prompts.append((system, prompt))
        return SimpleNamespace(text=self.answers.pop(0), nano_aiu=7)


def build(tmp, case=None):
    case = case or buggy_case()
    run = scoring.load_run(write_run(tmp, "1" * 32,
                                     properties=[prop("P1", "refuted"), prop("P2", "verified")],
                                     findings=[finding("P1")]))
    return case, run


class ItemTests(unittest.TestCase):
    def test_one_refutation_item_and_one_property_item_per_property(self):
        with tempfile.TemporaryDirectory() as tmp:
            case, run = build(tmp)
            items = judge.build_items(case, "The intent", run)
        kinds = sorted((item["kind"], item["property_id"]) for item in items)
        self.assertEqual(kinds, [("property", "P1"), ("property", "P2"), ("refutation", "P1")])
        self.assertEqual(len({item["item_id"] for item in items}), 3)

    def test_nfv_explanations_are_withheld(self):
        with tempfile.TemporaryDirectory() as tmp:
            case, run = build(tmp)
            items = judge.build_items(case, "The intent", run)
        payload = json.dumps([item["payload"] for item in items])
        self.assertNotIn("SECRET-SKETCH", payload)
        self.assertNotIn("SECRET-PRESENTATION", payload)
        refutation = next(item for item in items if item["kind"] == "refutation")["payload"]
        self.assertEqual(refutation["counterexample_inputs"], {"x": 3})
        self.assertEqual(refutation["assumptions"], ["x > 0"])
        self.assertEqual(refutation["recorded_defect"]["function"], "get_bound")
        self.assertNotIn("label", json.dumps(refutation).lower().replace("labelled", ""))

    def test_clean_case_states_no_known_defect(self):
        with tempfile.TemporaryDirectory() as tmp:
            case, run = build(tmp, clean_case())
            items = judge.build_items(case, "Intent", run)
        refutation = next(item for item in items if item["kind"] == "refutation")["payload"]
        self.assertIsNone(refutation["recorded_defect"])

    def test_source_excerpt_hook(self):
        with tempfile.TemporaryDirectory() as tmp:
            case, run = build(tmp)
            items = judge.build_items(case, "Intent", run,
                                      excerpt=lambda path, first, last: f"{path}:{first}-{last}")
        self.assertEqual(items[0]["payload"]["source_excerpt"], "src/math/lp/lar_solver.cpp:110-150")


class ParseTests(unittest.TestCase):
    def test_valid_verdicts(self):
        self.assertEqual(judge.parse_verdict('{"match":"same-defect","plausibility":4,"reason":"r"}',
                                             "refutation")["match"], "same-defect")
        self.assertEqual(judge.parse_verdict('```json\n{"relevance":"trivial","reason":"r"}\n```',
                                             "property")["relevance"], "trivial")

    def test_invalid_verdicts_raise(self):
        bad = ['not json', '{"match":"maybe","plausibility":3,"reason":"r"}',
               '{"match":"same-defect","plausibility":9,"reason":"r"}',
               '{"match":"same-defect","plausibility":3}',
               '{"match":"same-defect","plausibility":3,"reason":"r","extra":1}']
        for text in bad:
            with self.subTest(text=text), self.assertRaises(judge.JudgeError):
                judge.parse_verdict(text, "refutation")


class RunJudgeTests(unittest.TestCase):
    def test_writes_rows_and_resumes(self):
        with tempfile.TemporaryDirectory() as tmp:
            case, run = build(tmp)
            items = judge.build_items(case, "Intent", run)
            out = Path(tmp) / "judgments.jsonl"
            answers = ['{"relevance":"meaningful","reason":"r"}'] * 2 + [
                '{"match":"same-defect","plausibility":4,"reason":"r"}']
            chat = FakeChat(answers)
            rows = asyncio.run(judge.run_judge(items, chat, model="judge-m", out=out))
            self.assertEqual(len(rows), 3)
            self.assertEqual(len(out.read_text().splitlines()), 3)
            row = json.loads(out.read_text().splitlines()[0])
            for key in ("item_id", "case_id", "run_id", "property_id", "kind", "verdict",
                        "model", "prompt_sha256", "rubric_version", "judged_at"):
                self.assertIn(key, row)
            system = chat.prompts[0][0]
            self.assertIn("same-defect", system)
            again = asyncio.run(judge.run_judge(items, FakeChat([]), model="judge-m", out=out))
            self.assertEqual(again, [])

    def test_invalid_answer_is_retried_once_then_recorded_as_error(self):
        with tempfile.TemporaryDirectory() as tmp:
            case, run = build(tmp)
            items = [i for i in judge.build_items(case, "Intent", run) if i["kind"] == "refutation"]
            out = Path(tmp) / "j.jsonl"
            chat = FakeChat(["nope", "still nope"])
            rows = asyncio.run(judge.run_judge(items, chat, model="m", out=out))
            self.assertEqual(len(chat.prompts), 2)
            self.assertIsNone(rows[0]["verdict"])
            self.assertIn("error", rows[0])
            # Errors are not treated as judged; a later run retries them.
            retry = asyncio.run(judge.run_judge(items, FakeChat(
                ['{"match":"unrelated","plausibility":2,"reason":"r"}']), model="m", out=out))
            self.assertEqual(retry[0]["verdict"]["match"], "unrelated")

    def test_judge_model_must_differ_from_reviewer_model(self):
        with self.assertRaises(ValueError):
            judge.check_independence("gpt-x", {"gpt-x"})
        judge.check_independence("other", {"gpt-x"})
        judge.check_independence("gpt-x", {"gpt-x"}, allow_same=True)


class AgreementTests(unittest.TestCase):
    def test_agreement_and_kappa_per_field(self):
        judged = [
            {"item_id": "a", "verdict": {"match": "same-defect"}},
            {"item_id": "b", "verdict": {"match": "unrelated"}},
            {"item_id": "c", "verdict": {"match": "unrelated"}},
            {"item_id": "d", "verdict": {"match": "same-defect"}},
            {"item_id": "e", "verdict": None},
        ]
        human = [{"item_id": "a", "match": "same-defect"}, {"item_id": "b", "match": "unrelated"},
                 {"item_id": "c", "match": "same-defect"}, {"item_id": "d", "match": "same-defect"},
                 {"item_id": "e", "match": "unrelated"}, {"item_id": "z", "match": "unrelated"}]
        result = judge.agreement(judged, human)["match"]
        self.assertEqual(result["n"], 4)
        self.assertAlmostEqual(result["agreement"], 0.75)
        self.assertAlmostEqual(result["kappa"], 0.5)

    def test_sample_for_human_review_is_deterministic(self):
        rows = [{"item_id": str(i)} for i in range(20)]
        first = judge.human_sample(rows, fraction=0.25, seed=3)
        self.assertEqual(len(first), 5)
        self.assertEqual(first, judge.human_sample(rows, fraction=0.25, seed=3))


if __name__ == "__main__":
    unittest.main()
