#!/usr/bin/env bash
# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.
#
# Evaluate the NFV reviewer on a prepared dataset, end to end.
# Rerunning resumes: cases that already have an NFV run are not started again.
set -euo pipefail

usage() {
  cat <<'EOF'
Usage: evaluation/evaluate.sh --dataset DIR|URL [options]

Validates the dataset, starts a dashboard, runs NFV on every case without a run
(BILLABLE), judges each run as it completes (BILLABLE), retries a failed run
once, and writes scores. Rerun to resume.

  --dataset DIR|URL     dataset directory, or a .tar/.tar.gz/.tgz file or http(s) URL of one
  --workspace DIR       output directory (default: $NFV_WORK/evaluations/<dataset name>,
                        NFV_WORK defaults to ~/nfv-work)
  --port N              dashboard port (default 8765)
  --host HOST           dashboard address (default 127.0.0.1; 0.0.0.0 exposes it on the network)
  --reviewer-model M    NFV reviewer model (default gpt-5.6-sol)
  --judge-model M       LLM-judge model, must differ from the reviewer (default claude-opus-5.6)
  --backend B           dafny or lean (default dafny)
  --runtime R           native or docker (default native); docker needs --image
  --image IMAGE         trusted NFV image for --runtime docker
  --cases ID...         only these cases (until the next option)
  --parallel N          cases judged concurrently (default 4)
  --env-file FILE       file to source first (e.g. NFV_DAFNY_PATH, NFV_Z3_PATH)
  --no-dashboard        do not start the dashboard
  --no-retry            do not retry failed NFV runs
  --dry-run             only validate and write the plan; spend nothing
  --yes                 do not ask before billable work
  -h, --help            show this help

Environment: PYTHON (default python3) must have NFV installed; nfv-workflow on PATH.
EOF
}

die() { echo "evaluate.sh: $*" >&2; exit 1; }
log() { echo "==> $*" >&2; }

ROOT=$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)
PY=${PYTHON:-python3}
DATASET="" WS="" PORT=8765 HOST=127.0.0.1 REVIEWER=gpt-5.6-sol JUDGE=claude-opus-5.6
BACKEND=dafny RUNTIME=native IMAGE="" PARALLEL=4 ENV_FILE="" DASHBOARD=1 RETRY=1 DRY=0 YES=0
CASES=()

while [[ $# -gt 0 ]]; do
  case $1 in
    --dataset) DATASET=${2:?}; shift 2 ;;
    --workspace) WS=${2:?}; shift 2 ;;
    --port) PORT=${2:?}; shift 2 ;;
    --host) HOST=${2:?}; shift 2 ;;
    --reviewer-model) REVIEWER=${2:?}; shift 2 ;;
    --judge-model) JUDGE=${2:?}; shift 2 ;;
    --backend) BACKEND=${2:?}; shift 2 ;;
    --runtime) RUNTIME=${2:?}; shift 2 ;;
    --image) IMAGE=${2:?}; shift 2 ;;
    --parallel) PARALLEL=${2:?}; shift 2 ;;
    --env-file) ENV_FILE=${2:?}; shift 2 ;;
    --cases) shift; while [[ $# -gt 0 && $1 != --* ]]; do CASES+=("$1"); shift; done ;;
    --no-dashboard) DASHBOARD=0; shift ;;
    --no-retry) RETRY=0; shift ;;
    --dry-run) DRY=1; shift ;;
    --yes) YES=1; shift ;;
    -h|--help) usage; exit 0 ;;
    *) usage >&2; die "unknown option $1" ;;
  esac
done
[[ -n $DATASET ]] || { usage >&2; die "--dataset is required"; }
[[ $PORT =~ ^[0-9]+$ ]] || die "--port must be a number"
if [[ -n $ENV_FILE ]]; then
  # shellcheck disable=SC1090
  source "$ENV_FILE"
fi
unset COPILOT_CLI_PATH  # an inherited newer Copilot CLI breaks NFV's pinned SDK
WORK=${NFV_WORK:-$HOME/nfv-work}
cd "$ROOT"
E() { "$PY" -m evaluation.real_prs "$@"; }

# --- dataset: a directory, or a tar archive (local or downloaded) --------------
if [[ $DATASET =~ ^https?:// || $DATASET =~ \.(tar|tar\.gz|tgz)$ ]]; then
  archive_name=$(basename "${DATASET%%\?*}")
  target="$WORK/datasets/${archive_name%%.t*}"
  if [[ ! -f $target/dataset.json ]]; then
    tmp=$(mktemp -d "$WORK/.download.XXXXXX" 2>/dev/null || { mkdir -p "$WORK"; mktemp -d "$WORK/.download.XXXXXX"; })
    archive=$DATASET
    if [[ $DATASET =~ ^https?:// ]]; then
      log "downloading $DATASET"
      archive="$tmp/archive"
      curl -fsSL -o "$archive" "$DATASET" || die "download failed"
    fi
    mkdir "$tmp/x" && tar -xf "$archive" -C "$tmp/x" || die "cannot extract $DATASET"
    manifest=$(find "$tmp/x" -maxdepth 2 -name dataset.json | head -n 1)
    [[ -n $manifest ]] || die "$DATASET contains no dataset.json"
    mkdir -p "$(dirname "$target")" && mv "$(dirname "$manifest")" "$target" && rm -rf "$tmp"
  fi
  DATASET=$target
fi
DATASET=$(cd "$DATASET" && pwd) || die "no dataset at $DATASET"
log "validating $DATASET"
E validate --dataset "$DATASET" >&2 || die "dataset is invalid; fix it before evaluating"
NAME=$("$PY" -c 'import json,sys; print(json.load(open(sys.argv[1]))["name"])' "$DATASET/dataset.json")
WS=${WS:-$WORK/evaluations/$NAME}
mkdir -p "$WS/judge"
WS=$(cd "$WS" && pwd)
log "workspace $WS"

status() { E status --dataset "$DATASET" --out "$WS"; }
selected() {  # filter status lines to --cases, if given
  if [[ ${#CASES[@]} -eq 0 ]]; then cat; else grep -E "^($(IFS='|'; echo "${CASES[*]}"))	" || true; fi
}
plan() {  # plan the given case ids
  local extra=()
  [[ -n $IMAGE ]] && extra=(--image "$IMAGE")
  E plan --dataset "$DATASET" --out "$WS" --model "$REVIEWER" --backend "$BACKEND" \
    --runtime "$RUNTIME" "${extra[@]}" --cases "$@" >&2
}
confirm() {
  [[ $YES -eq 1 ]] && return 0
  [[ -t 0 ]] || die "$1 needs confirmation; rerun with --yes"
  read -r -p "$1 Continue? [y/N] " answer
  [[ $answer == [yY]* ]] || die "stopped"
}
launch() {  # start NFV for the given case ids
  plan "$@"
  confirm "Starting $# BILLABLE NFV run(s) with $REVIEWER."
  command -v nfv-workflow >/dev/null || die "nfv-workflow is not on PATH (activate the NFV virtualenv)"
  bash "$WS/run-plan.sh" >> "$WS/launch.log" 2>&1 || die "starting NFV failed; see $WS/launch.log"
  log "started $# NFV run(s); log: $WS/launch.log"
}

mapfile -t PENDING < <(status | selected | awk -F'\t' '$2 == "not-started" {print $1}')
if [[ $DRY -eq 1 ]]; then
  if [[ ${#PENDING[@]} -gt 0 ]]; then plan "${PENDING[@]}"; else log "every case already has a run"; fi
  log "dry run: nothing started"
  exit 0
fi

if [[ $DASHBOARD -eq 1 ]]; then
  pidfile="$WS/dashboard.pid"
  if [[ -f $pidfile ]] && kill -0 "$(cat "$pidfile")" 2>/dev/null; then
    log "dashboard already running (pid $(cat "$pidfile"))"
  else
    nohup "$PY" -m evaluation.real_prs dashboard --dataset "$DATASET" --out "$WS" --host "$HOST" \
      --port "$PORT" > "$WS/dashboard.log" 2>&1 &
    echo $! > "$pidfile"
    sleep 1
    kill -0 "$(cat "$pidfile")" 2>/dev/null || die "dashboard failed to start; see $WS/dashboard.log"
    log "dashboard: http://$HOST:$PORT/ (pid $(cat "$pidfile"); stop with: kill \$(cat $pidfile))"
  fi
fi

[[ ${#PENDING[@]} -gt 0 ]] && launch "${PENDING[@]}"

judge() {
  confirm "LLM-judging completed runs with $JUDGE is BILLABLE."
  log "judging runs as they complete (waits for running NFV runs)"
  local only=()
  [[ ${#CASES[@]} -gt 0 ]] && only=(--cases "${CASES[@]}")
  E evaluate --dataset "$DATASET" --out "$WS" --model "$JUDGE" --parallel "$PARALLEL" "${only[@]}" \
    2>&1 | tee -a "$WS/judge/evaluate.log" >&2
}
judge

if [[ $RETRY -eq 1 ]]; then
  # A run that failed (for example an NFV abstention) is retried once.
  mapfile -t FAILED < <(status | selected | awk -F'\t' '$2 == "failed" && $3 == 1 {print $1}')
  if [[ ${#FAILED[@]} -gt 0 ]]; then
    log "retrying failed run(s) once: ${FAILED[*]}"
    launch "${FAILED[@]}"
    judge
  fi
fi

E score --dataset "$DATASET" --out "$WS" >&2
log "case status:"
status | selected >&2
log "scores: $WS/scores/scores.md"
[[ $DASHBOARD -eq 1 ]] && log "dashboard: http://$HOST:$PORT/"
exit 0
