<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# Mining real PRs into an evaluation dataset

Produces the datasets that [`evaluation/`](../../../evaluation/README.md)
consumes. The miner collects facts; a person confirms each label.

## Prerequisites

- Python 3.11+ and Git. Nothing needs to be installed: `mine.py` finds the repository's packages itself.
- `gh auth login` (read-only API access is enough).
- A full clone of the target repository: `git clone https://github.com/<owner>/<name>.git CLONE`.

Keep the workspace `WS`, `CLONE` and the dataset `DS` outside the repository. No step uses a model.

## One command

```bash
data/mining/real-prs/mine.sh --repo owner/name --number 20 [--intent-from-fix] [--judge-closed] [--workspace WS]
```

This clones the repository, mines candidates and drafts `N` cases, half buggy
and half clean, newest first. It then exports `WS/dataset` and validates it.

- **`--intent-from-fix`** also exports `WS/dataset-fix-intent`. That dataset is
  identical except that each buggy case's intent is its fix's description (the
  fix PR's title and body, or the fix commit's message).
- **`--judge-closed`** (billable; needs NFV installed) adds closed-unmerged PRs. An
  LLM judge reads each PR's discussion: description, comments, reviews and
  failing CI checks. It includes the PR as a buggy case (`source: rejected`) only
  when it is confident (≥ `--min-confidence`, default 3 of 5) that the PR was
  **wrong**. All other closed PRs (superseded, stale, unwanted, unclear) are left
  out. Details:
  - The wrongness need not be in NFV's current scope. Its category (for example
    `functional-defect`, `failing-test`, `performance-regression`,
    `incorrect-approach`) is stored in `defect.label_judge`, so you can filter
    results by scope.
  - Every quote the judge cites must match the discussion exactly.
  - Judged PRs fill the buggy slots before merged fixed/reverted PRs.
  - The case's head is the commit the problem was found on.
  - The discussion is never given to NFV.
  - Results are cached in `WS/judge/closed-prs.jsonl`, so reruns don't pay again.
- **`WS`** defaults to `$NFV_WORK/mining/<name>` (`NFV_WORK` defaults to `~/nfv-work`).
- **Rerunning** reuses the clone, the candidates and the drafted cases.
- **Labels are inferred.** Review them in `WS/cases`, then rerun with `--force` to re-export.

See `--help` for all options.

## Steps

Set `M="python data/mining/real-prs/mine.py"` and run from the repository root.

| # | Step | Command | Writes |
|---|---|---|---|
| 1 | Find candidates | `$M mine --workspace WS --repo owner/name --clone CLONE --since 2026-01-01` | `WS/candidates/candidates.json` |
| 1b | Judge closed PRs (optional, billable) | `$M judge-closed --workspace WS --model M --limit 60` | `WS/judge/closed-prs.jsonl` |
| 2 | Draft a case | `$M draft --workspace WS --repo owner/name --clone CLONE --number N --id ID --source fixed-later --fix-ref '#M'` | `WS/cases/ID/` (`label_status: inferred`) |
| 3 | Confirm by hand | edit `case.json` and `intent.md` | — |
| 4 | Export | `$M export --workspace WS --clone owner/name=CLONE --out DS --name NAME` | `DS/` |
| 5 | Check | `python -m evaluation.real_prs validate --dataset DS` | — |

1. **Find candidates.** `mine` flags merged PRs that were later reverted or
   fixed, PRs that received a changes-requested review, and unmerged PRs. All
   other PRs become clean candidates.
   - `--clean-before` leaves time for later fixes to surface.
   - `--clean-order newest` keeps the clean pool close in time to the buggy one.
2. **Draft a case.** `draft` fetches `pull/N/head` into the clone and uses
   the merge base as the base. The intent is the PR's title and body, and it
   suggests defect-location candidates.
3. **Confirm by hand.**
   - Verify the evidence.
   - Write the violated `property` and fix the defect location.
   - Remove hindsight from `intent.md`.
   - Set `label_status` to `confirmed` or `rejected`.
4. **Export.** `export` creates a new directory and refuses to overwrite an
   existing one. It writes:
   - a no-checkout clone with each case's commits pinned under `refs/nfv/<id>/`;
   - the cases;
   - each case's `change.diff`;
   - evidence diffs (`git show` for commits, `gh pr diff` for PRs).

   If a base or head commit is missing, it fails and removes the partial
   directory.

## Tests

```bash
python -m unittest discover -s data/mining/real-prs -t data/mining/real-prs
```
