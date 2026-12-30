# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Command line: `python -m evaluation.real_prs <command> --dataset <dataset> --out <output-dir> ...`.

The evaluation consumes a preprocessed dataset (see `dataset`) and never
mines, clones, fetches or labels; producing datasets is the job of
`data/mining/real-prs`. Everything the evaluation writes (run plan, NFV runs,
judge rows, scores) goes to the output directory. Both should live outside
this repository.
"""

from __future__ import annotations

import argparse
import asyncio
import json
import stat
import subprocess
from pathlib import Path

from . import artifacts, dashboard, holistic, judge, pipeline, runner, scoring
from .dataset import check_commits, load_dataset

SMOKE_ITEM = {
    "kind": "refutation", "case_id": "smoke", "run_id": "smoke", "property_id": "P1",
    "item_id": "smoke/smoke/P1/refutation",
    "payload": {
        "change_intent": "Clamp the index so that get(i) never reads past the end of the buffer.",
        "location": {"path": "src/util/buffer.h", "function": "get", "changed_lines": [42]},
        "property": "For every i, get(i) reads only positions below size().",
        "source_quote": "return m_data[std::min(i, m_size)];",
        "formal_postconditions": ["0 <= idx < size"],
        "assumptions": ["size >= 0"],
        "counterexample_inputs": {"i": 5, "size": 5},
        "recorded_defect": {"path": "src/util/buffer.h", "function": "get", "lines": [40, 44],
                            "property": "get(i) must clamp to size()-1, not size()."},
    },
}


def _dataset(args):
    return load_dataset(args.dataset)


def _out(args):
    return Path(args.out).expanduser().resolve()


def cmd_validate(args):
    ds = _dataset(args)
    valid, invalid = ds.scan()
    counts = {}
    for _, case in valid:
        key = (case["label"], case["label_status"])
        counts[key] = counts.get(key, 0) + 1
    for (label, status), n in sorted(counts.items()):
        print(f"{label:6} label:{status:12} {n}")
    print(f"{len(valid)} valid cases in {ds.name}")
    problems = list(invalid)
    if not args.skip_commit_check and not invalid:
        problems += check_commits(ds)
    if problems:
        raise SystemExit("\n".join(problems))


def cmd_status(args):
    """One line per active case: id, latest run status (or not-started) and number of runs."""
    out = _out(args)
    for _, case in _dataset(args).cases():
        root = out / "runs" / case["id"]
        runs = [d for d in root.iterdir() if (d / "status.json").is_file()] if root.is_dir() else []
        latest = scoring.latest_run(root) if runs else None
        status = scoring.load_run(latest)["status"] if latest else "not-started"
        print(f"{case['id']}\t{status}\t{len(runs)}")


def cmd_plan(args):
    out = _out(args)
    script = runner.render_script(_dataset(args), out, model=args.model,
                                  backend=args.backend, runtime=args.runtime, image=args.image,
                                  nfv_cli=args.nfv_cli, case_ids=set(args.cases) if args.cases else None)
    out.mkdir(parents=True, exist_ok=True)
    path = out / "run-plan.sh"
    path.write_text(script, encoding="utf-8")
    path.chmod(path.stat().st_mode | stat.S_IXUSR)
    print(f"wrote {path} (not executed; every start is billable)")


def cmd_score(args):
    summary = scoring.score_all(_dataset(args), _out(args))
    print(json.dumps({k: summary[k] for k in ("cases", "refutations", "confirmed_precision",
                                              "recall_location", "recall_confirmed")}, indent=2))
    print(f"wrote {_out(args) / 'scores'}")


def _excerpt(repo, head):
    """Head-side source lines from the dataset repository, for judge prompts."""
    def read(path, first, last):
        result = subprocess.run(["git", "-C", str(repo), "show", f"{head}:{path}"], capture_output=True)
        if result.returncode:
            return None
        lines = result.stdout.decode("utf-8", errors="replace").splitlines()
        return "\n".join(f"{n}: {lines[n - 1]}" for n in range(first, min(last, len(lines)) + 1))
    return read


async def _with_chat(model, work, concurrency=1):
    from nfv.shared.copilot_client import CopilotChat
    async with CopilotChat(model=model, concurrency=concurrency) as chat:
        return await work(chat)


def cmd_judge(args):
    ds, data = _dataset(args), _out(args)
    items, reviewer_models = [], set()
    for _, case in ds.cases():
        if args.cases and case["id"] not in args.cases:
            continue
        run_dir = scoring.latest_run(data / "runs" / case["id"])
        if run_dir is None:
            continue
        run = scoring.load_run(run_dir)
        reviewer_models.add(run["model"])
        items += judge.build_items(case, ds.intent(case), run, _excerpt(ds.repo(case), case["head_sha"]))
    judge.check_independence(args.model, reviewer_models, args.allow_same_model)
    if not items:
        print("no NFV runs to judge")
        return
    out = data / "judge" / "judgments.jsonl"
    rows = asyncio.run(_with_chat(args.model, lambda chat: judge.run_judge(
        items, chat, model=args.model, out=out, timeout=args.timeout)))
    print(f"judged {len(rows)} new items ({sum(r['verdict'] is None for r in rows)} invalid); wrote {out}")


def _diff_text(ds, case, ref):
    try:
        return dashboard.case_diff(ds.root, case["id"], ref)["diff"]
    except (KeyError, LookupError):
        return None


def make_case_judge(ds, data, chat, args, judged=None):
    """All LLM-judge work for one case's completed run: per-item, merge verdict and coverage.

    Appends the IDs of cases actually judged to `judged`.
    """
    out = data / "judge"

    async def judge_case(case, run_dir):
        if args.cases and case["id"] not in args.cases:
            return
        if judged is not None:
            judged.append(case["id"])
        run = scoring.load_run(run_dir)
        judge.check_independence(args.model, {run["model"]}, args.allow_same_model)
        intent = ds.intent(case)
        excerpt = _excerpt(ds.repo(case), case["head_sha"])
        expected = set(pipeline.expected_item_ids(case, run))

        reader = artifacts.ArtifactReader(run_dir)
        verdict = holistic.verdict_item(case, run_dir)
        verdict["prompt"] = holistic.verdict_prompt(reader)

        async def ask_verdict(item, prompt):
            response = await holistic.ask_with_tools(chat, holistic.VERDICT_SYSTEM, prompt, reader.sdk_tools(),
                                                     timeout=args.verdict_timeout)
            response.extra = {"artifact_coverage": reader.coverage()}
            return response

        async def ask_plain(item, prompt):
            return await chat.ask(holistic.COVERAGE_SYSTEM, prompt, timeout=args.timeout)

        evidence = (case.get("defect") or {}).get("evidence") or []
        fix = _diff_text(ds, case, evidence[0]["ref"]) if case["label"] == "buggy" and evidence else None
        coverage = holistic.coverage_item(case, intent, run, change_diff=_diff_text(ds, case, None),
                                          fix_diff=fix, excerpt=excerpt)
        work = [judge.run_judge(judge.build_items(case, intent, run, excerpt), chat, model=args.model,
                                out=out / "judgments.jsonl", timeout=args.timeout),
                holistic.run_items([verdict], ask_verdict, model=args.model, out=out / "verdicts.jsonl",
                                   system=holistic.VERDICT_SYSTEM,
                                   parse=lambda item, text: holistic.parse_decision(text))]
        if coverage["item_id"] in expected:
            work.append(holistic.run_items(
                [coverage], ask_plain, model=args.model, out=out / "coverage.jsonl", system=holistic.COVERAGE_SYSTEM,
                parse=lambda item, text: holistic.parse_coverage(text, item["label"], item["property_ids"])))
        await asyncio.gather(*work)
        progress = pipeline.judge_progress(data, case, run)
        print(f"{case['id']}: LLM judge {progress['done']}/{progress['expected']} "
              f"({progress['invalid']} invalid)", flush=True)

    return judge_case


def cmd_evaluate(args):
    ds, data = _dataset(args), _out(args)
    judged = []

    async def work(chat):
        judge_case = make_case_judge(ds, data, chat, args, judged)
        if args.once:
            await pipeline.evaluate_once(ds, data, judge_case, parallel=args.parallel)
        else:
            await pipeline.watch(ds, data, judge_case, args.interval, parallel=args.parallel)

    asyncio.run(_with_chat(args.model, work, concurrency=args.parallel * 2))
    print(f"evaluated {len(judged)} case run(s); scores: python -m evaluation.real_prs score "
          f"--dataset {ds.root} --out {data}")


def cmd_judge_smoke(args):
    out = _out(args) / "judge" / "smoke.jsonl"
    rows = asyncio.run(_with_chat(args.model, lambda chat: judge.run_judge(
        [SMOKE_ITEM], chat, model=args.model, out=out, timeout=args.timeout)))
    print(json.dumps(rows, indent=2) if rows else f"already judged in {out}")


def cmd_human_sample(args):
    data = _out(args)
    rows = [r for r in judge.latest_rows(data / "judge" / "judgments.jsonl") if r.get("verdict")]
    chosen = set(judge.human_sample(rows, args.fraction, args.seed))
    out = data / "judge" / "human-labels.todo.jsonl"
    with out.open("w", encoding="utf-8") as handle:
        for row in rows:
            if row["item_id"] in chosen:
                field = "match" if row["kind"] == "refutation" else "relevance"
                handle.write(json.dumps({"item_id": row["item_id"], field: None, "notes": ""}) + "\n")
    print(f"wrote {len(chosen)} items to {out}; fill them in blind to the judge and save as human-labels.jsonl")


def cmd_agreement(args):
    data = _out(args)
    human_path = data / "judge" / "human-labels.jsonl"
    human = [json.loads(line) for line in human_path.read_text(encoding="utf-8").splitlines() if line.strip()]
    result = judge.agreement(judge.latest_rows(data / "judge" / "judgments.jsonl"), human)
    (data / "judge" / "agreement.json").write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(result, indent=2))


def cmd_dashboard(args):
    dashboard.serve(Path(args.dataset).expanduser().resolve(), _out(args), args.host, args.port)


def main(argv=None):
    parser = argparse.ArgumentParser(prog="python -m evaluation.real_prs", description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)

    def command(name, func, help_text, dataset=True, out=True):
        p = sub.add_parser(name, help=help_text)
        if dataset:
            p.add_argument("--dataset", required=True, help="Preprocessed dataset directory (read-only)")
        if out:
            p.add_argument("--out", required=True, help="Output directory for runs, judge rows and scores")
        p.set_defaults(func=func)
        return p

    p = command("validate", cmd_validate, "Validate the dataset: manifest, cases, diffs and commits", out=False)
    p.add_argument("--skip-commit-check", action="store_true", help="Do not check commits in the dataset repos")
    command("status", cmd_status, "Print each case's latest NFV run status and run count (TSV)")
    p = command("plan", cmd_plan, "Write <out>/run-plan.sh with NFV commands (never executed)")
    p.add_argument("--model", required=True)
    p.add_argument("--backend", choices=runner.BACKENDS, default="dafny")
    p.add_argument("--runtime", choices=("native", "docker"), default="native")
    p.add_argument("--image")
    p.add_argument("--nfv-cli", default="nfv-workflow")
    p.add_argument("--cases", nargs="*")
    command("score", cmd_score, "Mechanical scoring; writes scores/")
    for name, func, text in (("judge", cmd_judge, "LLM-judge the latest run of each case (billable)"),
                             ("judge-smoke", cmd_judge_smoke, "Judge one synthetic item (billable)")):
        p = command(name, func, text, dataset=name == "judge")
        p.add_argument("--model", required=True, help="Judge model; should differ from the reviewer's")
        p.add_argument("--timeout", type=float, default=180.0)
        if name == "judge":
            p.add_argument("--cases", nargs="*")
            p.add_argument("--allow-same-model", action="store_true")
    p = command("evaluate", cmd_evaluate,
                "LLM-judge each case as soon as its NFV run completes: per-item, merge verdict and "
                "property coverage (billable)")
    p.add_argument("--model", required=True, help="Judge model; should differ from the reviewer's")
    p.add_argument("--cases", nargs="*")
    p.add_argument("--once", action="store_true", help="Judge what is pending now, then exit (default: watch)")
    p.add_argument("--interval", type=float, default=30.0, help="Watch polling interval in seconds")
    p.add_argument("--parallel", type=int, default=4, help="Cases judged concurrently")
    p.add_argument("--timeout", type=float, default=300.0, help="Per-answer timeout (seconds)")
    p.add_argument("--verdict-timeout", type=float, default=1200.0,
                   help="Timeout for one agentic merge-verdict session (seconds)")
    p.add_argument("--allow-same-model", action="store_true")
    p = command("human-sample", cmd_human_sample, "Sample judged items for blind human labelling", dataset=False)
    p.add_argument("--fraction", type=float, default=0.3)
    p.add_argument("--seed", type=int, default=0)
    command("agreement", cmd_agreement, "Judge vs human agreement and Cohen's kappa", dataset=False)
    p = command("dashboard", cmd_dashboard, "Serve a live, read-only progress dashboard")
    p.add_argument("--host", default="0.0.0.0")
    p.add_argument("--port", type=int, default=8765)
    args = parser.parse_args(argv)
    args.func(args)


if __name__ == "__main__":
    main()
