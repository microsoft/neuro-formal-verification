# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import asyncio
import json
import tempfile
import unittest
from pathlib import Path

from evaluation.real_prs import dataset, pipeline, scoring
from evaluation.tests.helpers import buggy_case, clean_case, finding, prop, write_case, write_run

RUN = "1" * 32


def setup(tmp):
    write_case(tmp, buggy_case("b1"))
    write_case(tmp, clean_case("c1"))
    write_case(tmp, buggy_case("b2"))
    write_run(Path(tmp) / "runs" / "b1", RUN, properties=[prop("P1", "refuted")], findings=[finding("P1")])
    write_run(Path(tmp) / "runs" / "c1", RUN, status="running")


def record(tmp, item_ids, error=False):
    for item_id in item_ids:
        kind = item_id.rsplit("/", 1)[1]
        name = {"verdict": "verdicts.jsonl", "coverage": "coverage.jsonl"}.get(kind, "judgments.jsonl")
        path = Path(tmp) / "judge" / name
        path.parent.mkdir(exist_ok=True)
        row = {"item_id": item_id, "case_id": item_id.split("/")[0], "run_id": item_id.split("/")[1],
               "kind": kind, "verdict": None if error else {"ok": True}}
        with path.open("a") as handle:
            handle.write(json.dumps(row) + "\n")


class ProgressTests(unittest.TestCase):
    def test_expected_items_cover_all_three_judges(self):
        with tempfile.TemporaryDirectory() as tmp:
            setup(tmp)
            run = scoring.load_run(Path(tmp) / "runs" / "b1" / RUN)
            ids = pipeline.expected_item_ids(buggy_case("b1"), run)
        self.assertEqual(sorted(ids), sorted([f"b1/{RUN}/P1/property", f"b1/{RUN}/P1/refutation",
                                              f"b1/{RUN}/verdict", f"b1/{RUN}/coverage"]))

    def test_progress_counts_done_and_invalid(self):
        with tempfile.TemporaryDirectory() as tmp:
            setup(tmp)
            run = scoring.load_run(Path(tmp) / "runs" / "b1" / RUN)
            self.assertEqual(pipeline.judge_progress(tmp, buggy_case("b1"), run),
                             {"expected": 4, "done": 0, "invalid": 0})
            record(tmp, [f"b1/{RUN}/verdict", f"b1/{RUN}/coverage"])
            record(tmp, [f"b1/{RUN}/P1/property"], error=True)
            self.assertEqual(pipeline.judge_progress(tmp, buggy_case("b1"), run),
                             {"expected": 4, "done": 2, "invalid": 1})

    def test_pending_cases_are_completed_runs_with_missing_judgements(self):
        with tempfile.TemporaryDirectory() as tmp:
            setup(tmp)
            self.assertEqual([c["id"] for c, _ in pipeline.pending_cases(dataset.load_dataset(tmp), tmp)], ["b1"])
            record(tmp, [f"b1/{RUN}/P1/property", f"b1/{RUN}/P1/refutation", f"b1/{RUN}/verdict",
                         f"b1/{RUN}/coverage"])
            self.assertEqual(pipeline.pending_cases(dataset.load_dataset(tmp), tmp), [])

    def test_evaluate_once_judges_each_pending_case(self):
        calls = []

        async def judge_case(case, run_dir):
            calls.append((case["id"], Path(run_dir).name))

        with tempfile.TemporaryDirectory() as tmp:
            setup(tmp)
            judged = asyncio.run(pipeline.evaluate_once(dataset.load_dataset(tmp), tmp, judge_case))
        self.assertEqual((judged, calls), (1, [("b1", RUN)]))

    def test_active_runs(self):
        with tempfile.TemporaryDirectory() as tmp:
            setup(tmp)
            self.assertEqual(pipeline.active_runs(dataset.load_dataset(tmp), tmp), 1)


class ConcurrencyTests(unittest.TestCase):
    def test_pending_cases_are_judged_concurrently_up_to_the_limit(self):
        state = {"active": 0, "peak": 0}

        async def judge_case(case, run_dir):
            state["active"] += 1
            state["peak"] = max(state["peak"], state["active"])
            await asyncio.sleep(0.01)
            state["active"] -= 1

        with tempfile.TemporaryDirectory() as tmp:
            for i in range(5):
                write_case(tmp, clean_case(f"c{i}"))
                write_run(Path(tmp) / "runs" / f"c{i}", RUN, properties=[prop("P1", "verified")])
            judged = asyncio.run(pipeline.evaluate_once(dataset.load_dataset(tmp), tmp, judge_case, parallel=2))
        self.assertEqual((judged, state["peak"]), (5, 2))
