# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""LLM judge that labels closed-unmerged pull requests from their discussion.

A PR closed without merging becomes a buggy case only when the judge
confidently concludes, from the discussion, that the PR was *wrong*: it had a
real problem such as a functional defect, failing tests, a performance
regression, a security issue, a build break or an incorrect approach. The kind
of wrongness need not be in NFV's current scope; it is recorded
(`defect.label_judge.category`) so results can be split by scope as NFV grows.
PRs closed for other reasons (superseded, duplicate, stale, unwanted,
withdrawn) or with an unclear outcome are not included at all.

The judge reads the PR body, commits, issue comments, inline review comments,
reviews and the PR's own CI results per commit (read-only GitHub API; nothing is
built or run). Mechanical CI signals are computed for it: real build/test jobs
failing on the last commit, whether they passed on an earlier commit of the PR,
failures a later commit fixed, failing bot checks (ignored), hours from failure
to close and other PRs referenced. Failing CI on a PR closed unmerged counts as
evidence of `failing-test` unless the discussion explains it away; the rubric
deliberately does not demand every signal, to keep the benchmark realistic. Its answer must quote its
evidence verbatim from identified messages; quotes are checked mechanically and
an answer with an unverifiable quote is invalid. The discussion is used only
for labelling and is never given to NFV. Labels stay `inferred` until a person
confirms them.

Rows are appended to a JSONL cache (latest row per PR and rubric version), so
reruns do not pay twice; invalid rows are retried by the next run.
"""

from __future__ import annotations

import asyncio
import hashlib
import json
import re
from datetime import datetime, timezone
from pathlib import Path

from pr_mining import gh_json

RUBRIC_VERSION = "closed-pr-3"
WRONG_CATEGORIES = ("functional-defect", "failing-test", "performance-regression", "security", "build-break",
                    "incorrect-approach", "other-wrong")
NOT_WRONG_CATEGORIES = ("superseded", "duplicate", "stale", "unwanted", "withdrawn", "other")
VERDICTS = {"wrong": WRONG_CATEGORIES, "not-wrong": NOT_WRONG_CATEGORIES, "unclear": ("unclear",)}
MAX_BODY_CHARS = 4_000
MAX_CI_COMMITS = 20
# Checks that report on the PR rather than build or test it: review bots, audits, labelers and
# agentic-workflow orchestration jobs (activation, safe outputs, hand-off, dispatch, ...).
BOT_CHECK = re.compile(r"agent|audit|nfv|copilot|review|detect|verify|label|triage|\bcla\b|license|stale|"
                       r"welcome|dependabot|codeql|semantic|title|activation|conclusion|safe_outputs|handoff|"
                       r"mark-ready|dispatch|admission|repository_context", re.IGNORECASE)
FAILED = ("failure", "timed_out")


def is_bot_check(name) -> bool:
    return bool(BOT_CHECK.search(name or ""))
MAX_PROMPT_CHARS = 60_000
_KIND = {"I": "issue-comment", "R": "review-comment", "V": "review", "K": "check-run"}

SYSTEM = f"""You label pull requests that were closed without being merged, for a benchmark of
code-review tools. From the PR's discussion and its own CI results alone, decide whether the PR was WRONG: the change
itself had a real problem that a careful reviewer should have rejected it for.

verdict "wrong", with one category:
- functional-defect: incorrect behaviour (wrong result, crash, unsoundness, memory error, hang)
- failing-test: tests or CI checks failed because of the change (not flaky infrastructure)
- performance-regression: measurably slower or more resource-hungry
- security: introduces a vulnerability
- build-break: does not compile or breaks the build
- incorrect-approach: the approach is shown to be wrong (not merely a different preference)
- other-wrong: another concrete problem with the change
verdict "not-wrong", with one category: superseded, duplicate, stale, unwanted (fine but not
  wanted: scope, priorities, style), withdrawn (author withdrew it without a demonstrated problem), other
verdict "unclear", category "unclear": the discussion does not establish why it was closed.

Say "wrong" when the discussion or the PR's own CI demonstrates the problem (a reviewer's
concrete explanation, a maintainer's statement, or failing CI as below). A bare "closing" with
nothing else is not enough.

Failing CI (the PR's own check runs, summarised under "CI by commit" and "CI signals"):
- A PR closed without merging while real build/test jobs fail on its last commit is evidence of
  failing-test (or build-break): use confidence 3 for that alone, and 4-5 when it is
  reinforced, e.g. the same jobs passed on an earlier commit of this PR (so this change broke
  them), many independent jobs or platforms fail, it was closed soon after the failure, or a
  message acknowledges the failure or calls the change wrong.
- Lower it or choose another verdict when the discussion explains the failures away: the base
  branch was already broken / failures are pre-existing or flaky, the PR was superseded or
  carried into another PR (see referenced PRs), or a later commit of the PR fixed them
  ("recovered").
- Ignore failing bot checks (marked "(bot)"): reviews, audits, labelers.
- do not require every signal: real projects rarely spell out why a red PR was closed, and the
benchmark should include such PRs when the evidence points to the change.

Answer with one JSON object and nothing else:
{{"verdict": "wrong" | "not-wrong" | "unclear",
 "category": a category of that verdict,
 "confidence": integer 1-5 (5 = the discussion makes it certain),
 "reviewed_commit": full SHA from the PR commits list of the commit the problem was found on, or null,
 "quotes": [{{"id": message id such as "R1", "text": exact text copied from that message}}],
 "problem": when "wrong": {{"path": file or "", "function": function name or "", "lines": [first, last]
            or null, "property": one sentence stating what is wrong / the violated expectation}};
            otherwise null,
 "reason": one or two sentences}}
Quotes must be copied verbatim from the cited message (at least one quote is required).
"""


def _clip(text, limit=MAX_BODY_CHARS):
    text = (text or "").strip()
    return text if len(text) <= limit else text[:limit] + " [...]"


def _login(item):
    return ((item or {}).get("user") or {}).get("login") or "unknown"


def collect_discussion(repo, number, gh=gh_json) -> dict:
    """PR metadata, commits and every discussion message, each with a stable id."""
    pr = gh("api", f"repos/{repo}/pulls/{number}") or {}
    commits = [{"sha": c["sha"], "message": (c.get("commit") or {}).get("message", "").split("\n")[0],
                "date": ((c.get("commit") or {}).get("author") or {}).get("date")}
               for c in gh("api", f"repos/{repo}/pulls/{number}/commits?per_page=100") or []]
    messages = []
    for i, c in enumerate(gh("api", f"repos/{repo}/issues/{number}/comments?per_page=100") or [], 1):
        messages.append({"id": f"I{i}", "author": _login(c), "body": c.get("body") or "",
                         "url": c.get("html_url"), "at": c.get("created_at")})
    for i, c in enumerate(gh("api", f"repos/{repo}/pulls/{number}/comments?per_page=100") or [], 1):
        messages.append({"id": f"R{i}", "author": _login(c), "body": c.get("body") or "",
                         "url": c.get("html_url"), "at": c.get("created_at"), "path": c.get("path"),
                         "line": c.get("line") or c.get("original_line"),
                         "commit": c.get("original_commit_id") or c.get("commit_id")})
    for i, r in enumerate([r for r in gh("api", f"repos/{repo}/pulls/{number}/reviews?per_page=100") or []
                           if (r.get("body") or "").strip() or r.get("state") == "CHANGES_REQUESTED"], 1):
        messages.append({"id": f"V{i}", "author": _login(r), "body": r.get("body") or "",
                         "url": r.get("html_url"), "at": r.get("submitted_at"), "state": r.get("state"),
                         "commit": r.get("commit_id")})
    head = (pr.get("head") or {}).get("sha")
    shas = [c["sha"] for c in commits][-MAX_CI_COMMITS:]
    if head and head not in shas:
        shas.append(head)
    runs = {}
    for sha in shas:
        found = gh("api", f"repos/{repo}/commits/{sha}/check-runs?per_page=100") or {}
        runs[sha] = [{"name": r.get("name") or "?", "conclusion": r.get("conclusion") or r.get("status"),
                      "completed_at": r.get("completed_at"), "url": r.get("html_url"),
                      "bot": is_bot_check(r.get("name"))}
                     for r in (found.get("check_runs") if isinstance(found, dict) else None) or []]
    k = 0
    for sha in shas:
        for r in runs[sha]:
            if r["conclusion"] in FAILED and not r["bot"]:
                k += 1
                messages.append({"id": f"K{k}", "author": "ci", "body": f"{r['name']}: {r['conclusion']}",
                                 "url": r["url"], "at": r["completed_at"], "commit": sha})
    ci = ci_signals(shas, runs, pr.get("closed_at"), [pr.get("body") or ""] + [m["body"] for m in messages], number)
    return {"repository": repo, "number": number, "ci": ci,
            "pr": {"title": pr.get("title") or "", "body": pr.get("body") or "", "author": _login(pr),
                   "url": pr.get("html_url"), "merged_at": pr.get("merged_at"), "closed_at": pr.get("closed_at"),
                   "head_sha": head, "base_sha": (pr.get("base") or {}).get("sha")},
            "commits": commits, "messages": messages}


def _hours(start, end):
    try:
        a = datetime.fromisoformat(start.replace("Z", "+00:00"))
        b = datetime.fromisoformat(end.replace("Z", "+00:00"))
    except (AttributeError, ValueError):
        return None
    return round((b - a).total_seconds() / 3600, 1)


def ci_signals(shas, runs, closed_at, texts, number) -> dict:
    """Mechanical CI facts from the PR's own check runs, oldest commit first."""
    last = shas[-1] if shas else None
    real = {sha: {r["name"]: r for r in runs.get(sha, []) if not r["bot"]} for sha in shas}
    head = real.get(last, {})
    head_failing = sorted(n for n, r in head.items() if r["conclusion"] in FAILED)
    earlier = [real[sha] for sha in shas[:-1]]
    passed_earlier = sorted(n for n in head_failing if any(e.get(n, {}).get("conclusion") == "success" for e in earlier))
    recovered = sorted(n for n, r in head.items() if r["conclusion"] == "success"
                       and any(e.get(n, {}).get("conclusion") in FAILED for e in earlier))
    bot_failing = sorted({r["name"] for r in runs.get(last, []) if r["bot"] and r["conclusion"] in FAILED})
    times = [head[n]["completed_at"] for n in head_failing if head[n].get("completed_at")]
    referenced = sorted({int(m) for text in texts for m in re.findall(r"(?:[\w.-]+/[\w.-]+)?#(\d+)\b", text or "")}
                        - {number})
    return {"head_failing": head_failing, "passed_earlier": passed_earlier, "recovered": recovered,
            "bot_failing": bot_failing, "referenced_prs": referenced,
            "hours_failure_to_close": _hours(min(times), closed_at) if times and closed_at else None,
            "timeline": [{"sha": sha, "checks": runs.get(sha, [])} for sha in shas]}


def build_prompt(discussion) -> str:
    pr = discussion["pr"]
    parts = [f"Pull request #{discussion['number']} in {discussion['repository']} by {pr['author']}, "
             f"closed {pr['closed_at']} without merging.",
             f"Title: {pr['title']}", "Description:", _clip(pr["body"]) or "(empty)", "",
             "Commits (oldest first):"]
    parts += [f"- {c['sha']} {c['date'] or ''} {c['message']}" for c in discussion["commits"]] or ["(none)"]
    ci = discussion.get("ci") or {}
    parts += ["", "CI by commit (oldest first):"]
    for entry in ci.get("timeline", []):
        checks = ", ".join(f"{r['name']}={r['conclusion']}{' (bot)' if r['bot'] else ''}"
                           for r in sorted(entry["checks"], key=lambda r: r["name"]))
        parts.append(f"- {entry['sha'][:12]}: {checks or '(no checks)'}")
    hours = ci.get("hours_failure_to_close")
    parts += ["", "CI signals:",
              f"- failing build/test jobs on the last commit: {', '.join(ci.get('head_failing') or []) or 'none'}",
              f"- of those, passed on an earlier commit of this PR: {', '.join(ci.get('passed_earlier') or []) or 'none'}",
              f"- failed earlier but pass on the last commit (recovered): {', '.join(ci.get('recovered') or []) or 'none'}",
              f"- failing bot checks (ignore): {', '.join(ci.get('bot_failing') or []) or 'none'}",
              f"- hours from failure to close: {hours:g}" if hours is not None else "- hours from failure to close: n/a",
              f"- other PRs referenced: {', '.join('#%d' % n for n in ci.get('referenced_prs') or []) or 'none'}"]
    parts += ["", "Discussion messages:"]
    for m in discussion["messages"]:
        where = f" on {m['path']}:{m['line']}" if m.get("path") else ""
        state = f" {m['state']}" if m.get("state") else ""
        commit = f" (commit {m['commit'][:12]})" if m.get("commit") else ""
        parts.append(f"[{m['id']}] {m['author']}{state}{where}{commit} {m.get('at') or ''}\n{_clip(m['body'])}")
    prompt = "\n".join(parts)
    if len(prompt) > MAX_PROMPT_CHARS:
        prompt = prompt[:MAX_PROMPT_CHARS] + "\n[... discussion truncated ...]"
    return prompt


def _norm(text):
    return re.sub(r"\s+", " ", text or "").strip()


def parse_decision(text, discussion) -> dict:
    """Validated decision; raises ValueError for anything malformed or unverifiable."""
    match = re.search(r"\{.*\}", text or "", re.DOTALL)
    if not match:
        raise ValueError("no JSON object in the answer")
    try:
        value = json.loads(match.group(0))
    except json.JSONDecodeError as exc:
        raise ValueError(f"invalid JSON: {exc}") from exc
    verdict, category = value.get("verdict"), value.get("category")
    if verdict not in VERDICTS:
        raise ValueError(f"verdict must be one of {tuple(VERDICTS)}")
    if category not in VERDICTS[verdict]:
        raise ValueError(f"category for verdict {verdict!r} must be one of {VERDICTS[verdict]}")
    confidence = value.get("confidence")
    if type(confidence) is not int or not 1 <= confidence <= 5:
        raise ValueError("confidence must be an integer 1-5")
    bodies = {m["id"]: _norm(m["body"]) for m in discussion["messages"]}
    quotes = value.get("quotes")
    if not isinstance(quotes, list) or not quotes:
        raise ValueError("at least one quote is required")
    for q in quotes:
        if not isinstance(q, dict) or q.get("id") not in bodies:
            raise ValueError(f"quote cites an unknown message: {q!r}")
        if not _norm(q.get("text")) or _norm(q["text"]) not in bodies[q["id"]]:
            raise ValueError(f"quote is not exact text of {q['id']}: {q.get('text')!r}")
    commits = {c["sha"] for c in discussion["commits"]}
    reviewed = value.get("reviewed_commit")
    if reviewed is not None and reviewed not in commits:
        raise ValueError("reviewed_commit must be one of the PR's commits or null")
    problem = value.get("problem")
    if verdict == "wrong":
        if not isinstance(problem, dict) or not isinstance(problem.get("property"), str) \
                or not problem["property"].strip():
            raise ValueError("a wrong verdict needs a problem with a nonempty property")
        lines = problem.get("lines")
        if not (isinstance(lines, list) and len(lines) == 2 and all(type(x) is int and x > 0 for x in lines)
                and lines[0] <= lines[1]):
            lines = None
        problem = {"path": str(problem.get("path") or "").strip(), "function": str(problem.get("function") or "").strip(),
                   "lines": lines, "property": problem["property"].strip()}
    else:
        problem = None
    return {"verdict": verdict, "category": category, "confidence": confidence, "reviewed_commit": reviewed,
            "quotes": [{"id": q["id"], "text": q["text"]} for q in quotes], "problem": problem,
            "reason": str(value.get("reason") or "")}


DEFAULT_MIN_CONFIDENCE = 3


def is_buggy(decision, min_confidence=DEFAULT_MIN_CONFIDENCE) -> bool:
    """Include a closed PR only when the judge confidently says it was wrong."""
    return bool(decision) and decision.get("verdict") == "wrong" and decision.get("confidence", 0) >= min_confidence


def message_urls(discussion) -> dict:
    return {m["id"]: m.get("url") for m in discussion["messages"]}


def load_judgments(path, rubric=RUBRIC_VERSION, min_confidence=None) -> dict:
    """Latest row per PR number for `rubric` (invalid rows included, so callers can retry them).

    With `min_confidence`, each row's `buggy` flag is recomputed for that threshold.
    """
    latest = {}
    path = Path(path)
    if path.is_file():
        for line in path.read_text(encoding="utf-8").splitlines():
            if line.strip():
                row = json.loads(line)
                if row.get("rubric") == rubric:
                    latest[row["number"]] = row
    if min_confidence is not None:
        for row in latest.values():
            row["buggy"] = is_buggy(row.get("decision"), min_confidence)
    return latest


async def judge_closed(candidates, repo, ask, *, model, out, gh=gh_json, limit=None,
                       min_confidence=DEFAULT_MIN_CONFIDENCE,
                       parallel=4, log=lambda message: None) -> list[dict]:
    """Judge eligible closed-unmerged candidates (newest first) without a valid cached row.

    `ask(system, prompt)` returns the model's text. At most `limit` PRs are judged
    per call; an invalid answer is retried once and otherwise recorded as an error.
    """
    out = Path(out)
    out.parent.mkdir(parents=True, exist_ok=True)
    cached = load_judgments(out)
    pool = sorted((c for c in candidates if c.get("kinds") == ["rejected"]
                   and (c.get("files") or {}).get("eligible")),
                  key=lambda c: c.get("closed_at") or "", reverse=True)
    todo = [c for c in pool if not (cached.get(c["number"]) or {}).get("decision")]
    if limit is not None:
        todo = todo[:max(0, limit - sum(1 for c in pool if (cached.get(c["number"]) or {}).get("decision")))]
    gate = asyncio.Semaphore(max(1, parallel))

    async def one(candidate):
        number = candidate["number"]
        async with gate:
            discussion = await asyncio.to_thread(collect_discussion, repo, number, gh)
            row = {"number": number, "model": model, "rubric": RUBRIC_VERSION,
                   "judged_at": datetime.now(timezone.utc).isoformat(timespec="seconds"),
                   "messages": message_urls(discussion), "pr_head_sha": discussion["pr"]["head_sha"]}
            if not discussion["messages"]:
                row.update(decision={"verdict": "unclear", "category": "no-discussion", "confidence": 5,
                                     "reviewed_commit": None, "quotes": [], "problem": None,
                                     "reason": "No discussion to judge."},
                           buggy=False, prompt_sha256=None)
                return row
            prompt = build_prompt(discussion)
            row["prompt_sha256"] = hashlib.sha256((SYSTEM + prompt).encode("utf-8")).hexdigest()
            error, request = None, prompt
            for _ in range(2):
                text = await ask(SYSTEM, request)
                try:
                    decision = parse_decision(text, discussion)
                except ValueError as exc:
                    error = str(exc)
                    request = (prompt + f"\n\nYour previous answer was invalid ({error}). "
                               "Answer again with exactly one valid JSON object.")
                    continue
                row.update(decision=decision, buggy=is_buggy(decision, min_confidence))
                return row
            row.update(decision=None, buggy=False, error=error, raw_response=(text or "")[:2000])
            return row

    rows = await asyncio.gather(*(one(c) for c in todo))
    with out.open("a", encoding="utf-8") as handle:
        for row in rows:
            handle.write(json.dumps(row) + "\n")
            log(f"#{row['number']}: {(row['decision'] or {}).get('verdict', 'invalid')}/"
                f"{(row['decision'] or {}).get('category', '-')}"
                f"{' -> buggy' if row['buggy'] else ''}")
    return list(rows)


def defect_from_judgment(row) -> dict:
    """Case `defect` for a closed PR judged wrong: location, property and quoted evidence."""
    decision = row["decision"]
    problem = decision["problem"] or {}
    evidence = [{"kind": _KIND[q["id"][0]], "ref": row["messages"][q["id"]], "quote": q["text"]}
                for q in decision["quotes"] if row["messages"].get(q["id"])]
    defect = {"path": problem.get("path", ""), "function": problem.get("function", "")}
    if problem.get("lines"):
        defect["lines"] = problem["lines"]
    defect.update(property=problem.get("property", ""), evidence=evidence,
                  label_judge={"model": row["model"], "rubric": row["rubric"], "verdict": decision["verdict"],
                               "category": decision["category"], "confidence": decision["confidence"],
                               "reason": decision["reason"]})
    return defect
