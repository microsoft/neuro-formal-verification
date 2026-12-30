<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# Real-PR evaluation of the NFV reviewer

Runs the NFV PR reviewer on a dataset of real changes with known labels
(buggy or clean), judges its output with an LLM, and scores it.

- **Input:** a prepared dataset (read-only). Datasets are produced by
  [`data/mining/real-prs`](../data/mining/real-prs/README.md); this package
  never mines, clones or labels.
- **Output:** everything goes to a separate output directory.

Keep both directories outside the repository.

## Prerequisites

- Python 3.11+ and Git: `python -m pip install -e ".[inference]" -e "./workflow[local]"`.
- To run NFV and the judges (both billable): Copilot inference access; Dafny 4.11.0 and Z3 4.12.1
  on `PATH` or set in `NFV_DAFNY_PATH` / `NFV_Z3_PATH` (or use `--runtime docker --image <image>`).
  Unset `COPILOT_CLI_PATH` when launching from inside a Copilot CLI session.

## One command

```bash
evaluation/evaluate.sh --dataset DS [--port 8765] [--host 0.0.0.0] [--workspace OUT]
```

This runs the whole evaluation:

1. Validates the dataset.
2. Starts the dashboard.
3. Starts NFV on each case that has no run yet.
4. Judges each run as soon as it completes.
5. Retries a failed run once.
6. Scores the results.

Steps 3 and 4 are billable; the script asks before each unless you pass `--yes`.
`--dry-run` only validates and plans, and spends nothing.

Rerunning the script resumes where it stopped and never restarts a case that
already has a run.

Defaults:

- `OUT` is `$NFV_WORK/evaluations/<dataset name>` (`NFV_WORK` defaults to `~/nfv-work`).
- The models are `gpt-5.6-sol` (reviewer) and `claude-opus-5.6` (judge).
- `DS` may also be a `.tar.gz` file or a URL to one.

`--env-file` sources verifier paths. See `--help` for every option, and the
step-by-step commands below.

## Dataset format

```
DS/dataset.json            {"format": "nfv-real-pr-dataset", "version": 1, "name": "...",
                            "description": "...", "repositories": {"owner/name": "repos/<name>"}}
DS/repos/<name>/           non-bare git clone (no checkout needed) with every base/head commit
DS/cases/<id>/case.json    the change and its ground truth (fields below)
DS/cases/<id>/intent.md    the change description given to NFV (≤ 12,000 chars)
DS/cases/<id>/change.diff  git diff base head
DS/cases/<id>/evidence/<i>.diff   optional: diff of evidence item i (fix or revert)
```

The repository must not be bare: NFV reads it with `git -C`, which refuses a
bare repository under `safe.bareRepository=explicit`.

`case.json` fields:

| Field | Meaning |
|---|---|
| `id` | Same as the directory name |
| `repository`, `pr` | `owner/name` (listed in `dataset.json`); PR number or `null` |
| `base_sha`, `head_sha` | Full SHAs; `base..head` is the change |
| `label`, `source` | `buggy`/`clean`; `fixed-later`, `reverted`, `review-round`, `rejected` or `clean` |
| `label_status` | `inferred`, `confirmed` or `rejected` (rejected cases are skipped) |
| `intent_file` | Usually `intent.md` |
| `defect` | Buggy only: `path`, `function`, optional `lines`, `property`, and `evidence` (a list of `{kind, ref, diff?}`) |

NFV sees only the repository and the intent, never the label or the defect.

## Running

Set `E="python -m evaluation.real_prs"` and run from the repository root.

| # | Step | Command | Writes |
|---|---|---|---|
| 1 | Validate the dataset | `$E validate --dataset DS` | — |
| 2 | Plan NFV runs | `$E plan --dataset DS --out OUT --model <reviewer> [--backend dafny\|lean]` | `OUT/run-plan.sh` |
| 3 | Run NFV (billable) | `bash OUT/run-plan.sh` | `OUT/runs/<id>/<run-id>/` |
| 4 | Judge (billable; can run during step 3) | `$E evaluate --dataset DS --out OUT --model <judge>` | `OUT/judge/*.jsonl` |
| 5 | Score | `$E score --dataset DS --out OUT` | `OUT/scores/scores.{json,md}` |
| — | Dashboard (any time) | `$E dashboard --dataset DS --out OUT --port 8765` | — |

Notes on the steps:

- **2 and 3:** The plan is never executed for you. Cases marked `rejected` are skipped. To retry a case, rerun its `start` line; the newest run supersedes the old one.
- **4:** The judge model must differ from the reviewer model unless you pass `--allow-same-model`. Each case is judged as soon as its run completes. Rerun the command to retry invalid answers.
- **Optional, between 3 and 5:** For each refuted property, record whether its counterexample reproduces on the real code in `OUT/reproductions/<id>.json`:
  `{"run_id": "...", "properties": {"P1": {"status": "confirmed|not-reproduced|unconfirmed"}}}`
- **Optional, after 4:** Calibrate the judge against people. Run `$E human-sample --out OUT`, label the sampled items blind, then run `$E agreement --out OUT` (Cohen's kappa).

## What is measured

| Judge | Sees | Answers | Metrics |
|---|---|---|---|
| Merge verdict | NFV's run artifacts only (via read-only tools); no labels | accept / reject | precision, recall, F1, FP and FN rate (buggy = positive), 95% Wilson CIs |
| Property coverage | intent, diff, ground truth, properties; no NFV outcomes | per property: `detects` / `related` / `unrelated` (clean cases: `holds` / `violated`) | completeness (cases with a detecting property), property precision, clean specificity, detection funnel |
| Per item | each property and refutation | meaningful / trivial / off-intent; same-defect / different-real / unrelated | label rates |

Mechanical scores need no LLM:

- refutation at the recorded defect (same path, function or lines);
- confirmed precision (from reproductions);
- clean false alarms;
- whether the defect function was inspected;
- property outcomes.

## Dashboard

A read-only page that refreshes every 5 s. It shows:

- dataset statistics;
- per-case NFV and judge status (`running` → `evaluating` → `completed`);
- per-case LLM merge verdict (accept/reject, ✓/✗ against the label, confidence, blocking issue) and
  coverage (covered/partial/missed), sortable and filterable;
- the diff and intent of each case and its evidence (from the dataset);
- the NFV run artifacts of each case;
- the results as charts.

Binding to `0.0.0.0` exposes all of this to anyone who can reach the port; use `--host 127.0.0.1` on shared machines.

## Tests

```bash
python -m unittest discover -s evaluation/tests -t .
```

The tests are offline and make no GitHub or model calls.
