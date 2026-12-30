# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Judge each case as soon as its NFV run completes.

A case's pipeline status is `running` while NFV works, `evaluating` once the
NFV run has completed but not every LLM-judge item for that run has a valid
verdict, and `completed` when all of them do. The judge items of a run are:

- the per-item judge (`judgments.jsonl`): one `property` item per property and
  one `refutation` item per refuted property;
- the merge-verdict judge (`verdicts.jsonl`): one `verdict` item;
- the property-coverage judge (`coverage.jsonl`): one `coverage` item, for
  buggy cases and for clean cases with at least one property.

`watch` polls the experiment directory, judges every case whose latest run has
completed and still has missing items, and stops when no NFV run is active and
nothing is left to judge. Each case/run is attempted at most once per watch, so
an answer that stays invalid is reported instead of retried (and billed) forever.
"""

from __future__ import annotations

import asyncio
from pathlib import Path

from . import judge, schema, scoring

JUDGE_FILES = {"item": "judgments.jsonl", "verdict": "verdicts.jsonl", "coverage": "coverage.jsonl"}


def expected_item_ids(case, run) -> list[str]:
    ids = [item["item_id"] for item in judge.build_items(case, "", run)]
    ids.append(f"{case['id']}/{run['run_id']}/verdict")
    if case["label"] == "buggy" or run["properties"]:
        ids.append(f"{case['id']}/{run['run_id']}/coverage")
    return ids


def latest_judge_rows(data_dir) -> dict:
    """Latest row per item id across all judge files."""
    rows = {}
    for name in JUDGE_FILES.values():
        for row in judge.latest_rows(Path(data_dir) / "judge" / name):
            rows[row["item_id"]] = row
    return rows


def judge_progress(data_dir, case, run, rows=None) -> dict:
    rows = latest_judge_rows(data_dir) if rows is None else rows
    expected = expected_item_ids(case, run)
    done = sum(bool((rows.get(i) or {}).get("verdict")) for i in expected)
    invalid = sum(i in rows and not rows[i].get("verdict") for i in expected)
    return {"expected": len(expected), "done": done, "invalid": invalid}


def pending_cases(data_dir) -> list[tuple[dict, Path]]:
    """(case, run_dir) for each case whose latest run completed and lacks valid judgements."""
    data_dir = Path(data_dir)
    rows, pending = latest_judge_rows(data_dir), []
    for _, case in schema.iter_cases(data_dir):
        run_dir = scoring.latest_run(data_dir / "runs" / case["id"])
        if run_dir is None:
            continue
        run = scoring.load_run(run_dir)
        if run["status"] != "completed":
            continue
        progress = judge_progress(data_dir, case, run, rows)
        if progress["done"] < progress["expected"]:
            pending.append((case, run_dir))
    return pending


def active_runs(data_dir) -> int:
    data_dir = Path(data_dir)
    count = 0
    for _, case in schema.iter_cases(data_dir):
        run_dir = scoring.latest_run(data_dir / "runs" / case["id"])
        if run_dir is not None and scoring.load_run(run_dir)["status"] == "running":
            count += 1
    return count


async def evaluate_once(data_dir, judge_case, attempted=None, parallel=4) -> int:
    """Run `judge_case(case, run_dir)` for pending cases not yet attempted, `parallel` at a time."""
    attempted = set() if attempted is None else attempted
    todo = []
    for case, run_dir in pending_cases(data_dir):
        key = (case["id"], Path(run_dir).name)
        if key not in attempted:
            attempted.add(key)
            todo.append((case, run_dir))
    limit = asyncio.Semaphore(max(1, parallel))

    async def one(case, run_dir):
        async with limit:
            await judge_case(case, run_dir)

    await asyncio.gather(*(one(case, run_dir) for case, run_dir in todo))
    return len(todo)


async def watch(data_dir, judge_case, interval=30.0, log=print, parallel=4) -> set:
    attempted: set = set()
    while True:
        judged = await evaluate_once(data_dir, judge_case, attempted, parallel)
        if judged:
            log(f"judged {judged} case(s)")
        if not judged and active_runs(data_dir) == 0:
            left = [c["id"] for c, d in pending_cases(data_dir) if (c["id"], Path(d).name) not in attempted]
            if not left:
                return attempted
        await asyncio.sleep(interval)
