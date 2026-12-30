<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# Real-PR evaluation of the NFV reviewer

A small, curated benchmark of **real-world changes** (not self-contained toy
programs) for measuring what the NFV PR reviewer finds, with two kinds of
scores reported side by side:

- **Mechanical metrics** from NFV evidence, recorded ground truth and
  reproduction of counterexamples on the real code.
- **LLM-as-a-judge** verdicts, reported in separate columns and calibrated
  against human labels. They never change the mechanical metrics.

NFV refutations are conditional MODEL refutations; only reproduction on the
real code confirms a bug, and failure to refute is not evidence of correctness.

All experiment data (cases, NFV runs, judge output, scores, the target
repository clone) lives in an **experiment directory outside this
repository**. This package holds only the tooling.

## Experiment directory

```
<data>/
  z3/                        local clone of the target repository (data only, never built or run)
  candidates/candidates.json mined facts about candidate changes
  cases/<id>/case.json       one change and its ground truth (schema below)
  cases/<id>/intent.md       intent available at head time; the only text NFV receives
  cases/<id>/reproduction.json  human-filled reproduction results (optional)
  runs/<id>/<run-id>/        NFV local review runs (`nfv-workflow local --runs-dir`)
  run-plan.sh                generated NFV commands, reviewed and run by hand
  judge/judgments.jsonl      LLM-judge rows (append-only; latest row per item counts)
  judge/human-labels.jsonl   blind human labels for a sample of judged items
  scores/scores.{json,md}    combined report
```

## Case schema (`case.json`)

| Field | Meaning |
|---|---|
| `id` | Lowercase identifier, equal to the directory name |
| `repository`, `pr` | `owner/name`; PR number or `null` |
| `base_sha`, `head_sha` | Full SHAs. `base_sha` is the merge base, so `base..head` is exactly the change |
| `label` | `buggy` or `clean` |
| `source` | `fixed-later`, `reverted`, `review-round`, `rejected` (an unmerged PR; buggy) or `clean` |
| `label_status` | `inferred` (drafted from evidence, not yet checked by a person), `confirmed` (checked), or `rejected` (checked and left out of tracking, scoring and judging) |
| `intent_file` | Intent file name in the case directory (at most 12,000 characters) |
| `defect` | Buggy only: `path`, `function`, optional head-side `lines` `[first, last]`, one-sentence violated `property`, `evidence` list of `{kind, ref}`. Required to be complete once `confirmed` |
| `provenance`, `notes` | Free-form facts; drafts also record `defect.location_candidates` |

Labels and defects are never given to NFV or used in its prompts.

## Collecting cases

The miner gathers facts; people decide labels.

1. **Mine candidates** (read-only GitHub API plus the local clone):
   ```bash
   python -m evaluation.real_prs mine --data <data> --repo Z3Prover/z3 \
     --clone <data>/z3 --since 2026-01-01 --clean-before 2026-12-01 --clean-order newest
   ```
   It flags merged PRs that a later PR or commit **reverts** or **fixes**
   (`revert`, `regression`/`broke`/`introduced by`, `fix … in #N`,
   `follow-up to #N`), PRs with a **changes-requested** review, unmerged
   (**rejected**) PRs, and otherwise **clean candidates**, with later fix-like
   commits touching the same files listed as a fact. Clean candidates are
   checked up to `--max-clean` eligible ones, oldest first by default;
   `--clean-before` leaves time for later fixes to surface, and
   `--clean-order newest` keeps the clean pool close in time to the buggy
   cases. Bots are
   skipped. Each candidate records whether it modifies existing core C/C++
   source (`src/`, excluding bindings, tests and the shell) within size limits.
   Follow-ups that apply the same fix elsewhere, refactors and performance-only
   regressions often match these patterns; confirm that the fix describes a
   defect in the change's own code.
2. **Draft a case** from a chosen candidate:
   ```bash
   python -m evaluation.real_prs draft --data <data> --repo Z3Prover/z3 --clone <data>/z3 \
     --number 12345 --id z3-12345 --source fixed-later --fix-ref '#12400'
   ```
   Drafts use the merge base, the PR title/body as intent and, for buggy
   sources, defect-location candidates where the change and its fix (or the
   post-review commits) touch the same functions. `review-round` drafts use the
   commit reviewed with *changes requested* as head.
3. **Confirm by hand**: check the evidence, write the one-sentence violated
   property, fix the location, remove leaked hindsight from `intent.md`, set
   `label_status` to `confirmed` (or `rejected`), then run
   `python -m evaluation.real_prs validate --data <data>`.

Selection guidance: prefer changes to existing functions with cross-file
callers/callees; avoid docs/CI/bindings/formatting-only, huge refactors and
pure additions; prefer changes after the reviewer model's training cutoff;
check that no NFV report already exists on the PR.

## Running NFV

```bash
python -m evaluation.real_prs plan --data <data> --clone <data>/z3 \
  --model <reviewer-model> --backend dafny
```

writes `run-plan.sh`, which is **never executed by the tool**: every `start`
is a billable NFV run. Review it, then run it with `nfv-workflow` installed and
Dafny 4.11.0 / Z3 4.12.1 available (or `--runtime docker --image ...`). Each
case uses `--runs-dir <data>/runs/<id>`, base/head commits and its `intent.md`.

Each case's "latest run" (used by the dashboard and scoring) is its most recent
completed run, or, when none has completed, its most recent run of any status,
so a retry supersedes an earlier failure.

### NFV run artifacts

Every `start` creates `runs/<case>/<run-id>/`:

| File | Content |
|---|---|
| `status.json`, `run.json`, `runtime.json` | Run state and phase, the frozen configuration (model, backend, review mode), the worker process |
| `worker.log`, `launcher.log` | Worker output, including the authenticated account and JSON `property_completed` events |
| `inputs/bundle.json`, `evidence/bundle.json` | Captured inputs: base/head source of the changed files and the intent signals |
| `evidence/extraction.json` | Function catalog of the change, review-mode classification, selected functions and coverage gaps |
| `evidence/proposals.json` | Properties proposed from intent (`bug_fix`) or base source (`preservation`), each with an exact quote |
| `evidence/report.json`, `evidence/comment.md` | Final per-property outcomes, findings and verified results; the rendered review comment |
| `evidence/<property>/source-context.json` | The source slice and declarations given to the model for that property |
| `evidence/<property>/translation.json` | The frozen Dafny model: entry point, formalized `ensures`, assumptions and source correspondence |
| `evidence/<property>/drafts/`, `syntax-N/` | Translation drafts and type-check repair rounds, each with the Dafny file and verifier output |
| `evidence/<property>/input-domain/`, `verification/` | Input-domain check and the final proof attempt: `model.dfy` and `verifier.json` (Dafny's outcome and output) |
| `evidence/<property>/verified.json`, `finding.json`, `failure.json` | The outcome record: proof, witnessed refutation (concrete counterexample) or the failure reason |
| `evidence/<property>/model-transcript.json` | Every model response and its token usage for that property |

## Reproducing counterexamples

For each refuted property, try to turn the counterexample inputs into a
concrete test on the head commit (for example an `.smt2` query or a small
driver), in a sandbox. Record the result in `cases/<id>/reproduction.json`:

```json
{"run_id": "<run-id>", "properties": {"<property-id>": {"status": "confirmed", "test": "...", "notes": "..."}}}
```

Statuses: `confirmed` (fails on head as predicted; ideally passes on the fix),
`not-reproduced` (does not occur on the real code), `unconfirmed` (could not be
turned into a test). The file is bound to one run ID; scoring rejects stale files.

## Scoring

```bash
python -m evaluation.real_prs score --data <data>
```

Scores the latest completed run of each case whose label is not `rejected`:

| Metric | Definition |
|---|---|
| Confirmed precision | confirmed / (confirmed + not reproduced); unconfirmed and unadjudicated are reported separately |
| Recall at recorded defect | buggy cases with a refutation at the defect (same path, and same function name or overlapping lines) / all buggy cases (not-run cases count as misses) |
| Confirmed recall | as above, requiring the refutation to be confirmed |
| Clean false alarms | not-reproduced refutations on clean cases; confirmed ones are reported as new bugs |
| Defect function inspected | buggy runs whose extraction selected the defect function |
| Outcomes, coverage gaps, infrastructure failures, usage | from NFV evidence; usage sums `*transcript*.json` rows, so steps without transcripts (such as extraction) are not included |

## LLM judge

```bash
python -m evaluation.real_prs judge-smoke --data <data> --model <judge-model>   # one synthetic item
python -m evaluation.real_prs judge --data <data> --model <judge-model> --clone <data>/z3
```

The judge uses NFV's pinned Copilot SDK client. When launching from inside a
Copilot CLI session, an inherited `COPILOT_CLI_PATH` can point the SDK at a
newer CLI with an incompatible protocol ("SDK protocol version mismatch");
run with `env -u COPILOT_CLI_PATH ...` so the SDK uses its own pinned CLI. The
same applies to `run-plan.sh`.

Each refuted property gets a `refutation` item: `same-defect`,
`different-real` or `unrelated`, plus counterexample plausibility 1-5. Every
property gets a `property` item: `meaningful`, `trivial` or `off-intent`.
Verdicts must be strict JSON with a cited reason; an invalid answer is retried
once and otherwise recorded as an error, to be retried by a later run. The
judge sees the intent, location, quote, head source excerpt, formal clauses,
assumptions, raw counterexample inputs and the recorded defect. **NFV's own
failure narrative (`explanation`, `presentation`) is withheld.** The judge
model must differ from the reviewer model unless `--allow-same-model` is given.
Rows record the model, rubric version and prompt hash.

Calibrate against people:

```bash
python -m evaluation.real_prs human-sample --data <data> --fraction 0.3
# label judge/human-labels.todo.jsonl blind to the judge; save as judge/human-labels.jsonl
python -m evaluation.real_prs agreement --data <data>
```

reports per-field agreement and Cohen's kappa. Report judge metrics only with
that agreement.

## Dashboard

```bash
python -m evaluation.real_prs dashboard --data <data> --host 0.0.0.0 --port 8765
```

serves a live, read-only page at `http://<host>:8765/` that refreshes every
five seconds while `run-plan.sh`, the judge and scoring run. It shows:

- **Dataset:** active, buggy and clean cases, `label:inferred`, `label:confirmed` and `label:rejected` counts,
  sources, mined-candidate counts and invalid case files.
- **NFV progress:** per-case run status and phase, and a properties
  progress bar from `property_completed` events in `worker.log` /
  `launcher.log` (falling back to `report.json`), with outcomes so far and
  failure diagnostics.
  Each case shows a colour-coded `label:inferred` (amber), `label:confirmed`
  (green) or `label:rejected` (red; listed but not tracked) badge, filterable
  under the Case header. Rows are tinted by ground-truth label: buggy rows red,
  clean rows green (a coloured left edge plus a light background), and
  rejected rows are additionally dimmed. The case table links each reviewed PR and its fixed-by/reverted-by
  evidence; columns sort on click, categorical columns have filters, a search
  box matches case, title, PR, evidence and outcomes, and the view is kept in
  the URL. **diff** buttons open the reviewed change (`git diff base head` in
  the local clone, `<data>/<repository name>` or `--clone`) or an evidence
  item (`git show` for a commit, `gh pr diff` for a PR) in a modal with a
  per-file summary. **artifacts** buttons (cases with a run) open the run's
  files in a modal: properties in report order with their outcome badge, the
  property text, location and formalized clauses, and each property's files
  with the outcome, final Dafny model and verifier output first. JSON is shown
  as a collapsible tree with multi-line strings (such as Dafny models) as
  blocks; other files as text, truncated at 2 MB. A selector switches between
  a case's runs (for example a failed attempt and its retry).
- **LLM judge:** judged items and invalid answers.
- **Evaluation results:** the mechanical metrics of `score`, computed live
  from the latest runs, and the separate LLM-judge columns.

The server only exposes `/`, `/api/state`, `/api/diff` (recorded cases and
evidence only) and `/api/artifacts` / `/api/artifact` (regular files inside a
case's run directories; symlinks are neither listed nor followed), and does not
run NFV or the judge. Run logs include the authenticated Copilot login and quota. Binding `0.0.0.0` makes the experiment's case titles, labels
and progress visible to anyone who can reach the port; use `--host 127.0.0.1`
on shared machines.

## Tests

```bash
python -m unittest discover -s evaluation/tests -t .
```

The tests are offline; they use synthetic run directories and a fake chat
client, and never call GitHub or a model.
