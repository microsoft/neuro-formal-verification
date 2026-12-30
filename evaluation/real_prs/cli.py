# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Command line: `python -m evaluation.real_prs <command> --data <experiment-dir> ...`.

The experiment directory holds all data (cases, NFV runs, judge outputs,
scores) and should live outside this repository.
"""

from __future__ import annotations

import argparse
import asyncio
import json
import stat
import sys
from pathlib import Path

from . import artifacts, dashboard, holistic, judge, miner, pipeline, runner, schema, scoring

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


def _data(args):
    return Path(args.data).expanduser().resolve()


def cmd_validate(args):
    cases = schema.iter_cases(_data(args), include_rejected=True)
    counts = {}
    for _, case in cases:
        key = (case["label"], case["label_status"])
        counts[key] = counts.get(key, 0) + 1
    for (label, status), n in sorted(counts.items()):
        print(f"{label:6} label:{status:12} {n}")
    print(f"{len(cases)} valid cases")


def cmd_mine(args):
    result = miner.mine(args.repo, args.clone, args.since, branch=args.branch, max_clean=args.max_clean,
                        clean_before=args.clean_before, clean_order=args.clean_order,
                        log=lambda m: print(m, file=sys.stderr))
    out = _data(args) / "candidates" / "candidates.json"
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    kinds = {}
    for c in result["candidates"]:
        if c["files"]["eligible"]:
            for k in c["kinds"]:
                kinds[k] = kinds.get(k, 0) + 1
    print(f"wrote {out}; eligible candidates by kind: {kinds}")


def _review_round_head(repo, number):
    reviews = miner.gh_json("api", f"repos/{repo}/pulls/{number}/reviews?per_page=100") or []
    for review in reviews:
        if review.get("state") == "CHANGES_REQUESTED" and review.get("commit_id"):
            return review["commit_id"], review.get("html_url", "")
    raise SystemExit(f"PR {number} has no changes-requested review with a commit")


def cmd_draft(args):
    data, repo, clone = _data(args), args.repo, args.clone
    pr = miner.gh_json("api", f"repos/{repo}/pulls/{args.number}")
    miner.git(clone, "fetch", "--quiet", "origin", f"pull/{args.number}/head")
    head = args.head or pr["head"]["sha"]
    evidence = [{"kind": args.source, "ref": ref} for ref in args.evidence]
    if args.source == "review-round" and not args.head:
        head, url = _review_round_head(repo, args.number)
        evidence.append({"kind": "changes-requested-review", "ref": url or f"#{args.number}"})
    # NFV diffs base..head, so use the merge base rather than the base-branch tip.
    base = args.base or miner.git(clone, "merge-base", pr["base"]["sha"], head).strip()
    case = {"id": args.id, "repository": repo, "pr": args.number, "base_sha": base, "head_sha": head,
            "label": "clean" if args.source == "clean" else "buggy", "source": args.source,
            "label_status": "inferred", "intent_file": "intent.md",
            "defect": None, "notes": args.notes,
            "provenance": {"title": pr["title"], "author": (pr.get("user") or {}).get("login"),
                           "merged_at": pr.get("merged_at"), "closed_at": pr.get("closed_at"),
                           "pr_head_sha": pr["head"]["sha"],
                           "intent_source": "PR title and current body (edit history not checked)"}}
    if case["label"] == "buggy":
        change = miner.git(clone, "diff", "--no-ext-diff", "--no-textconv", base, head)
        if args.source == "review-round":
            fix = miner.git(clone, "diff", "--no-ext-diff", "--no-textconv", head, pr["head"]["sha"])
        elif args.fix_ref:
            fix = miner.ref_diff(repo, clone, args.fix_ref)
            evidence.append(miner.fix_evidence(args.source, args.fix_ref))
        else:
            fix = ""
        locations = miner.defect_locations(change, fix) if fix else []
        first = locations[0] if locations else {}
        case["defect"] = {"path": first.get("path", ""), "function": first.get("function", ""),
                          "lines": first.get("lines"), "property": "", "evidence": evidence,
                          "location_candidates": locations}
        if case["defect"]["lines"] is None:
            del case["defect"]["lines"]
    directory = schema.write_case(data, case, miner.intent_from_pr(pr["title"], pr.get("body")))
    print(directory)


def cmd_plan(args):
    data = _data(args)
    script = runner.render_script(data, clone=Path(args.clone).expanduser().resolve(), model=args.model,
                                  backend=args.backend, runtime=args.runtime, image=args.image,
                                  nfv_cli=args.nfv_cli, case_ids=set(args.cases) if args.cases else None)
    out = data / "run-plan.sh"
    out.write_text(script, encoding="utf-8")
    out.chmod(out.stat().st_mode | stat.S_IXUSR)
    print(f"wrote {out} (not executed; every start is billable)")


def cmd_score(args):
    summary = scoring.score_all(_data(args))
    print(json.dumps({k: summary[k] for k in ("cases", "refutations", "confirmed_precision",
                                              "recall_location", "recall_confirmed")}, indent=2))
    print(f"wrote {_data(args) / 'scores'}")


def _excerpt(clone, head):
    def read(path, first, last):
        try:
            lines = miner.git(clone, "show", f"{head}:{path}").splitlines()
        except Exception:
            return None
        return "\n".join(f"{n}: {lines[n - 1]}" for n in range(first, min(last, len(lines)) + 1))
    return read


async def _with_chat(model, work, concurrency=1):
    from nfv.shared.copilot_client import CopilotChat
    async with CopilotChat(model=model, concurrency=concurrency) as chat:
        return await work(chat)


def cmd_judge(args):
    data = _data(args)
    items, reviewer_models = [], set()
    for directory, case in schema.iter_cases(data):
        if args.cases and case["id"] not in args.cases:
            continue
        run_dir = scoring.latest_run(data / "runs" / case["id"])
        if run_dir is None:
            continue
        run = scoring.load_run(run_dir)
        reviewer_models.add(run["model"])
        excerpt = _excerpt(args.clone, case["head_sha"]) if args.clone else None
        items += judge.build_items(case, schema.read_intent(directory, case), run, excerpt)
    judge.check_independence(args.model, reviewer_models, args.allow_same_model)
    if not items:
        print("no NFV runs to judge")
        return
    out = data / "judge" / "judgments.jsonl"
    rows = asyncio.run(_with_chat(args.model, lambda chat: judge.run_judge(
        items, chat, model=args.model, out=out, timeout=args.timeout)))
    print(f"judged {len(rows)} new items ({sum(r['verdict'] is None for r in rows)} invalid); wrote {out}")


def _diff_text(data, case, ref, clone):
    try:
        return dashboard.case_diff(data, case["id"], ref, clone=clone)["diff"]
    except (KeyError, LookupError):
        return None


def make_case_judge(data, chat, args, judged=None):
    """All LLM-judge work for one case's completed run: per-item, merge verdict and coverage.

    Appends the IDs of cases actually judged to `judged`.
    """
    clone = Path(args.clone).expanduser().resolve() if args.clone else None
    out = data / "judge"

    async def judge_case(case, run_dir):
        if args.cases and case["id"] not in args.cases:
            return
        if judged is not None:
            judged.append(case["id"])
        run = scoring.load_run(run_dir)
        judge.check_independence(args.model, {run["model"]}, args.allow_same_model)
        intent = schema.read_intent(data / "cases" / case["id"], case)
        source = clone or data / case["repository"].split("/")[1]
        excerpt = _excerpt(source, case["head_sha"]) if source.is_dir() else None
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
        fix = _diff_text(data, case, evidence[0]["ref"], clone) if case["label"] == "buggy" and evidence else None
        coverage = holistic.coverage_item(case, intent, run, change_diff=_diff_text(data, case, None, clone),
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
    data = _data(args)

    judged = []

    async def work(chat):
        judge_case = make_case_judge(data, chat, args, judged)
        if args.once:
            await pipeline.evaluate_once(data, judge_case, parallel=args.parallel)
        else:
            await pipeline.watch(data, judge_case, args.interval, parallel=args.parallel)

    asyncio.run(_with_chat(args.model, work, concurrency=args.parallel * 2))
    print(f"evaluated {len(judged)} case run(s); scores: python -m evaluation.real_prs score --data {data}")


def cmd_judge_smoke(args):
    out = _data(args) / "judge" / "smoke.jsonl"
    rows = asyncio.run(_with_chat(args.model, lambda chat: judge.run_judge(
        [SMOKE_ITEM], chat, model=args.model, out=out, timeout=args.timeout)))
    print(json.dumps(rows, indent=2) if rows else f"already judged in {out}")


def cmd_human_sample(args):
    data = _data(args)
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
    data = _data(args)
    human_path = data / "judge" / "human-labels.jsonl"
    human = [json.loads(line) for line in human_path.read_text(encoding="utf-8").splitlines() if line.strip()]
    result = judge.agreement(judge.latest_rows(data / "judge" / "judgments.jsonl"), human)
    (data / "judge" / "agreement.json").write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(result, indent=2))


def cmd_dashboard(args):
    dashboard.serve(_data(args), args.host, args.port, clone=args.clone)


def main(argv=None):
    parser = argparse.ArgumentParser(prog="python -m evaluation.real_prs", description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)

    def command(name, func, help_text):
        p = sub.add_parser(name, help=help_text)
        p.add_argument("--data", required=True, help="Experiment directory (outside the repository)")
        p.set_defaults(func=func)
        return p

    command("validate", cmd_validate, "Validate every case")
    p = command("mine", cmd_mine, "Collect candidate changes (read-only GitHub API + local clone)")
    p.add_argument("--repo", required=True)
    p.add_argument("--clone", required=True)
    p.add_argument("--since", required=True, help="ISO date, e.g. 2026-01-01")
    p.add_argument("--branch", default="origin/master")
    p.add_argument("--max-clean", type=int, default=40)
    p.add_argument("--clean-before", help="Only clean candidates merged before this ISO date")
    p.add_argument("--clean-order", choices=("oldest", "newest"), default="oldest")
    p = command("draft", cmd_draft, "Draft a case with an inferred label from a PR")
    p.add_argument("--repo", required=True)
    p.add_argument("--clone", required=True)
    p.add_argument("--number", type=int, required=True)
    p.add_argument("--id", required=True)
    p.add_argument("--source", choices=schema.SOURCES, required=True)
    p.add_argument("--fix-ref", help="Fixing/reverting PR (#N) or commit SHA")
    p.add_argument("--evidence", nargs="*", default=[], help="Extra evidence refs")
    p.add_argument("--base")
    p.add_argument("--head")
    p.add_argument("--notes", default="")
    p = command("plan", cmd_plan, "Write run-plan.sh with NFV commands (never executed)")
    p.add_argument("--clone", required=True)
    p.add_argument("--model", required=True)
    p.add_argument("--backend", choices=runner.BACKENDS, default="dafny")
    p.add_argument("--runtime", choices=("native", "docker"), default="native")
    p.add_argument("--image")
    p.add_argument("--nfv-cli", default="nfv-workflow")
    p.add_argument("--cases", nargs="*")
    command("score", cmd_score, "Mechanical scoring; writes scores/")
    for name, func, text in (("judge", cmd_judge, "LLM-judge the latest run of each case (billable)"),
                             ("judge-smoke", cmd_judge_smoke, "Judge one synthetic item (billable)")):
        p = command(name, func, text)
        p.add_argument("--model", required=True, help="Judge model; should differ from the reviewer's")
        p.add_argument("--timeout", type=float, default=180.0)
        if name == "judge":
            p.add_argument("--clone", help="Local clone for head-side source excerpts")
            p.add_argument("--cases", nargs="*")
            p.add_argument("--allow-same-model", action="store_true")
    p = command("evaluate", cmd_evaluate,
                "LLM-judge each case as soon as its NFV run completes: per-item, merge verdict and "
                "property coverage (billable)")
    p.add_argument("--model", required=True, help="Judge model; should differ from the reviewer's")
    p.add_argument("--clone", help="Local clone for source excerpts and diffs (default: <data>/<repository name>)")
    p.add_argument("--cases", nargs="*")
    p.add_argument("--once", action="store_true", help="Judge what is pending now, then exit (default: watch)")
    p.add_argument("--interval", type=float, default=30.0, help="Watch polling interval in seconds")
    p.add_argument("--parallel", type=int, default=4, help="Cases judged concurrently")
    p.add_argument("--timeout", type=float, default=300.0, help="Per-answer timeout (seconds)")
    p.add_argument("--verdict-timeout", type=float, default=1200.0,
                   help="Timeout for one agentic merge-verdict session (seconds)")
    p.add_argument("--allow-same-model", action="store_true")
    p = command("human-sample", cmd_human_sample, "Sample judged items for blind human labelling")
    p.add_argument("--fraction", type=float, default=0.3)
    p.add_argument("--seed", type=int, default=0)
    command("agreement", cmd_agreement, "Judge vs human agreement and Cohen's kappa")
    p = command("dashboard", cmd_dashboard, "Serve a live, read-only progress dashboard")
    p.add_argument("--host", default="0.0.0.0")
    p.add_argument("--port", type=int, default=8765)
    p.add_argument("--clone", help="Local clone for diffs (default: <data>/<repository name>)")
    args = parser.parse_args(argv)
    args.func(args)


if __name__ == "__main__":
    main()
