# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Draft cases in a mining workspace and export them as an evaluation dataset.

A mining workspace holds the mutable, human-curated state: candidate lists and
drafted cases (`<workspace>/cases/<id>/case.json` + intent) whose
`label_status` a human confirms or rejects. `export_dataset` turns a workspace
and local clones into the self-contained, read-only dataset that
`python -m evaluation.real_prs` consumes (layout: `evaluation/real_prs/dataset.py`):

- a no-checkout clone per repository with every base, head and evidence commit
  pinned under `refs/nfv/<case-id>/` (so nothing needs a network later);
- per case: `case.json`, the intent, `change.diff`, and `evidence/<i>.diff` for
  each evidence commit (`git show`) or pull request (`gh pr diff`).

With `intent_from_fix`, each buggy case's intent is replaced by the description
of its first fixed-by/reverted-by evidence item (fix PR title and body, or fix/revert commit
message); everything else is identical, so the result is an alternate dataset
that differs only in intent. Buggy cases without such evidence (closed PRs)
keep their intent. `dataset.json` records the source per case under
`intent_variant`.
"""

from __future__ import annotations

import json
import re
import shutil
import subprocess
import sys
from pathlib import Path

from evaluation.real_prs import dataset, schema
from pr_mining import gh_json, intent_from_pr

_GIT_SAFE = ("--no-ext-diff", "--no-textconv", "--no-color")
_SHA = re.compile(r"[0-9a-f]{40}")
_PR = re.compile(r"#(\d+)")


class ExportError(RuntimeError):
    pass


def draft_case(workspace, case: dict, intent: str) -> Path:
    """Validate and create a new case directory in a mining workspace; never overwrites."""
    errors = schema.validate_case(case)
    if not isinstance(intent, str) or not intent.strip() or len(intent) > schema.MAX_INTENT_CHARS:
        errors.append(f"intent must be nonempty and at most {schema.MAX_INTENT_CHARS} characters")
    if errors:
        raise schema.CaseError("; ".join(errors))
    directory = Path(workspace) / "cases" / case["id"]
    if directory.exists():
        raise schema.CaseError(f"{directory} already exists")
    directory.mkdir(parents=True)
    (directory / "case.json").write_text(json.dumps(case, indent=2) + "\n", encoding="utf-8")
    (directory / case["intent_file"]).write_text(intent, encoding="utf-8")
    return directory


def gh_pr_diff(repository, number) -> str:
    return subprocess.run(["gh", "pr", "diff", str(number), "-R", repository], check=True,
                          capture_output=True, text=True, timeout=120).stdout


def fix_description(repository, ref, repo) -> str:
    """Description of a fixing change: PR title and body for `#N`, else the commit message."""
    if _PR.fullmatch(ref):
        pr = gh_json("api", f"repos/{repository}/pulls/{ref[1:]}")
        return intent_from_pr(pr["title"], pr.get("body"))
    title, _, body = _git(repo, "log", "-1", "--format=%B", ref).strip().partition("\n")
    return intent_from_pr(title, body.strip())


def _git(repo, *args, text=True):
    result = subprocess.run(["git", "-C", str(repo), *args], capture_output=True)
    if result.returncode:
        raise ExportError(f"git {' '.join(args[:2])} in {repo} failed: "
                          f"{result.stderr.decode('utf-8', errors='replace').strip()}")
    return result.stdout.decode("utf-8", errors="replace") if text else result.stdout


def _has_commit(repo, sha) -> bool:
    return subprocess.run(["git", "-C", str(repo), "cat-file", "-e", f"{sha}^{{commit}}"],
                          capture_output=True).returncode == 0


def _workspace_cases(workspace, case_ids):
    root = Path(workspace) / "cases"
    cases = []
    for directory in sorted(p for p in root.iterdir() if p.is_dir()) if root.is_dir() else []:
        case = schema.load_case(directory)
        if not case_ids or case["id"] in case_ids:
            cases.append((directory, case))
    return cases


def _pins(case):
    pins = {"base": case["base_sha"], "head": case["head_sha"]}
    for i, item in enumerate((case.get("defect") or {}).get("evidence", [])):
        if _SHA.fullmatch(item["ref"]):
            pins[f"evidence-{i}"] = item["ref"]
    return pins


def export_dataset(workspace, clones: dict, out, *, name, description="", case_ids=None,
                   pr_diff=gh_pr_diff, intent_from_fix=False, fix_description=fix_description,
                   log=lambda message: print(message, file=sys.stderr)) -> Path:
    """Export the workspace's cases (all label statuses) into a new dataset directory `out`.

    `clones` maps `owner/name` to a local clone that contains every needed commit
    (fetch `pull/N/head` for PR heads first). Raises FileExistsError if `out`
    exists and ExportError (leaving nothing behind) if a commit is missing.
    """
    out = Path(out)
    if out.exists():
        raise FileExistsError(f"{out} already exists")
    cases = _workspace_cases(workspace, case_ids)
    problems = []
    for _, case in cases:
        clone = clones.get(case["repository"])
        if clone is None:
            problems.append(f"{case['id']}: no clone given for {case['repository']}")
            continue
        for role, sha in _pins(case).items():
            if role in ("base", "head") and not _has_commit(clone, sha):
                problems.append(f"{case['id']}: {role} {sha[:10]} is not in {clone}")
    if problems:
        raise ExportError("\n".join(problems))

    out.mkdir(parents=True)
    variant, unchanged = {}, []
    try:
        repositories = {}
        for repository in sorted({case["repository"] for _, case in cases}):
            relative = f"repos/{repository.split('/')[1]}"
            target = out / relative
            target.parent.mkdir(parents=True, exist_ok=True)
            # A no-checkout, non-bare clone: NFV reads it with `git -C`, which refuses bare
            # repositories on hosts with `safe.bareRepository=explicit`.
            _git(clones[repository], "clone", "--quiet", "--no-checkout", "--local",
                 str(Path(clones[repository]).resolve()), str(target.resolve()))
            repositories[repository] = relative
        for directory, case in cases:
            repo, source = out / repositories[case["repository"]], clones[case["repository"]]
            for role, sha in _pins(case).items():
                if not _has_commit(repo, sha):
                    if not _has_commit(source, sha):
                        log(f"warning: {case['id']}: evidence commit {sha[:10]} not in {source}; no diff")
                        continue
                    raise ExportError(f"{case['id']}: {sha[:10]} was not copied into {repo}")
                _git(repo, "update-ref", f"refs/nfv/{case['id']}/{role}", sha)
            _export_case(directory, case, out / "cases" / case["id"], repo, pr_diff, log)
            if intent_from_fix and case["label"] == "buggy":
                if _fix_item(case) is None:
                    unchanged.append(case["id"])  # e.g. a closed PR: there is no fix to describe
                else:
                    variant[case["id"]] = _replace_intent(case, out / "cases" / case["id"], repo, fix_description)
        for relative in repositories.values():
            if _git(out / relative, "remote").strip():
                _git(out / relative, "remote", "remove", "origin")
        manifest = {"format": dataset.FORMAT, "version": dataset.VERSION, "name": name,
                    "description": description, "repositories": repositories}
        if intent_from_fix:
            manifest["intent_variant"] = {"source": "first fixed-by/reverted-by evidence item of each buggy case",
                                          "cases": variant, "unchanged": unchanged}
        (out / "dataset.json").write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
        ds = dataset.load_dataset(out)
        valid, invalid = ds.scan()
        problems = invalid + dataset.check_commits(ds)
        if problems:
            raise ExportError("\n".join(problems))
    except BaseException:
        shutil.rmtree(out, ignore_errors=True)
        raise
    return out


def _fix_item(case):
    return next((e for e in (case.get("defect") or {}).get("evidence") or []
                 if e["kind"] in ("fixed-by", "reverted-by")), None)


def _replace_intent(case, target: Path, repo: Path, describe) -> dict:
    item = _fix_item(case)
    text = describe(case["repository"], item["ref"], repo)
    if not isinstance(text, str) or not text.strip():
        raise ExportError(f"{case['id']}: empty description for {item['ref']}")
    (target / case["intent_file"]).write_text(text[:schema.MAX_INTENT_CHARS], encoding="utf-8")
    return {"kind": item["kind"], "ref": item["ref"]}


def _export_case(source_dir: Path, case: dict, target: Path, repo: Path, pr_diff, log):
    target.mkdir(parents=True)
    case = json.loads(json.dumps(case))
    shutil.copyfile(source_dir / case["intent_file"], target / case["intent_file"])
    (target / dataset.CHANGE_DIFF).write_bytes(_git(repo, "diff", *_GIT_SAFE, case["base_sha"],
                                                    case["head_sha"], text=False))
    for i, item in enumerate((case.get("defect") or {}).get("evidence", [])):
        ref, text = item["ref"], None
        if _SHA.fullmatch(ref) and _has_commit(repo, ref):
            text = _git(repo, "show", *_GIT_SAFE, "--format=fuller", ref)
        elif _PR.fullmatch(ref):
            try:
                text = pr_diff(case["repository"], int(ref[1:]))
            except (subprocess.SubprocessError, OSError) as exc:
                log(f"warning: {case['id']}: could not read PR {ref}: {exc}; no diff")
        if text is not None:
            relative = f"evidence/{i}.diff"
            (target / "evidence").mkdir(exist_ok=True)
            (target / relative).write_text(text, encoding="utf-8")
            item["diff"] = relative
    (target / "case.json").write_text(json.dumps(case, indent=2) + "\n", encoding="utf-8")
