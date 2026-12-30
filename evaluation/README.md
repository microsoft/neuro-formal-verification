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

The evaluation **consumes a preprocessed dataset** and writes everything it
produces to a separate **output directory**; both live outside this
repository. It never mines, clones, fetches or labels: datasets are produced
by [`data/mining/real-prs`](../data/mining/real-prs/README.md) (or any tool
that writes the format below).

## How to run an evaluation

The evaluation runs in phases. Each phase reads the dataset (read-only) and/or
the output directory, and writes only to the output directory. Run every
command from the repository root. In the commands below, `DS` is the dataset
directory and `OUT` is the output directory; both must be outside the
repository.

| Phase | Command | Needs | Produces | Billable |
|---|---|---|---|---|
| 0. Setup (once) | see below | Python 3.11+, Git | virtualenv | no |
| 1. Validate | `validate --dataset DS` | a prepared dataset | a report (exit status 1 on problems) | no |
| 2. Plan | `plan --dataset DS --out OUT --model M` | phase 1 passing | `OUT/run-plan.sh` | no |
| 3. Run NFV | `bash OUT/run-plan.sh` | phase 2; verifiers; Copilot inference | `OUT/runs/` | **yes** |
| 4. Judge | `evaluate --dataset DS --out OUT --model J` | completed runs (or phase 3 running) | `OUT/judge/` | **yes** |
| 5. Reproduce (optional) | by hand | refuted properties | `OUT/reproductions/<id>.json` | no |
| 6. Score | `score --dataset DS --out OUT` | phase 3 (phases 4 and 5 add columns) | `OUT/scores/` | no |
| 7. Monitor (any time) | `dashboard --dataset DS --out OUT` | a dataset | a web page | no |
| 8. Calibrate (optional) | `human-sample`, `agreement` | phase 4 | `OUT/judge/human-labels*.jsonl`, `agreement.json` | no |

All commands are `python -m evaluation.real_prs <command> ...`.

**Phase 0: setup.** Install NFV and its workflow CLI into a virtualenv:

```bash
python3 -m venv .venv && . .venv/bin/activate
python -m pip install -e ".[inference]" -e "./workflow[local]"
```

Phases 1, 2 and 5 to 8 need only Python and Git. Phases 3 and 4 also need the following:

- **Copilot inference access.** NFV and the judges call models through NFV's
  pinned Copilot SDK, as the Copilot account signed in on this machine (or
  `COPILOT_GITHUB_TOKEN`). If you launch from inside a Copilot CLI session,
  unset `COPILOT_CLI_PATH`; an inherited newer CLI breaks the pinned SDK with
  "SDK protocol version mismatch".
- **Verifiers, for phase 3 only.** With `--runtime native` (the default) you
  need the Dafny backend's Dafny 4.11.0 and Z3 4.12.1, either on `PATH` or
  through `NFV_DAFNY_PATH` / `NFV_Z3_PATH`. The Lean backend needs its own
  toolchain. Alternatively, plan with `--runtime docker --image <trusted image>`
  and have Docker available.

A small environment file keeps this repeatable:

```bash
# env.sh: source before phases 3 and 4
export NFV_DAFNY_PATH=/path/to/dafny/dafny
export NFV_Z3_PATH=/path/to/dafny/z3/bin/z3-4.12.1
unset COPILOT_CLI_PATH
```

**Phase 1: validate the dataset.** You need a prepared dataset; the
requirements are listed under [Dataset](#dataset) below.

```bash
python -m evaluation.real_prs validate --dataset DS
```

This checks the manifest, every case, the diff files, and that every base and
head commit is in the dataset repository. Fix every problem it reports
before going on.

**Phase 2: plan the NFV runs.**

```bash
python -m evaluation.real_prs plan --dataset DS --out OUT --model <reviewer-model> \
  [--backend dafny|lean] [--runtime docker --image <image>] [--cases <id> ...]
```

This writes `OUT/run-plan.sh` and never executes it. Cases marked
`label_status: rejected` are left out.

**Phase 3: run NFV.** Review the plan, then run it:

```bash
source env.sh && bash OUT/run-plan.sh
```

Each `start` launches an asynchronous, billable NFV review. Its run directory
appears under `OUT/runs/<id>/`. To retry a failed case, rerun that case's
`start` line; the newest run supersedes it.

**Phase 4: judge.** Start this during phase 3 or after it:

```bash
(source env.sh && python -m evaluation.real_prs evaluate --dataset DS --out OUT \
  --model <judge-model> [--once] [--parallel 4]) 2>&1 | tee -a OUT/judge/evaluate.log
```

As soon as a case's NFV run completes, all three judges run on it. The judge
model must differ from the reviewer model unless you pass `--allow-same-model`.
Rerun the command to retry answers that came back invalid.

**Phase 5: reproduce refutations (optional, manual).** See
[Reproducing counterexamples](#reproducing-counterexamples).

**Phase 6: score.**

```bash
python -m evaluation.real_prs score --dataset DS --out OUT
```

This writes `OUT/scores/scores.json` and `scores.md`. Rerun it after any
later phase.

**Phase 7: monitor.**

```bash
python -m evaluation.real_prs dashboard --dataset DS --out OUT --port 8765
```

The page is live from phase 1 onward and shows progress and results as they
arrive.

**Phase 8: calibrate the judge against people (optional).** See
[Calibrate against people](#judging-as-runs-complete).

## Dataset

**This is the prerequisite of every phase.** The evaluation does not create
datasets; produce one with `data/mining/real-prs` (`mine.py export`) or with
your own tooling. A dataset must contain:

| Item | Required | Requirement |
|---|---|---|
| `dataset.json` | yes | `format` must be `nfv-real-pr-dataset` and `version` must be `1`. It must have a `name`, an optional `description`, and `repositories`, which maps each `owner/name` used by a case to a path inside the dataset |
| `repos/<name>/` | yes | A Git clone that is **not bare** (it needs no checkout) and contains each case's `base_sha` and `head_sha`, plus any evidence commits. Pin the commits with refs (the exporter uses `refs/nfv/<id>/...`) so that `git gc` keeps them. No network access is needed later |
| `cases/<id>/case.json` | yes | A valid case: see [Case schema](#case-schema-casejson). `id` equals the directory name, and `repository` is listed in `dataset.json` |
| `cases/<id>/<intent_file>` | yes | The intent NFV receives, normally `intent.md`; nonempty and at most 12,000 characters. It is the only description of the change that NFV sees |
| `cases/<id>/change.diff` | yes | `git diff --no-ext-diff --no-textconv base head`, used by the dashboard and the coverage judge |
| `cases/<id>/evidence/<i>.diff` | no | The diff of a buggy case's fix or revert evidence item `i`, linked from `defect.evidence[i].diff`. The coverage judge uses the first item's diff as the fix; without it, the judge works from the recorded defect alone |

Ground-truth fields (`label`, `defect`) must be filled in, and `label_status`
should be `confirmed` before results are reported. `inferred` labels are
evaluated but are shown as unconfirmed.

### Dataset layout

A dataset is a self-contained, read-only directory:

```
<dataset>/
  dataset.json               {"format": "nfv-real-pr-dataset", "version": 1, "name": "...",
                              "description": "...", "repositories": {"owner/name": "repos/<name>"}}
  repos/<name>/              git clone (no checkout needed) containing every base, head and evidence commit
  cases/<id>/case.json       one change and its ground truth (schema below)
  cases/<id>/intent.md       the intent NFV receives (file named by `intent_file`)
  cases/<id>/change.diff     precomputed `git diff base head`
  cases/<id>/evidence/<i>.diff  optional precomputed diff of evidence item i (`defect.evidence[i].diff`)
```

Repository paths must stay inside the dataset. The repository must not be
bare: NFV reads it with `git -C`, which hosts with `safe.bareRepository=explicit`
refuse for bare repositories. Nothing in the repository is built or run.
`validate --skip-commit-check` skips the commit check.

## Output directory

```
<out>/
  run-plan.sh                generated NFV commands, reviewed and run by hand
  runs/<id>/<run-id>/        NFV local review runs (`nfv-workflow local --runs-dir`)
  reproductions/<id>.json    human-filled reproduction results (optional)
  judge/judgments.jsonl      per-item LLM-judge rows (append-only; latest row per item counts)
  judge/verdicts.jsonl       merge-verdict judge rows (one per case run)
  judge/coverage.jsonl       property-coverage judge rows (one per case run)
  judge/evaluate.log         output of `evaluate`
  judge/human-labels.jsonl   blind human labels for a sample of judged items
  scores/scores.{json,md}    combined report
```

Commands take `--dataset <dataset>` and/or `--out <out>`.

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
| `defect` | Buggy only: `path`, `function`, optional head-side `lines` `[first, last]`, one-sentence violated `property`, `evidence` list of `{kind, ref}` with an optional `diff` (relative path of its precomputed diff in the case directory). Required to be complete once `confirmed` |
| `provenance`, `notes` | Free-form facts; drafts also record `defect.location_candidates` |

Labels and defects are never given to NFV or used in its prompts.

## Running NFV

```bash
python -m evaluation.real_prs plan --dataset <dataset> --out <out> \
  --model <reviewer-model> --backend dafny
```

writes `<out>/run-plan.sh`, which is **never executed by the tool**: every `start`
is a billable NFV run. Review it, then run it with `nfv-workflow` installed and
Dafny 4.11.0 / Z3 4.12.1 available (or `--runtime docker --image ...`). Each
case uses the dataset repository as `--repo-path`, `--runs-dir <out>/runs/<id>`,
its base/head commits and its intent file. Nothing is fetched.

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
driver), in a sandbox. Record the result in `<out>/reproductions/<id>.json`:

```json
{"run_id": "<run-id>", "properties": {"<property-id>": {"status": "confirmed", "test": "...", "notes": "..."}}}
```

Statuses: `confirmed` (fails on head as predicted; ideally passes on the fix),
`not-reproduced` (does not occur on the real code), `unconfirmed` (could not be
turned into a test). The file is bound to one run ID; scoring rejects stale files.

## Scoring

```bash
python -m evaluation.real_prs score --dataset <dataset> --out <out>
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
python -m evaluation.real_prs judge-smoke --out <out> --model <judge-model>   # one synthetic item
python -m evaluation.real_prs judge --dataset <dataset> --out <out> --model <judge-model>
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
assumptions, raw counterexample inputs and the recorded defect (head source
excerpts come from the dataset repository). **NFV's own
failure narrative (`explanation`, `presentation`) is withheld.** The judge
model must differ from the reviewer model unless `--allow-same-model` is given.
Rows record the model, rubric version and prompt hash.

### Merge-verdict judge (NFV artifacts only)

Should the change be merged? The judge sees **only the NFV run's artifacts**:
the prompt lists every file of the run (path and size) and includes
`evidence/comment.md` and `evidence/report.json`; any other artifact (captured
sources and intent in `bundle.json`, extraction, proposals, per-property Dafny
models, verifier output, transcripts, logs) is read through three read-only
tools, `list_artifacts`, `read_artifact` (40 KB pages by byte offset) and
`search_artifacts` (literal, case-insensitive). Built-in tools are excluded, so
nothing outside the run directory is reachable, and the prompt contains no case
ID, PR number, label, recorded defect or fix evidence. The full artifacts of a
run (about 4 MB) exceed a model's context, so the judge has access to all of
them and decides what to read; each row records `artifact_coverage` (files and
unique bytes read, tool calls). The answer is `decision` (`accept` / `reject`,
reject meaning a likely functional defect or performance regression),
`confidence` 1-5, a `blocking_issue` (`description`, optional `property_id`,
`path`, `lines`) when rejecting, and a cited `reason`.

Metrics treat buggy as the positive class (judge rejects): precision, recall,
FP rate (clean changes rejected), FN rate (buggy changes accepted) and F1, with
95% Wilson intervals, plus accuracy and the number of rejections whose blocking
issue sits on the recorded defect (same path, and overlapping lines or naming
the defect function). Cases without a valid verdict are reported as invalid or
missing, not counted.

### Property-coverage judge (ground truth, no NFV outcomes)

Do NFV's properties capture the defect? The judge sees the intent, the
reviewed diff, the ground truth (recorded defect, its fix/revert diff and head
excerpt) and every property with its formal clauses and head-source excerpt,
but **no proof or refutation outcome**. Diffs come from the dataset (the fix
diff is the first evidence item's precomputed diff). For a buggy case it labels each
property `detects` (violated on the real head code because of the defect),
`related` (about the defective behaviour but would still hold) or `unrelated`,
and the set `covered` / `partial` / `missed` (checked for consistency) with the
`missing_property` that would have exposed the defect. For a clean case it
labels each property `holds`, `violated` or `unclear` on the real code.

| Metric | Definition |
|---|---|
| Property-set recall (completeness) | buggy cases with a `detects` property / judged buggy cases |
| Relaxed recall | buggy cases `covered` or `partial` / judged buggy cases |
| Property precision | `detects` properties / properties of judged buggy cases (micro); per-case mean (macro) |
| Detection conversion | `detects` properties NFV refuted / `detects` properties |
| False-proof rate | `detects` properties NFV verified (the model hid the defect) / `detects` properties |
| Exhaustion rate | `detects` properties with resources exhausted / `detects` properties |
| Clean-case specificity | `holds` properties / properties of judged clean cases |

The **detection funnel** lists, per buggy case: defect function inspected →
coverage → a detecting property refuted → refutation confirmed by reproduction
→ merge verdict. It shows where detection is lost; the merge verdict cannot be
expected to reject a change whose defect no property covers.

### Judging as runs complete

```bash
python -m evaluation.real_prs evaluate --dataset <dataset> --out <out> --model <judge-model> [--once] [--parallel 4]
```

watches the output directory and, as soon as a case's latest NFV run has
completed, runs all three judges for it (per-item, merge verdict, property
coverage; billable). It stops when no NFV run is active and nothing is left to
judge; `--once` judges what is pending and exits. Each case run is attempted at
most once per invocation, so an answer that stays invalid after its one retry
is reported rather than re-billed; rerun `evaluate` to retry it. Run with
`env -u COPILOT_CLI_PATH` like the other judge commands.

Calibrate against people:

```bash
python -m evaluation.real_prs human-sample --out <out> --fraction 0.3
# label judge/human-labels.todo.jsonl blind to the judge; save as judge/human-labels.jsonl
python -m evaluation.real_prs agreement --out <out>
```

reports per-field agreement and Cohen's kappa. Report judge metrics only with
that agreement.

## Dashboard

```bash
python -m evaluation.real_prs dashboard --dataset <dataset> --out <out> --host 0.0.0.0 --port 8765
```

serves a live, read-only page at `http://<host>:8765/` that refreshes every
five seconds while `run-plan.sh`, the judge and scoring run. It shows:

- **Dataset:** active, buggy and clean cases, `label:inferred`, `label:confirmed` and `label:rejected` counts,
  sources, the dataset's name and description, and invalid case files.
- **NFV progress:** per-case status (`running` while NFV works,
  `evaluating` once the NFV run has completed but not every LLM-judge item for
  it has a valid verdict, then `completed`; with `LLM judge done / expected`),
  phase, and a properties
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
  the URL. **diff** buttons open the reviewed change or an evidence item
  from the dataset's precomputed diffs (the dashboard runs no git and calls no
  GitHub API) in a modal with a
  per-file summary; for the reviewed change, a side pane shows the case's
  intent, exactly as given to NFV. **artifacts** buttons (cases with a run) open the run's
  files in a modal: properties in report order with their outcome badge, the
  property text, location and formalized clauses, and each property's files
  with the outcome, final Dafny model and verifier output first. JSON is shown
  as a collapsible tree with multi-line strings (such as Dafny models) as
  blocks; other files as text, truncated at 2 MB. A selector switches between
  a case's runs (for example a failed attempt and its retry).
- **LLM judge:** judged items and invalid answers of each of the three judges.
- **Evaluation results**, computed live from the latest runs, as visual panels:
  *Should the PR be merged?* (merge-verdict confusion matrix and precision,
  recall, F1, FP/FN-rate bars with 95% intervals as faint bands);
  *Do NFV's properties catch the bug?* (covered / related only / missed,
  completeness, property precision, clean-case correctness, and what NFV
  concluded for the bug-catching properties); *Where is the bug lost?* (the
  detection funnel and a per-case dot grid); *What did NFV conclude?* (property
  outcomes, defect function inspected, refutation at the bug); and *Are the
  individual findings sound?* (per-item judge). `score` writes the same numbers
  as tables to `scores/scores.md`.

The server only exposes `/`, `/api/state`, `/api/diff` (precomputed diffs of
recorded cases and evidence only) and `/api/artifacts` / `/api/artifact` (regular files inside a
case's run directories; symlinks are neither listed nor followed), and does not
run NFV or the judge. Run logs include the authenticated Copilot login and quota. Binding `0.0.0.0` makes the experiment's case titles, labels
and progress visible to anyone who can reach the port; use `--host 127.0.0.1`
on shared machines.

## Tests

```bash
python -m unittest discover -s evaluation/tests -t .
```

The tests are offline; they use synthetic datasets and run directories, a
fake chat client and temporary Git repositories, and never call GitHub or a model.
