#!/usr/bin/env python3
# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Mine real pull requests into a labelled dataset for `python -m evaluation.real_prs`.

Run from the repository root:

    python data/mining/real-prs/mine.py mine   --workspace W --repo owner/name --clone C --since 2026-01-01
    python data/mining/real-prs/mine.py draft  --workspace W --repo owner/name --clone C --number N --id ID --source S
    python data/mining/real-prs/mine.py judge-closed --workspace W --model M --limit 40   # BILLABLE
    python data/mining/real-prs/mine.py select --workspace W --number 20 [--include-closed]
    python data/mining/real-prs/mine.py export --workspace W --clone owner/name=C --out DATASET --name NAME

`mine.sh` runs the whole process.

The workspace (candidates, drafted cases whose `label_status` a human edits)
and the clone stay outside the repository. `mine` and `draft` use the
read-only GitHub API through `gh`; `export` writes a new dataset directory.
"""

from __future__ import annotations

import argparse
import json
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parents[2])]

import pr_export  # noqa: E402
import pr_judge  # noqa: E402
import pr_mining as miner  # noqa: E402
from evaluation.real_prs import schema  # noqa: E402


def _workspace(args):
    return Path(args.workspace).expanduser().resolve()


def cmd_mine(args):
    result = miner.mine(args.repo, args.clone, args.since, branch=args.branch, max_clean=args.max_clean,
                        clean_before=args.clean_before, clean_order=args.clean_order,
                        log=lambda m: print(m, file=sys.stderr))
    out = _workspace(args) / "candidates" / "candidates.json"
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    kinds = {}
    for c in result["candidates"]:
        if c["files"]["eligible"]:
            for k in c["kinds"]:
                kinds[k] = kinds.get(k, 0) + 1
    print(f"wrote {out}; eligible candidates by kind: {kinds}")


def _judgments_path(args):
    return _workspace(args) / "judge" / "closed-prs.jsonl"


def cmd_judge_closed(args):
    """LLM-judge closed-unmerged candidates from their discussion (BILLABLE; cached)."""
    import asyncio
    try:
        from nfv.shared.copilot_client import CopilotChat
    except ImportError:
        raise SystemExit("judge-closed needs NFV installed: python -m pip install -e '.[inference]'")
    mined = json.loads((_workspace(args) / "candidates" / "candidates.json").read_text(encoding="utf-8"))

    async def work():
        async with CopilotChat(model=args.model, concurrency=args.parallel) as chat:
            async def ask(system, prompt):
                return (await chat.ask(system, prompt, timeout=args.timeout)).text
            return await pr_judge.judge_closed(
                mined["candidates"], mined["repository"], ask, model=args.model, out=_judgments_path(args),
                limit=args.limit, min_confidence=args.min_confidence, parallel=args.parallel,
                log=lambda m: print(m, file=sys.stderr, flush=True))

    rows = asyncio.run(work())
    latest = pr_judge.load_judgments(_judgments_path(args))
    print(f"judged {len(rows)} closed PR(s) ({sum(r['decision'] is None for r in rows)} invalid); "
          f"{sum(r.get('buggy', False) for r in latest.values())} of {len(latest)} judged so far were wrong; "
          f"wrote {_judgments_path(args)}")


def cmd_select(args):
    """Print cases to draft as TSV: PR number, case id, source, fix ref, head (- when not given)."""
    mined = json.loads((_workspace(args) / "candidates" / "candidates.json").read_text(encoding="utf-8"))
    root = _workspace(args) / "cases"
    existing = {p.name for p in root.iterdir() if p.is_dir()} if root.is_dir() else set()
    prefix = args.prefix or mined["repository"].split("/")[1].lower()
    judgments = (pr_judge.load_judgments(_judgments_path(args), min_confidence=args.min_confidence)
                 if args.include_closed else None)
    for case in miner.select_cases(mined["candidates"], args.number, prefix=prefix, existing=existing,
                                   closed_judgments=judgments):
        print(f"{case['number']}\t{case['id']}\t{case['source']}\t{case['fix_ref'] or '-'}\t"
              f"{case.get('head') or '-'}")


def _review_round_head(repo, number):
    reviews = miner.gh_json("api", f"repos/{repo}/pulls/{number}/reviews?per_page=100") or []
    for review in reviews:
        if review.get("state") == "CHANGES_REQUESTED" and review.get("commit_id"):
            return review["commit_id"], review.get("html_url", "")
    raise SystemExit(f"PR {number} has no changes-requested review with a commit")


def cmd_draft(args):
    repo, clone = args.repo, args.clone
    pr = miner.gh_json("api", f"repos/{repo}/pulls/{args.number}")
    miner.git(clone, "fetch", "--quiet", "origin", f"pull/{args.number}/head")
    head = args.head or pr["head"]["sha"]
    judgment = None
    if args.source == "rejected":
        judgment = pr_judge.load_judgments(_judgments_path(args), min_confidence=1).get(args.number)
        if judgment and judgment.get("buggy") and not args.head:
            head = judgment["decision"].get("reviewed_commit") or head
    if head != pr["head"]["sha"] and subprocess.run(["git", "-C", str(clone), "cat-file", "-e", f"{head}^{{commit}}"],
                                                    capture_output=True).returncode:
        # The reviewed commit may have been force-pushed away; GitHub still serves it by SHA if reachable.
        if subprocess.run(["git", "-C", str(clone), "fetch", "--quiet", "origin", head],
                          capture_output=True).returncode:
            print(f"warning: commit {head[:10]} is unavailable; using the PR head", file=sys.stderr)
            head = pr["head"]["sha"]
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
    if judgment and judgment.get("buggy"):
        case["defect"] = pr_judge.defect_from_judgment(judgment)
        case["defect"]["evidence"] += evidence
        case["provenance"]["label_source"] = "LLM judge of the closed PR's discussion (verify before confirming)"
    elif case["label"] == "buggy":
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
    print(pr_export.draft_case(_workspace(args), case, miner.intent_from_pr(pr["title"], pr.get("body"))))


def cmd_export(args):
    clones = {}
    for item in args.clone:
        repository, sep, path = item.partition("=")
        if not sep:
            raise SystemExit(f"--clone must be owner/name=PATH, got {item!r}")
        clones[repository] = Path(path).expanduser().resolve()
    out = pr_export.export_dataset(_workspace(args), clones, Path(args.out).expanduser(), name=args.name,
                                   description=args.description, intent_from_fix=args.intent_from_fix,
                                   case_ids=set(args.cases) if args.cases else None)
    print(f"wrote dataset {out}; check it with: python -m evaluation.real_prs validate --dataset {out}")


def main(argv=None):
    parser = argparse.ArgumentParser(prog="mine.py", description=__doc__,
                                     formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = parser.add_subparsers(dest="command", required=True)

    def command(name, func, help_text):
        p = sub.add_parser(name, help=help_text)
        p.add_argument("--workspace", required=True, help="Mining workspace (outside the repository)")
        p.set_defaults(func=func)
        return p

    p = command("mine", cmd_mine, "Collect candidate changes (read-only GitHub API + local clone)")
    p.add_argument("--repo", required=True)
    p.add_argument("--clone", required=True)
    p.add_argument("--since", required=True, help="ISO date, e.g. 2026-01-01")
    p.add_argument("--branch", default="origin/master")
    p.add_argument("--max-clean", type=int, default=40)
    p.add_argument("--clean-before", help="Only clean candidates merged before this ISO date")
    p.add_argument("--clean-order", choices=("oldest", "newest"), default="oldest")
    p = command("judge-closed", cmd_judge_closed,
                "LLM-judge closed-unmerged candidates from their discussion (BILLABLE; cached)")
    p.add_argument("--model", required=True, help="Judge model")
    p.add_argument("--limit", type=int, help="Judge at most this many closed PRs in total (newest first)")
    p.add_argument("--min-confidence", type=int, default=pr_judge.DEFAULT_MIN_CONFIDENCE,
                   help="Confidence (1-5) needed to count as wrong")
    p.add_argument("--parallel", type=int, default=4)
    p.add_argument("--timeout", type=float, default=300.0)
    p = command("select", cmd_select, "Choose cases to draft from the mined candidates (TSV to stdout)")
    p.add_argument("--number", type=int, required=True, help="Total cases wanted (half buggy, half clean)")
    p.add_argument("--prefix", help="Case id prefix (default: repository name)")
    p.add_argument("--include-closed", action="store_true",
                   help="Also use closed-unmerged PRs that judge-closed found wrong")
    p.add_argument("--min-confidence", type=int, default=pr_judge.DEFAULT_MIN_CONFIDENCE,
                   help="Judge confidence (1-5) needed to include a closed PR")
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
    p = command("export", cmd_export, "Export the drafted cases as a new evaluation dataset")
    p.add_argument("--clone", action="append", required=True, help="owner/name=PATH (repeatable)")
    p.add_argument("--out", required=True, help="New dataset directory (must not exist)")
    p.add_argument("--name", required=True)
    p.add_argument("--description", default="")
    p.add_argument("--cases", nargs="*")
    p.add_argument("--intent-from-fix", action="store_true",
                   help="Replace each buggy case's intent with its fix's description")
    args = parser.parse_args(argv)
    args.func(args)


if __name__ == "__main__":
    main()
