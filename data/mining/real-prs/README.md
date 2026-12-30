<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# Mining real pull requests into an evaluation dataset

Produces the preprocessed datasets that the real-PR evaluation
(`python -m evaluation.real_prs`, see [`evaluation/README.md`](../../../evaluation/README.md))
consumes. The evaluation itself never mines, clones, fetches or labels.

The miner gathers facts; people decide labels. Mining state lives in a
**workspace outside this repository**:

```
<workspace>/
  candidates/candidates.json  mined facts about candidate changes
  cases/<id>/case.json        drafted case (schema: evaluation/README.md); label_status edited by people
  cases/<id>/intent.md        intent NFV will receive
```

Commands run from the repository root; `mine` and `draft` use the read-only
GitHub API through `gh` and local `git` on an existing clone (no repository
code is executed).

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
   `label_status` to `confirmed` (or `rejected`).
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
