<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# Mining real pull requests into an evaluation dataset

Produces the preprocessed datasets that the real-PR evaluation
(`python -m evaluation.real_prs`, see [`evaluation/README.md`](../../../evaluation/README.md))
consumes. The evaluation itself never mines, clones, fetches or labels.

The miner gathers facts; people decide labels.

## How to produce a dataset

Mining runs in phases. Run every command from the repository root. In the
commands below, `WS` is the mining workspace, `CLONE` is a clone of the
target repository, and `DS` is the new dataset; all three must be outside
the repository.

| Phase | Command | Needs | Produces |
|---|---|---|---|
| 0. Setup (once) | see below | Python 3.11+, Git, `gh` | `CLONE` |
| 1. Mine | `mine.py mine --workspace WS ...` | `CLONE`, `gh` signed in | `WS/candidates/candidates.json` |
| 2. Draft | `mine.py draft --workspace WS ...` per chosen PR | phase 1 (to choose PRs), `CLONE`, `gh` | `WS/cases/<id>/` with `label_status: inferred` |
| 3. Confirm labels | by hand | drafted cases | edited `case.json` and intent |
| 4. Export | `mine.py export --workspace WS --clone owner/name=CLONE --out DS --name N` | `CLONE` containing every base, head and evidence commit; `gh` for PR evidence diffs | the dataset `DS` |
| 5. Hand over | `python -m evaluation.real_prs validate --dataset DS` | phase 4 | the input to the [evaluation](../../../evaluation/README.md) |

None of these phases calls a model or spends inference credits.

**Phase 0: setup.**

No package installation is needed. `mine.py` uses only the standard library
and this repository's `evaluation.real_prs` case schema, which it finds by
itself.

```bash
gh auth login                                            # read-only GitHub API access is enough
git clone https://github.com/<owner>/<name>.git CLONE    # full history, not --depth
```

You may set `CLONE/.git/info/attributes` to `*.cpp diff=cpp` (and similar for
other languages) so that function names appear in hunk headers; this improves
the defect-location candidates. The clone is only read by `git` and is never
built or run.

The mining workspace holds the mutable, human-curated state:

```
<workspace>/
  candidates/candidates.json  mined facts about candidate changes
  cases/<id>/case.json        drafted case (schema: evaluation/README.md); label_status edited by people
  cases/<id>/intent.md        intent NFV will receive
```

`mine` and `draft` use the read-only GitHub API through `gh` and local `git`
on the clone. `draft` also fetches `pull/N/head` into the clone, so PR head
commits, including those from forks, are available to `export`.

### Phase details

1. **Mine candidates:**
   ```bash
   python data/mining/real-prs/mine.py mine --workspace <ws> --repo Z3Prover/z3 \
     --clone <clone> --since 2026-01-01 --clean-before 2026-12-01 --clean-order newest
   ```
   It flags merged PRs that a later PR or commit **reverts** or **fixes**
   (`revert`, `regression`/`broke`/`introduced by`, `fix … in #N`,
   `follow-up to #N`), PRs with a **changes-requested** review, unmerged
   (**rejected**) PRs, and otherwise **clean candidates**, with later fix-like
   commits touching the same files listed as a fact. Clean candidates are
   checked up to `--max-clean` eligible ones, oldest first by default;
   `--clean-before` leaves time for later fixes to surface, and
   `--clean-order newest` keeps the clean pool close in time to the buggy
   cases. Bots are skipped. Each candidate records whether it modifies existing
   core C/C++ source (`src/`, excluding bindings, tests and the shell) within
   size limits. Follow-ups that apply the same fix elsewhere, refactors and
   performance-only regressions often match these patterns; confirm that the
   fix describes a defect in the change's own code.
2. **Draft a case** from a chosen candidate (fetches `pull/N/head` into the clone):
   ```bash
   python data/mining/real-prs/mine.py draft --workspace <ws> --repo Z3Prover/z3 --clone <clone> \
     --number 12345 --id z3-12345 --source fixed-later --fix-ref '#12400'
   ```
   Drafts use the merge base, the PR title/body as intent (HTML comments
   removed, at most 12,000 characters) and, for buggy sources, defect-location
   candidates where the change and its fix (or the post-review commits) touch
   the same functions. `review-round` drafts use the commit reviewed with
   *changes requested* as head. Every draft has `label_status: inferred`.
3. **Confirm by hand:** check the evidence, write the one-sentence violated
   property, fix the location, remove leaked hindsight from `intent.md`, and set
   `label_status` to `confirmed` (or `rejected`). Rejected cases are exported
   but are not evaluated. Keep the intent to what was known when the change
   was made: it is the only description of the change that NFV sees.
4. **Export the dataset:**
   ```bash
   python data/mining/real-prs/mine.py export --workspace <ws> --clone Z3Prover/z3=<clone> \
     --out <dataset> --name z3-2026 --description "..."
   python -m evaluation.real_prs validate --dataset <dataset>
   ```
   `export` writes a new, self-contained dataset directory (it refuses to
   overwrite one): a no-checkout clone per repository (`git clone --local`, so
   objects are hard-linked) with every base, head and evidence commit pinned
   under `refs/nfv/<case-id>/` and the `origin` remote removed; and per case
   `case.json`, the intent, `change.diff` (`git diff base head`) and
   `evidence/<i>.diff` for each evidence commit (`git show`) or pull request
   (`gh pr diff`). It fails, leaving nothing behind, if a base or head commit
   is missing from the clone. The dataset includes cases of every label status;
   the evaluation skips `rejected` ones.

Selection guidance: prefer changes to existing functions with cross-file
callers/callees; avoid docs/CI/bindings/formatting-only, huge refactors and
pure additions; prefer changes after the reviewer model's training cutoff;
check that no NFV report already exists on the PR.

## Tests

```bash
python -m unittest discover -s data/mining/real-prs -t data/mining/real-prs
```

Offline: GitHub calls are faked and export tests use temporary Git repositories.
