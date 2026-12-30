# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Mine candidate real-world changes from a GitHub repository.

The miner gathers FACTS (references, reverts, review rounds, file shapes,
later fix commits). It never decides labels: candidates are drafted into
cases whose label is `inferred`, and a person (or reviewing agent) confirms
the defect and its evidence (`confirmed`) or rejects the case (`rejected`). Only read-only `gh api` calls and local `git`
commands on an existing clone are used; no repository code is executed.
"""

from __future__ import annotations

import json
import re
import subprocess
from datetime import datetime
from pathlib import Path

SOURCE_SUFFIXES = (".c", ".cc", ".cpp", ".cxx", ".h", ".hh", ".hpp")
NON_CORE_PREFIXES = ("src/api/python/", "src/api/java/", "src/api/dotnet/", "src/api/js/",
                     "src/api/ml/", "src/api/julia/", "src/test/", "src/shell/")
BOT_LOGINS = {"dependabot", "github-actions", "renovate"}
KIND_ORDER = ("fixed-later", "reverted", "review-round", "rejected", "clean-candidate")
MAX_INTENT_CHARS = 12000

_PR_REF = re.compile(r"(?:\b[\w.-]+/[\w.-]+)?#(\d+)\b")
_REVERT = re.compile(r"\brevert", re.IGNORECASE)
_REGRESSION = re.compile(r"regress|introduced (?:by|in)|\bbroke\b|\bbreaks\b|caused by", re.IGNORECASE)
_MERGE_PREFIX = re.compile(r"Merge pull request\s*$", re.IGNORECASE)
_HUNK = re.compile(r"^@@ -(\d+)(?:,(\d+))? \+(\d+)(?:,(\d+))? @@ ?(.*)$")


def is_bot(login) -> bool:
    return not login or login.endswith("[bot]") or login in BOT_LOGINS


def is_source(path: str) -> bool:
    return (path.startswith("src/") and path.endswith(SOURCE_SUFFIXES)
            and not path.startswith(NON_CORE_PREFIXES))


def classify_files(files, *, max_source_files=10, max_changed_lines=400, min_changed_lines=3) -> dict:
    """Is this change a non-toy modification of existing core source?"""
    source = [f for f in files if is_source(f["filename"])]
    changed = sum(f.get("additions", 0) + f.get("deletions", 0) for f in source)
    reasons = []
    if not source:
        reasons.append("no-source-change")
    elif all(f.get("status") == "added" for f in source):
        reasons.append("only-new-files")
    if len(source) > max_source_files:
        reasons.append("too-many-source-files")
    if source and changed > max_changed_lines:
        reasons.append("too-large")
    if source and changed < min_changed_lines:
        reasons.append("too-small")
    return {"eligible": not reasons, "reasons": reasons,
            "source_files": [f["filename"] for f in source], "changed_lines": changed}


def _fix_pattern(number: int) -> re.Pattern:
    ref = rf"(?:pr\s*|pull request\s*)?(?:[\w.-]+/[\w.-]+)?#{number}\b"
    return re.compile(
        rf"\bfix\w*\b[^#\n]{{0,60}}?\b(?:in|for|from|after|of|to)\s+{ref}"
        rf"|follow[- ]?up\s+(?:to|for|on|of)\s+{ref}", re.IGNORECASE)


def fix_references(text) -> list[dict]:
    """PR numbers that `text` reverts, blames for a regression, or fixes."""
    refs = []
    for sentence in re.split(r"(?<=[.!?])\s+|\n", text or ""):
        for match in _PR_REF.finditer(sentence):
            if _MERGE_PREFIX.search(sentence[:match.start()]):
                continue
            number = int(match.group(1))
            if _REVERT.search(sentence):
                kind = "revert"
            elif _REGRESSION.search(sentence):
                kind = "regression"
            elif _fix_pattern(number).search(sentence):
                kind = "fix"
            else:
                continue
            low = max(0, match.start() - 110)
            refs.append({"pr": number, "kind": kind, "snippet": sentence[low:match.end() + 110].strip()})
    return refs


def reverted_commits(text) -> list[str]:
    return re.findall(r"This reverts commit ([0-9a-f]{7,40})", text or "")


def _function_name(context: str) -> str | None:
    match = re.search(r"([~\w]+)\s*\(", context)
    if match:
        return match.group(1)
    match = re.search(r"\b(?:class|struct)\s+(\w+)", context)
    return match.group(1) if match else None


def diff_hunks(diff: str) -> list[dict]:
    """Hunks of a unified diff: new-side path, old/new line ranges, enclosing function."""
    hunks, path = [], None
    for line in (diff or "").splitlines():
        if line.startswith("diff --git "):
            path = None
        elif line.startswith("+++ "):
            target = line[4:].strip()
            path = None if target == "/dev/null" else re.sub(r"^b/", "", target)
        elif line.startswith("--- ") and path is None:
            source = line[4:].strip()
            if source != "/dev/null":
                path = re.sub(r"^a/", "", source)
        else:
            match = _HUNK.match(line)
            if match and path:
                old_start, old_count, new_start, new_count, context = match.groups()

                def span(start, count):
                    start, count = int(start), 1 if count is None else int(count)
                    return (max(start, 1), max(start, 1) + max(count, 1) - 1)

                hunks.append({"path": path, "old": span(old_start, old_count),
                              "new": span(new_start, new_count), "function": _function_name(context)})
    return hunks


def defect_locations(change_diff: str, fix_diff: str) -> list[dict]:
    """Candidate defect locations: functions the change and its later fix both touch.

    Line ranges are on the change's head side. Falls back to file level when the
    fix touches the same file but no shared function is recognizable.
    """
    change, fix = diff_hunks(change_diff), diff_hunks(fix_diff)
    fixed_functions = {(h["path"], h["function"]) for h in fix if h["function"]}
    fixed_files = {h["path"] for h in fix}
    merged: dict[tuple, list[int]] = {}
    for hunk in change:
        if not is_source(hunk["path"]):
            continue
        if (hunk["path"], hunk["function"]) in fixed_functions:
            key = (hunk["path"], hunk["function"])
        elif hunk["path"] in fixed_files:
            key = (hunk["path"], "")
        else:
            continue
        low, high = hunk["new"]
        if key in merged:
            merged[key] = [min(merged[key][0], low), max(merged[key][1], high)]
        else:
            merged[key] = [low, high]
    named = [k for k in merged if k[1]]
    keys = named or list(merged)
    return [{"path": path, "function": function, "lines": merged[(path, function)]}
            for path, function in keys]


def _time(value):
    return datetime.fromisoformat(value.replace("Z", "+00:00")) if value else None


def assemble_candidates(prs, commits, changes_requested) -> list[dict]:
    """Combine PR listings, later commit messages and review rounds into candidates.

    `prs`: dicts with number, title, body, user, merged_at, closed_at, base_sha,
    head_sha. `commits`: dicts with sha, message and optional ISO `date`.
    """
    prs = [pr for pr in prs if not is_bot(pr.get("user"))]
    by_number = {pr["number"]: pr for pr in prs}
    evidence: dict[int, list[dict]] = {n: [] for n in by_number}
    sources = [(f"#{pr['number']}", pr["number"], f"{pr['title']}\n{pr.get('body') or ''}",
                pr.get("closed_at")) for pr in prs]
    sources += [(c["sha"], None, c["message"], c.get("date")) for c in commits]
    for ref, own_number, text, when in sources:
        for item in fix_references(text):
            target = by_number.get(item["pr"])
            if target is None or item["pr"] == own_number or not target.get("merged_at"):
                continue
            if when and _time(when) < _time(target["merged_at"]):
                continue
            kind = "reverted" if item["kind"] == "revert" else "fixed-later"
            evidence[item["pr"]].append({"kind": kind, "relation": item["kind"], "ref": ref,
                                         "snippet": item["snippet"]})
    candidates = []
    for number, pr in by_number.items():
        kinds = {e["kind"] for e in evidence[number]}
        if number in changes_requested:
            kinds.add("review-round")
        if not pr.get("merged_at"):
            kinds = {k for k in kinds if k == "review-round"} | {"rejected"}
        elif not kinds:
            kinds.add("clean-candidate")
        candidates.append({**{k: pr.get(k) for k in ("number", "title", "user", "merged_at",
                                                      "closed_at", "base_sha", "head_sha")},
                           "kinds": [k for k in KIND_ORDER if k in kinds],
                           "evidence": evidence[number]})
    return sorted(candidates, key=lambda c: c["number"])


def clean_pool(candidates, *, before=None, order="oldest") -> list[dict]:
    """Clean candidates merged before `before` (ISO date), oldest or newest first.

    A cutoff leaves time for later fixes to surface; `newest` keeps the clean
    pool close in time to recent buggy cases.
    """
    if order not in ("oldest", "newest"):
        raise ValueError("order must be oldest or newest")
    pool = [c for c in candidates if c["kinds"] == ["clean-candidate"]
            and (before is None or c["merged_at"] < before)]
    return sorted(pool, key=lambda c: c["merged_at"], reverse=order == "newest")


def select_cases(candidates, number, *, prefix, existing=(), closed_judgments=None) -> list[dict]:
    """Pick up to `number` cases to draft: ceil(n/2) buggy and floor(n/2) clean, newest first.

    Buggy: eligible merged PRs later reverted (preferred source) or fixed, with
    that evidence as the fix ref; and, given `closed_judgments` ({PR number: row}
    from `pr_judge`), eligible closed-unmerged PRs the judge confidently found
    wrong (source `rejected`, head = the commit the problem was found on); these
    fill the buggy slots before merged PRs. Clean: eligible clean candidates without later
    fix-like commits on their files. Case ids are `<prefix>-<number>`; ids in
    `existing` (already drafted) count towards the targets and are not returned.
    This is a starting point; labels still need human confirmation.
    """
    def eligible(c):
        return bool((c.get("files") or {}).get("eligible")) and bool(c.get("merged_at"))

    def newest(pool):
        return sorted(pool, key=lambda c: c.get("merged_at") or c.get("closed_at") or "", reverse=True)

    judged = closed_judgments or {}

    def judged_wrong(c):
        return (c["kinds"] == ["rejected"] and bool((c.get("files") or {}).get("eligible"))
                and bool((judged.get(c["number"]) or {}).get("buggy")))

    # Judged closed PRs fill buggy slots first: including them is why judgments are given.
    buggy = (newest([c for c in candidates if judged_wrong(c)])
             + newest([c for c in candidates if eligible(c) and {"fixed-later", "reverted"} & set(c["kinds"])]))
    clean = newest(c for c in candidates if eligible(c) and c["kinds"] == ["clean-candidate"]
                   and not c.get("later_fix_commits"))
    existing = set(existing)
    targets = {"buggy": (number + 1) // 2, "clean": number // 2}
    chosen = []
    for label, pool in (("buggy", buggy), ("clean", clean)):
        ids = [f"{prefix}-{c['number']}" for c in pool]
        left = targets[label] - sum(case_id in existing for case_id in ids)
        for case_id, c in zip(ids, pool):
            if left <= 0:
                break
            if case_id in existing:
                continue
            if label == "buggy" and c["kinds"] == ["rejected"]:
                row = judged[c["number"]]
                chosen.append({"number": c["number"], "id": case_id, "source": "rejected", "fix_ref": None,
                               "head": row["decision"].get("reviewed_commit") or row.get("pr_head_sha")})
                left -= 1
                continue
            if label == "buggy":
                source = "reverted" if "reverted" in c["kinds"] else "fixed-later"
                fix_ref = next(e["ref"] for e in c["evidence"] if e["kind"] == source)
            else:
                source, fix_ref = "clean", None
            chosen.append({"number": c["number"], "id": case_id, "source": source, "fix_ref": fix_ref})
            left -= 1
    return chosen


def fix_evidence(source, ref) -> dict:
    """Evidence entry for the later change that reverted or fixed the reviewed change."""
    return {"kind": "reverted-by" if source == "reverted" else "fixed-by", "ref": ref}


def intent_from_pr(title, body) -> str:
    body = re.sub(r"<!--.*?-->", "", body or "", flags=re.DOTALL).strip()
    text = title.strip() + (f"\n\n{body}" if body else "")
    return text[:MAX_INTENT_CHARS]


# ---- I/O: read-only GitHub API and an existing local clone ------------------------------

def gh_json(*args):
    result = subprocess.run(["gh", *args], check=True, capture_output=True, text=True)
    return json.loads(result.stdout) if result.stdout.strip() else None


def git(clone, *args) -> str:
    return subprocess.run(["git", "-C", str(clone), *args], check=True,
                          capture_output=True, text=True).stdout


def list_closed_prs(repo, since, gh=gh_json) -> list[dict]:
    prs, page = [], 1
    while True:
        batch = gh("api", f"repos/{repo}/pulls?state=closed&sort=updated&direction=desc"
                          f"&per_page=100&page={page}")
        if not batch:
            break
        for pr in batch:
            if pr.get("closed_at") and pr["closed_at"] >= since:
                prs.append({"number": pr["number"], "title": pr["title"], "body": pr.get("body"),
                            "user": (pr.get("user") or {}).get("login"),
                            "merged_at": pr.get("merged_at"), "closed_at": pr["closed_at"],
                            "base_sha": pr["base"]["sha"], "head_sha": pr["head"]["sha"],
                            "head_repo": ((pr.get("head") or {}).get("repo") or {}).get("full_name")})
        if batch[-1].get("updated_at", "") < since:
            break
        page += 1
    return prs


def changes_requested_prs(repo, since, gh=gh_json) -> set[int]:
    rows = gh("search", "prs", "--repo", repo, "--review", "changes_requested",
              "--updated", f">={since[:10]}", "--json", "number", "--limit", "1000") or []
    return {row["number"] for row in rows}


def branch_commits(clone, since, branch) -> list[dict]:
    out = git(clone, "log", f"--since={since}", "--format=%H%x1f%cI%x1f%B%x1e", branch)
    commits = []
    for record in out.split("\x1e"):
        parts = record.strip("\n").split("\x1f")
        if len(parts) == 3:
            commits.append({"sha": parts[0], "date": parts[1], "message": parts[2]})
    return commits


def pr_files(repo, number, gh=gh_json) -> list[dict]:
    files, page = [], 1
    while True:
        batch = gh("api", f"repos/{repo}/pulls/{number}/files?per_page=100&page={page}") or []
        files += [{k: f.get(k) for k in ("filename", "status", "additions", "deletions")} for f in batch]
        if len(batch) < 100:
            return files
        page += 1


def later_fix_commits(clone, branch, since, paths, limit=10) -> list[dict]:
    """Commits after `since` touching `paths` whose subject suggests a fix (a fact, not a label)."""
    if not paths:
        return []
    out = git(clone, "log", f"--since={since}", "--format=%H%x1f%s", branch, "--", *paths)
    rows = [line.split("\x1f", 1) for line in out.splitlines() if "\x1f" in line]
    hits = [{"sha": sha, "subject": subject} for sha, subject in rows
            if re.search(r"\bfix|\bbug|regress|revert|crash|unsound", subject, re.IGNORECASE)]
    return hits[:limit]


def mine(repo, clone, since, *, branch="origin/master", max_clean=40, clean_before=None,
         clean_order="oldest", gh=gh_json, log=print) -> dict:
    log(f"listing closed PRs of {repo} since {since}")
    prs = list_closed_prs(repo, since, gh)
    log(f"{len(prs)} closed PRs; reading commits on {branch}")
    commits = branch_commits(clone, since, branch)
    review = changes_requested_prs(repo, since, gh)
    candidates = assemble_candidates(prs, commits, review)
    by_number = {pr["number"]: pr for pr in prs}
    flagged = [c for c in candidates if c["kinds"] != ["clean-candidate"]]
    clean = clean_pool(candidates, before=clean_before, order=clean_order)
    log(f"{len(flagged)} flagged and {len(clean)} clean candidates; checking files")
    for candidate in flagged:
        candidate["head_repo"] = by_number[candidate["number"]].get("head_repo")
        candidate["files"] = classify_files(pr_files(repo, candidate["number"], gh))
    eligible_clean = 0
    for candidate in clean:
        if eligible_clean >= max_clean:
            candidate["files"] = None
            continue
        candidate["head_repo"] = by_number[candidate["number"]].get("head_repo")
        candidate["files"] = classify_files(pr_files(repo, candidate["number"], gh))
        if candidate["files"]["eligible"]:
            eligible_clean += 1
            candidate["later_fix_commits"] = later_fix_commits(
                clone, branch, candidate["merged_at"], candidate["files"]["source_files"])
    return {"repository": repo, "since": since, "branch": branch,
            "clean_before": clean_before, "clean_order": clean_order,
            "pull_requests": len(prs), "commits_scanned": len(commits),
            "candidates": [c for c in candidates if c.get("files") is not None]}


def pr_diff(repo, number) -> str:
    return subprocess.run(["gh", "pr", "diff", str(number), "-R", repo], check=True,
                          capture_output=True, text=True).stdout


def ref_diff(repo, clone, ref) -> str:
    """Diff of a fixing reference: `#N` (a PR) or a commit SHA in the clone."""
    if ref.startswith("#"):
        return pr_diff(repo, int(ref[1:]))
    return git(clone, "show", "--format=", ref)
