#!/usr/bin/env bash
# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.
#
# Mine a GitHub repository into an NFV evaluation dataset, end to end.
# Rerunning resumes: the clone, mined candidates and drafted cases are reused.
set -euo pipefail

usage() {
  cat <<'EOF'
Usage: data/mining/real-prs/mine.sh --repo OWNER/NAME --number N [options]

Clones the repository (if needed), mines candidate PRs, drafts N cases (half
buggy, half clean, newest first), exports a dataset and validates it. Drafted
labels are INFERRED: review WS/cases/*/case.json and intent.md, then rerun with
--force to re-export. Uses read-only GitHub API calls; no model is called unless
--judge-closed is given.

  --repo OWNER/NAME     GitHub repository to mine
  --number N            total cases wanted (ceil(N/2) buggy, floor(N/2) clean)
  --intent-from-fix     also export DATASET-fix-intent, where each buggy case's
                        intent is its fix's description (everything else identical)
  --judge-closed        BILLABLE: an LLM judge reads the discussion of closed-unmerged
                        PRs; those it confidently finds wrong become buggy cases
                        (source rejected); the rest are left out. Needs NFV installed.
  --judge-model M       closed-PR judge model (default claude-opus-5.6)
  --max-judged N        judge at most N closed PRs, newest first (default 3*number)
  --min-confidence C    judge confidence 1-5 needed to include a closed PR (default 3)
  --workspace DIR       mining workspace (default: $NFV_WORK/mining/<name>,
                        NFV_WORK defaults to ~/nfv-work)
  --out DIR             dataset directory (default: WORKSPACE/dataset)
  --name NAME           dataset name (default: <name>)
  --clone DIR           existing clone to use (default: WORKSPACE/clone)
  --since DATE          mine PRs closed since this ISO date (default: one year ago)
  --clean-before DATE   clean PRs must be merged before this date (default: 60 days ago)
  --refresh             mine candidates again even if WORKSPACE has them
  --force               replace existing dataset directories
  -h, --help            show this help

Needs: git, gh (signed in), python3 (PYTHON overrides).
EOF
}

die() { echo "mine.sh: $*" >&2; exit 1; }
log() { echo "==> $*" >&2; }

HERE=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)
ROOT=$(cd "$HERE/../../.." && pwd)
PY=${PYTHON:-python3}
JUDGE=0 JUDGE_MODEL=claude-opus-5.6 MAX_JUDGED="" MIN_CONF=3
REPO="" NUMBER="" FIX=0 WS="" OUT="" NAME="" CLONE="" SINCE="" CLEAN_BEFORE="" REFRESH=0 FORCE=0

while [[ $# -gt 0 ]]; do
  case $1 in
    --repo) REPO=${2:?}; shift 2 ;;
    --number) NUMBER=${2:?}; shift 2 ;;
    --intent-from-fix) FIX=1; shift ;;
    --judge-closed) JUDGE=1; shift ;;
    --judge-model) JUDGE_MODEL=${2:?}; shift 2 ;;
    --max-judged) MAX_JUDGED=${2:?}; shift 2 ;;
    --min-confidence) MIN_CONF=${2:?}; shift 2 ;;
    --workspace) WS=${2:?}; shift 2 ;;
    --out) OUT=${2:?}; shift 2 ;;
    --name) NAME=${2:?}; shift 2 ;;
    --clone) CLONE=${2:?}; shift 2 ;;
    --since) SINCE=${2:?}; shift 2 ;;
    --clean-before) CLEAN_BEFORE=${2:?}; shift 2 ;;
    --refresh) REFRESH=1; shift ;;
    --force) FORCE=1; shift ;;
    -h|--help) usage; exit 0 ;;
    *) usage >&2; die "unknown option $1" ;;
  esac
done
[[ $REPO =~ ^[A-Za-z0-9_.-]+/[A-Za-z0-9_.-]+$ ]] || { usage >&2; die "--repo OWNER/NAME is required"; }
[[ $NUMBER =~ ^[1-9][0-9]*$ ]] || { usage >&2; die "--number must be a positive integer"; }
[[ $MIN_CONF =~ ^[1-5]$ ]] || die "--min-confidence must be 1-5"
MAX_JUDGED=${MAX_JUDGED:-$((NUMBER * 3))}
[[ $MAX_JUDGED =~ ^[0-9]+$ ]] || die "--max-judged must be a number"
command -v gh >/dev/null || die "gh is required"

SHORT=$(echo "${REPO#*/}" | tr '[:upper:]' '[:lower:]')
WS=${WS:-${NFV_WORK:-$HOME/nfv-work}/mining/$SHORT}
mkdir -p "$WS"
WS=$(cd "$WS" && pwd)
CLONE=${CLONE:-$WS/clone}
OUT=${OUT:-$WS/dataset}
NAME=${NAME:-$SHORT}
SINCE=${SINCE:-$(date -u -d '1 year ago' +%Y-%m-%d)}
CLEAN_BEFORE=${CLEAN_BEFORE:-$(date -u -d '60 days ago' +%Y-%m-%d)}
M() { "$PY" "$HERE/mine.py" "$@"; }
log "workspace $WS"

# 1. Clone (full history; function names in C/C++ hunk headers help locate defects).
if [[ ! -d $CLONE/.git ]]; then
  log "cloning $REPO into $CLONE"
  git clone --quiet "https://github.com/$REPO.git" "$CLONE"
  printf '%s\n' '*.c diff=cpp' '*.cc diff=cpp' '*.cpp diff=cpp' '*.cxx diff=cpp' \
    '*.h diff=cpp' '*.hh diff=cpp' '*.hpp diff=cpp' >> "$CLONE/.git/info/attributes"
else
  log "updating $CLONE"
  git -C "$CLONE" fetch --quiet origin
fi
BRANCH=$(git -C "$CLONE" symbolic-ref --short refs/remotes/origin/HEAD 2>/dev/null || echo origin/master)

# 2. Mine candidates.
if [[ $REFRESH -eq 1 || ! -f $WS/candidates/candidates.json ]]; then
  log "mining $REPO since $SINCE (clean PRs merged before $CLEAN_BEFORE)"
  M mine --workspace "$WS" --repo "$REPO" --clone "$CLONE" --since "$SINCE" --branch "$BRANCH" \
    --clean-before "$CLEAN_BEFORE" --clean-order newest --max-clean "$((NUMBER * 2))"
fi

# 3. Optionally judge closed-unmerged PRs from their discussion (cached; BILLABLE).
SELECT=()
if [[ $JUDGE -eq 1 ]]; then
  log "judging up to $MAX_JUDGED closed-unmerged PRs with $JUDGE_MODEL"
  (unset COPILOT_CLI_PATH; M judge-closed --workspace "$WS" --model "$JUDGE_MODEL" --limit "$MAX_JUDGED" \
    --min-confidence "$MIN_CONF") || die "closed-PR judging failed"
  SELECT=(--include-closed --min-confidence "$MIN_CONF")
fi

# 4. Draft cases (already drafted ones count towards N).
drafted=0
while IFS=$'\t' read -r number id source fix head; do
  args=(--workspace "$WS" --repo "$REPO" --clone "$CLONE" --number "$number" --id "$id" --source "$source")
  [[ $fix != - ]] && args+=(--fix-ref "$fix")
  [[ $head != - ]] && args+=(--head "$head")
  if M draft "${args[@]}" </dev/null >/dev/null; then
    log "drafted $id ($source)"; drafted=$((drafted + 1))
  else
    log "skipped $id: drafting failed"
  fi
done < <(M select --workspace "$WS" --number "$NUMBER" --prefix "$SHORT" "${SELECT[@]}")
total=$(find "$WS/cases" -mindepth 1 -maxdepth 1 -type d 2>/dev/null | wc -l)
log "$drafted new case(s); $total in the workspace"
[[ $total -gt 0 ]] || die "no cases could be drafted"
[[ $total -ge $NUMBER ]] || log "only $total of $NUMBER cases available; widen --since or --clean-before"

# 5. Export and validate.
export_one() {  # target, name, extra export args...
  local target=$1 name=$2; shift 2
  if [[ -e $target ]]; then
    [[ $FORCE -eq 1 ]] || die "$target exists; use --force to replace it"
    rm -rf "$target"
  fi
  M export --workspace "$WS" --clone "$REPO=$CLONE" --out "$target" --name "$name" "$@" >&2
  (cd "$ROOT" && "$PY" -m evaluation.real_prs validate --dataset "$target" >&2)
}
export_one "$OUT" "$NAME" \
  --description "$total PRs of $REPO closed since $SINCE; labels from fix/revert evidence; intent = PR title and body."
if [[ $FIX -eq 1 ]]; then
  export_one "$OUT-fix-intent" "$NAME-fix-intent" --intent-from-fix \
    --description "$NAME with each buggy case's intent replaced by its fix's description; everything else identical."
fi

log "dataset: $OUT"
[[ $FIX -eq 1 ]] && log "fix-intent dataset: $OUT-fix-intent"
log "labels are inferred: review $WS/cases, then rerun with --force to re-export"
log "evaluate with: evaluation/evaluate.sh --dataset $OUT"
exit 0
