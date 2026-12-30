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

## Steps

Set `M="python data/mining/real-prs/mine.py"` and run from the repository root.

| # | Step | Command | Writes |
|---|---|---|---|
| 1 | Find candidates | `$M mine --workspace WS --repo owner/name --clone CLONE --since 2026-01-01` | `WS/candidates/candidates.json` |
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
