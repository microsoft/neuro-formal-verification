# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Live, read-only progress dashboard for a real-PR evaluation.

`python -m evaluation.real_prs dashboard --dataset <dataset> --out <out> [--host 0.0.0.0] [--port 8765]`

Serves one page, `/api/state`, `/api/diff`, `/api/artifacts` and `/api/artifact`. The state is recomputed on
every request from the dataset (cases) and the output directory (NFV runs,
judge rows): dataset statistics, NFV progress per case (from each run's
`status.json`, `property_completed` log events and the incremental
`report.json`), LLM-judge progress and live evaluation results.
`/api/diff` returns a case's precomputed reviewed-change diff with its intent,
or the precomputed diff of one recorded evidence item; it runs no git and
calls no GitHub API. `/api/artifacts` lists the files of one NFV run of a case
and its property summaries; `/api/artifact` returns the text of one listed file
(symlinks are never listed or followed, so nothing outside the run directory is
served). Nothing else is served, nothing is written, and no NFV or judge work runs.
"""

from __future__ import annotations

import json
import re
from collections import Counter
from datetime import datetime, timezone
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from urllib.parse import parse_qs, urlsplit
from pathlib import Path

from . import artifacts, pipeline, scoring
from .dataset import DatasetError, load_dataset

LOG_NAMES = ("worker.log", "launcher.log")


def _progress_from_logs(run_dir: Path):
    latest = None
    for name in LOG_NAMES:
        path = run_dir / name
        if not path.is_file():
            continue
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            line = line.strip()
            if not line.startswith("{") or "property_completed" not in line:
                continue
            try:
                event = json.loads(line)
            except json.JSONDecodeError:
                continue
            if event.get("event") == "property_completed":
                latest = (event.get("properties_completed"), event.get("properties_total"))
    return latest


def _github_url(repository, ref):
    """Link `#N` to a pull request, a full SHA to a commit and a URL of the case's repository
    (a comment, review or check run) to itself; other refs stay text."""
    base = f"https://github.com/{repository}"
    if ref.startswith(base + "/"):
        return ref
    if re.fullmatch(r"#\d+", ref):
        return f"{base}/pull/{ref[1:]}"
    if re.fullmatch(r"[0-9a-f]{40}", ref):
        return f"{base}/commit/{ref}"
    return None


DIFF_LIMIT = 2_000_000


def case_diff(dataset_dir, case_id, ref=None, *, limit=DIFF_LIMIT) -> dict:
    """Precomputed diff of a case's reviewed change (with its intent), or of one recorded evidence ref.

    KeyError: unknown case or a ref that is not recorded evidence of the case.
    LookupError: the dataset ships no diff for that evidence item, or is unreadable.
    """
    try:
        ds = load_dataset(dataset_dir)
    except DatasetError as exc:
        raise LookupError(str(exc)) from exc
    case = ds.case(case_id)
    repo, intent = case["repository"], None
    if ref:
        kinds = {e["ref"]: e["kind"] for e in (case.get("defect") or {}).get("evidence", [])}
        if ref not in kinds:
            raise KeyError(f"{ref!r} is not evidence of {case_id}")
        text = ds.evidence_diff(case, ref)
        if text is None:
            raise LookupError(f"the dataset ships no diff for {ref}")
        kind = kinds[ref].replace("-", " ")
        title = f"{kind}: PR {ref}" if ref.startswith("#") else f"{kind}: commit {ref[:10]}"
        url = _github_url(repo, ref)
    else:
        text = ds.change_diff(case)
        span = f"{case['base_sha'][:10]}..{case['head_sha'][:10]}"
        title = f"Reviewed change: PR #{case['pr']} ({span})" if case.get("pr") else f"Reviewed change ({span})"
        url = f"https://github.com/{repo}/pull/{case['pr']}/files" if case.get("pr") else None
        intent = ds.intent(case)
    return {"case_id": case_id, "ref": ref, "title": title, "url": url,
            "diff": text[:limit], "truncated": len(text) > limit, "intent": intent}


ARTIFACT_LIMIT = 2_000_000
PROPERTY_FIELDS = ("id", "status", "property", "path", "lines", "quote", "purpose", "origin", "formalized")


def _run_dirs(dataset_dir: Path, out: Path, case_id) -> list:
    if not isinstance(case_id, str) or not re.fullmatch(r"[a-z0-9][a-z0-9._-]*", case_id) \
            or not (dataset_dir / "cases" / case_id).is_dir():
        raise KeyError(f"unknown case {case_id!r}")
    root = out / "runs" / case_id
    runs = [d for d in root.iterdir() if re.fullmatch(r"[0-9a-f]{32}", d.name) and not d.is_symlink()
            and (d / "status.json").is_file()] if root.is_dir() else []
    if not runs:
        raise KeyError(f"case {case_id!r} has no NFV run")
    return runs


def _select_run(dataset_dir, out, case_id, run_id):
    dataset_dir, out = Path(dataset_dir), Path(out)
    runs = _run_dirs(dataset_dir, out, case_id)
    if run_id is None:
        return runs, scoring.latest_run(out / "runs" / case_id)
    for directory in runs:
        if directory.name == run_id:
            return runs, directory
    raise KeyError(f"unknown run {run_id!r} for case {case_id!r}")


def run_artifacts(dataset_dir, out, case_id, run_id=None) -> dict:
    """The files NFV wrote for one run of a case (default: the run the table shows).

    KeyError: unknown case, a case without runs, or a run ID not belonging to the case.
    """
    runs, run_dir = _select_run(dataset_dir, out, case_id, run_id)
    listed = []
    for directory in runs:
        try:
            status = json.loads((directory / "status.json").read_text(encoding="utf-8"))
        except (OSError, ValueError):
            status = {}
        listed.append({"run_id": directory.name, "status": status.get("status", "unknown"),
                       "updated_at": status.get("updated_at") or ""})
    listed.sort(key=lambda r: r["updated_at"], reverse=True)
    report, properties = run_dir / "evidence" / "report.json", []
    if report.is_file():
        try:
            properties = [{k: p.get(k) for k in PROPERTY_FIELDS}
                          for p in json.loads(report.read_text(encoding="utf-8")).get("properties", [])]
        except (OSError, ValueError):
            properties = []  # report.json is rewritten while a run is in progress
    return {"case_id": case_id, "run_id": run_dir.name, "runs": listed, "files": artifacts.run_files(run_dir),
            "properties": properties}


def read_artifact(dataset_dir, out, case_id, run_id, path, *, limit=ARTIFACT_LIMIT) -> dict:
    """Text of one listed artifact file of a run, truncated at `limit` bytes.

    KeyError: unknown case or run, or a path that is not a listed regular file of the run.
    """
    if not isinstance(run_id, str):
        raise KeyError("a run ID is required")
    _, run_dir = _select_run(dataset_dir, out, case_id, run_id)
    if path not in {f["path"] for f in artifacts.run_files(run_dir)}:
        raise KeyError(f"unknown artifact {path!r}")
    data, size = artifacts.read_bytes(run_dir, path, 0, limit + 1)
    return {"case_id": case_id, "run_id": run_id, "path": path, "size": size,
            "text": data[:limit].decode("utf-8", errors="replace"), "truncated": len(data) > limit}


def _case_row(case, data_dir: Path, judge_rows=None) -> dict:
    repo = case["repository"]
    evidence = [{"kind": e["kind"], "ref": e["ref"], "url": _github_url(repo, e["ref"])}
                for e in (case.get("defect") or {}).get("evidence", [])]
    row = {"case_id": case["id"], "label": case["label"], "source": case["source"],
           "label_status": case["label_status"], "pr": case.get("pr"),
           "pr_url": f"https://github.com/{repo}/pull/{case['pr']}" if case.get("pr") else None,
           "evidence": evidence,
           "title": (case.get("provenance") or {}).get("title"),
           "run_id": None, "status": "not started", "phase": None, "updated_at": None,
           "properties_completed": 0, "properties_total": None, "outcomes": {}, "diagnostic": None,
           "nfv_status": None, "judge_done": 0, "judge_expected": None, "judge_invalid": 0,
           "llm_verdict": None, "llm_confidence": None, "llm_correct": None, "llm_reason": None,
           "llm_blocking": None, "llm_coverage": None}
    run_dir = scoring.latest_run(data_dir / "runs" / case["id"])
    if run_dir is None:
        return row
    status = json.loads((run_dir / "status.json").read_text(encoding="utf-8"))
    run = scoring.load_run(run_dir)
    row.update(run_id=run_dir.name, status=status.get("status", "unknown"), phase=status.get("phase"),
               updated_at=status.get("updated_at"), diagnostic=status.get("diagnostic"),
               outcomes=dict(Counter(p.get("status") for p in run["properties"])),
               properties_completed=len(run["properties"]))
    progress = _progress_from_logs(run_dir)
    if progress:
        row["properties_completed"], row["properties_total"] = progress
    elif row["status"] == "completed":
        row["properties_total"] = row["properties_completed"]
    row["nfv_status"] = row["status"]
    rows = judge_rows if judge_rows is not None else pipeline.latest_judge_rows(data_dir)
    verdict = (rows.get(f"{case['id']}/{run_dir.name}/verdict") or {}).get("verdict")
    if verdict:
        # Buggy is the positive class: rejecting a buggy change or accepting a clean one is correct.
        row.update(llm_verdict=verdict.get("decision"), llm_confidence=verdict.get("confidence"),
                   llm_reason=verdict.get("reason"),
                   llm_blocking=(verdict.get("blocking_issue") or {}).get("description"),
                   llm_correct=(verdict.get("decision") == "reject") == (case["label"] == "buggy"))
    coverage = (rows.get(f"{case['id']}/{run_dir.name}/coverage") or {}).get("verdict")
    if coverage:
        row["llm_coverage"] = coverage.get("coverage")
    if row["status"] == "completed":
        # A finished NFV run is still being evaluated until every LLM-judge item has a valid verdict.
        progress = pipeline.judge_progress(data_dir, case, run, judge_rows)
        row.update(judge_done=progress["done"], judge_expected=progress["expected"],
                   judge_invalid=progress["invalid"])
        if progress["done"] < progress["expected"]:
            row["status"] = "evaluating"
            if progress["invalid"]:
                row["diagnostic"] = f"LLM judge: {progress['invalid']} invalid answer(s); rerun evaluate"
    return row


def collect_state(dataset_dir, out) -> dict:
    data_dir = Path(out)
    dataset = {"name": None, "description": "", "error": None, "cases": 0, "rejected": 0, "invalid": [],
               "by_label": {}, "by_source": {}, "by_label_status": {}}
    cases, rejected = [], []
    try:
        ds = load_dataset(dataset_dir)
        valid, invalid = ds.scan()
        for directory, case in valid:
            (rejected if case["label_status"] == "rejected" else cases).append((directory, case))
        dataset.update(name=ds.name, description=ds.description, invalid=invalid, cases=len(cases),
                       rejected=len(rejected),
                       by_label=dict(Counter(c["label"] for _, c in cases)),
                       by_source=dict(Counter(c["source"] for _, c in cases)),
                       by_label_status=dict(Counter(c["label_status"] for _, c in cases)))
    except DatasetError as exc:
        dataset["error"] = str(exc)

    judge_rows = pipeline.latest_judge_rows(data_dir)
    rows = [_case_row(case, data_dir, judge_rows) for _, case in cases]
    # Rejected cases stay visible with their badge but are not tracked or scored.
    listed = rows + [{**_case_row(case, data_dir, judge_rows), "status": "rejected", "phase": None}
                     for _, case in rejected]
    nfv = {"summary": dict(Counter(row["status"] for row in rows)),
           "cases": sorted(listed, key=lambda row: row["case_id"]),
           "properties": {"completed": sum(row["properties_completed"] or 0 for row in rows),
                          "total": sum(row["properties_total"] or 0 for row in rows)}}

    judgments = scoring.read_judgments(data_dir / "judge" / "judgments.jsonl")
    verdicts = scoring.read_judgments(data_dir / "judge" / "verdicts.jsonl")
    coverage = scoring.read_judgments(data_dir / "judge" / "coverage.jsonl")
    judge = {"items": len(judgments), "judged": sum(bool(j.get("verdict")) for j in judgments),
             "errors": sum(not j.get("verdict") for j in judgments),
             "verdicts": {"judged": sum(bool(j.get("verdict")) for j in verdicts),
                          "errors": sum(not j.get("verdict") for j in verdicts)},
             "coverage": {"judged": sum(bool(j.get("verdict")) for j in coverage),
                          "errors": sum(not j.get("verdict") for j in coverage)}}

    results, result_errors = None, []
    if any(row["run_id"] for row in rows):
        scores = []
        for _, case in cases:
            run_dir = scoring.latest_run(data_dir / "runs" / case["id"])
            repro_path = scoring.reproduction_path(data_dir, case["id"])
            try:
                reproduction = (json.loads(repro_path.read_text(encoding="utf-8"))
                                if repro_path.is_file() else None)
                scores.append(scoring.score_case(case, scoring.load_run(run_dir) if run_dir else None,
                                                 reproduction))
            except (ValueError, OSError) as exc:
                result_errors.append(f"{case['id']}: {exc}")
                scores.append(scoring.score_case(case, None))
        results = scoring.aggregate(scores, judgments, verdicts, coverage)
        results["errors"] = result_errors

    return {"generated_at": datetime.now(timezone.utc).isoformat(timespec="seconds"),
            "dataset_dir": str(Path(dataset_dir)), "out": str(data_dir), "dataset": dataset, "nfv": nfv, "judge": judge, "results": results}


VIEW_JS = r"""const COLUMNS=[
 {key:'case_id',label:'Case',facet:'label_status'},
 {key:'pr',label:'PR / evidence'},
 {key:'label',label:'Label',facet:true},
 {key:'source',label:'Source',facet:true},
 {key:'status',label:'Status',facet:true},
 {key:'llm_verdict',label:'LLM verdict',facet:true},
 {key:'llm_coverage',label:'Coverage',facet:true},
 {key:'phase',label:'Phase',facet:true},
 {key:'progress',label:'Properties'},
 {key:'outcomes',label:'Outcomes'},
 {key:'updated_at',label:'Updated'}];
function outcomeText(o){return Object.entries(o||{}).map(([k,v])=>k+': '+v).join(', ');}
function facetKey(c){return typeof c.facet==='string'?c.facet:c.key;}
function facetValue(r,key){const v=r[key]; return v===null||v===undefined||v===''?'(none)':String(v);}
function sortValue(r,key){
 if(key==='progress') return r.properties_total?r.properties_completed/r.properties_total:null;
 if(key==='outcomes') return outcomeText(r.outcomes)||null;
 const v=r[key]; return v===null||v===undefined||v===''?null:v;}
function searchText(r){
 return [r.case_id,r.title,r.pr===null||r.pr===undefined?'':'#'+r.pr,r.label,r.source,'label:'+r.label_status,r.status,
  r.phase,outcomeText(r.outcomes),r.llm_verdict?'llm:'+r.llm_verdict:null,...(r.evidence||[]).map(e=>e.kind+' '+e.ref)]
  .filter(x=>x!==null&&x!==undefined).join(' ').toLowerCase();}
const COLLATOR=new Intl.Collator(undefined,{numeric:true,sensitivity:'base'});
function compareValues(a,b){return typeof a==='number'&&typeof b==='number'?a-b:COLLATOR.compare(String(a),String(b));}
// Filter by every selected facet and the search text, then sort; missing values always go last.
function viewRows(rows,view){
 view=view||{}; const filters=view.filters||{}; const text=(view.text||'').trim().toLowerCase();
 const out=rows.map((r,i)=>[r,i]).filter(([r])=>
  Object.entries(filters).every(([k,v])=>!v||facetValue(r,k)===v)&&(!text||searchText(r).includes(text)));
 if(view.sort){
  const dir=view.dir===-1?-1:1;
  out.sort(([a,ia],[b,ib])=>{const x=sortValue(a,view.sort),y=sortValue(b,view.sort);
   if(x===null&&y===null) return ia-ib; if(x===null) return 1; if(y===null) return -1;
   return dir*compareValues(x,y)||ia-ib;});}
 return out.map(([r])=>r);}
function artifactKind(path){const m=/\.([a-z]+)$/.exec(path);
 return ({json:'json',dfy:'dafny',md:'markdown',log:'log',lean:'lean'})[m&&m[1]]||'text';}
// Most informative files first: the outcome, the checked Dafny model and verifier output, then the model's work.
const RUN_FILES=['evidence/comment.md','evidence/report.json','evidence/extraction.json','evidence/proposals.json',
 'status.json','run.json'];
const PROPERTY_FILES=['finding.json','verified.json','failure.json','verification/model.dfy',
 'verification/verifier.json','translation.json','source-context.json','model-transcript.json'];
function byPriority(order,name){return (a,b)=>{const x=order.indexOf(name(a)),y=order.indexOf(name(b));
 return (x<0?order.length:x)-(y<0?order.length:y)||COLLATOR.compare(name(a),name(b));};}
// Run-level files, then one group per property directory `evidence/<id>/`, in report order.
function groupArtifacts(files,properties){
 const run={key:'run',title:'Run',files:[]}, groups=new Map();
 (properties||[]).forEach((p,i)=>groups.set(p.id,{key:p.id,title:'P'+(i+1),status:p.status,property:p.property,
  formalized:p.formalized,path:p.path,lines:p.lines,purpose:p.purpose,files:[]}));
 files.forEach(f=>{const m=/^evidence\/([^/]+)\/(.+)$/.exec(f.path);
  if(!m){run.files.push(f); return;}
  if(!groups.has(m[1])) groups.set(m[1],{key:m[1],title:m[1],status:'in progress',files:[]});
  groups.get(m[1]).files.push(f);});
 run.files.sort(byPriority(RUN_FILES,f=>f.path));
 groups.forEach((g,id)=>g.files.sort(byPriority(PROPERTY_FILES,f=>f.path.slice(('evidence/'+id+'/').length))));
 return [run,...groups.values()];}
"""


PAGE_TEMPLATE = """<!doctype html>
<html lang="en"><head><meta charset="utf-8"><title>NFV real-PR experiment</title>
<meta name="viewport" content="width=device-width, initial-scale=1">
<style>
 body{font-family:system-ui,sans-serif;margin:24px;color:#1f2328;background:#f6f8fa}
 h1{margin:0 0 4px} h2{margin:28px 0 8px;font-size:18px}
 .muted{color:#656d76;font-size:13px}
 .cards{display:flex;flex-wrap:wrap;gap:12px}
 .card{background:#fff;border:1px solid #d0d7de;border-radius:8px;padding:12px 16px;min-width:150px}
 .card b{display:block;font-size:22px}
 table{border-collapse:collapse;background:#fff;width:100%;font-size:13px}
 th,td{border:1px solid #d0d7de;padding:6px 8px;text-align:left;vertical-align:top}
 th{background:#eef1f4}
 a{color:#0969da}
 .controls{display:flex;gap:8px;align-items:center;margin-bottom:8px}
 .controls input{padding:5px 8px;width:320px;border:1px solid #d0d7de;border-radius:6px}
 .controls button{padding:4px 10px;border:1px solid #d0d7de;border-radius:6px;background:#fff;cursor:pointer}
 th button.sort{background:none;border:0;padding:0;font:inherit;font-weight:600;cursor:pointer;color:inherit}
 th select{font-size:12px;max-width:150px;margin-top:4px}
 .badge{display:inline-block;margin-left:8px;padding:0 7px;border-radius:10px;font-size:11px;font-weight:600;border:1px solid}
 .badge-inferred{background:#fff8c5;color:#7d4e00;border-color:#d4a72c}
 .badge-confirmed{background:#dafbe1;color:#116329;border-color:#4ac26b}
 .badge-rejected{background:#ffebe9;color:#a40e26;border-color:#ff8182}
 tr.row-buggy td{background:#fff5f5}
 tr.row-buggy td:first-child{box-shadow:inset 4px 0 0 #cf222e}
 tr.row-clean td{background:#f3fbf5}
 tr.row-clean td:first-child{box-shadow:inset 4px 0 0 #2da44e}
 tr.row-rejected td{opacity:.6}
 .verdict{display:inline-block;padding:1px 8px;border-radius:10px;font-weight:600;border:1px solid}
 .v-reject{background:#ffebe9;color:#a40e26;border-color:#ff8182}
 .v-accept{background:#dafbe1;color:#116329;border-color:#4ac26b}
 .v-wrong{outline:2px dashed #8c959f;outline-offset:1px;margin-bottom:4px}
 .clamp{display:-webkit-box;-webkit-line-clamp:3;-webkit-box-orient:vertical;overflow:hidden;max-width:22em}
 .cov-covered{background:#dafbe1;color:#116329;border-color:#4ac26b}
 .cov-partial{background:#fff8c5;color:#7d4e00;border-color:#d4a72c}
 .cov-missed{background:#ffebe9;color:#a40e26;border-color:#ff8182}
 button.mini{font-size:11px;padding:0 6px;margin-left:6px;border:1px solid #d0d7de;border-radius:4px;background:#f6f8fa;cursor:pointer}
 .modal{position:fixed;inset:0;background:rgba(0,0,0,.45);display:flex;align-items:center;justify-content:center;z-index:10}
 .modal[hidden]{display:none}
 .modal-box{background:#fff;width:min(1200px,95vw);height:88vh;display:flex;flex-direction:column;border-radius:8px;overflow:hidden}
 .modal-head{display:flex;gap:12px;align-items:center;padding:10px 14px;border-bottom:1px solid #d0d7de}
 .modal-head .spacer{flex:1}
 .modal-head button{font-size:18px;border:0;background:none;cursor:pointer}
 #diff-files{padding:6px 14px;border-bottom:1px solid #d0d7de;max-height:22vh;overflow:auto;font-size:12px}
 #diff-files button{border:0;background:none;color:#0969da;cursor:pointer;padding:0;font:inherit}
 #diff-split{display:flex;flex:1;min-height:0}
 #diff-intent{width:38%;overflow:auto;border-right:1px solid #d0d7de;padding:8px 14px;font-size:13px;background:#f6f8fa}
 #diff-intent[hidden]{display:none} #diff-intent h4{margin:4px 0 0}
 #diff-intent-text{white-space:pre-wrap;word-break:break-word;margin-top:8px;line-height:1.45}
 #diff-body{margin:0;overflow:auto;flex:1;font:12px/1.45 ui-monospace,SFMono-Regular,Menlo,monospace;padding:6px 0}
 .dl{display:block;padding:0 12px;white-space:pre}
 .da{background:#dafbe1} .dd{background:#ffebe9} .dh{background:#ddf4ff;color:#0550ae}
 .df{background:#f6f8fa;font-weight:600;border-top:1px solid #d0d7de;margin-top:8px}
 #art-body{display:flex;flex:1;min-height:0}
 #art-side{width:340px;overflow:auto;border-right:1px solid #d0d7de;padding:8px 10px;font-size:12px}
 #art-side .group{margin-bottom:10px} #art-side .group>div{margin:2px 0}
 #art-side button.file{display:block;border:0;background:none;color:#0969da;cursor:pointer;padding:1px 0 1px 10px;font:inherit;text-align:left;word-break:break-all}
 #art-side button.file.active{font-weight:700;color:#1f2328;background:#ddf4ff}
 #art-main{flex:1;display:flex;flex-direction:column;min-width:0}
 #art-path{padding:6px 12px;border-bottom:1px solid #d0d7de;font-size:12px}
 #art-view{flex:1;overflow:auto;padding:8px 12px;font:12px/1.45 ui-monospace,SFMono-Regular,Menlo,monospace}
 #art-view pre{margin:0;white-space:pre-wrap;word-break:break-word}
 .jt details{margin-left:14px} .jt summary{cursor:pointer;color:#57606a} .jt .jk{color:#0550ae}
 .jt .jrow{margin-left:14px} .jt .js{color:#0a3069} .jt .jn{color:#953800} .jt pre.js{background:#f6f8fa;border:1px solid #eaeef2;border-radius:4px;padding:4px 6px;margin:2px 0 4px 14px}
 .ps{display:inline-block;padding:0 6px;border-radius:10px;font-size:11px;font-weight:600;border:1px solid #d0d7de;background:#f6f8fa;margin-left:6px}
 .ps-refuted{background:#ffebe9;color:#a40e26;border-color:#ff8182} .ps-verified{background:#dafbe1;color:#116329;border-color:#4ac26b}
 .ps-resources-exhausted,.ps-in-progress{background:#fff8c5;color:#7d4e00;border-color:#d4a72c}
 .panels{display:grid;grid-template-columns:repeat(auto-fit,minmax(420px,1fr));gap:16px}
 .panel{background:#fff;border:1px solid #d0d7de;border-radius:8px;padding:14px 18px}
 .panel h3{margin:0;font-size:16px} .panel .sub{color:#656d76;font-size:12px;margin:2px 0 12px}
 .panel h4{margin:14px 0 6px;font-size:13px;color:#424a53}
 .mrow{display:grid;grid-template-columns:120px 1fr 52px;align-items:center;gap:8px;margin:5px 0;font-size:13px}
 .track{position:relative;height:14px;background:#eaeef2;border-radius:7px;overflow:hidden}
 .track .fill{position:absolute;left:0;top:0;bottom:0;border-radius:7px}
 .track .ci{position:absolute;top:0;bottom:0;background:rgba(31,35,40,.13)}
 .mval{text-align:right;font-variant-numeric:tabular-nums;font-weight:600}
 .stack{display:flex;height:22px;border-radius:6px;overflow:hidden;background:#eaeef2}
 .stack span{display:block;height:100%}
 .legend{display:flex;flex-wrap:wrap;gap:4px 14px;font-size:12px;color:#424a53;margin-top:6px}
 .legend i{display:inline-block;width:10px;height:10px;border-radius:2px;margin-right:5px;vertical-align:-1px}
 .cm{display:grid;grid-template-columns:70px 1fr 1fr;gap:6px;max-width:360px;font-size:12px}
 .cm div{border-radius:6px;padding:8px;text-align:center}
 .cm .h{color:#656d76;padding:2px;align-self:end} .cm .rh{color:#656d76;text-align:right;align-self:center;padding:2px}
 .cm .good{background:#dafbe1;color:#116329} .cm .bad{background:#ffebe9;color:#a40e26}
 .cm b{display:block;font-size:22px}
 .frow{display:grid;grid-template-columns:200px 1fr 34px;align-items:center;gap:8px;margin:4px 0;font-size:13px}
 .frow .fb{height:18px;background:#0969da;border-radius:4px;min-width:2px}
 .dots{border-collapse:collapse;font-size:12px;margin-top:8px}
 .dots th{font-weight:500;color:#656d76;padding:2px 6px;text-align:center;background:none;border:0}
 .dots td{padding:2px 6px;text-align:center;border:0;background:none}
 .dots td.c{text-align:left;font-weight:600}
 .dot{display:inline-block;width:12px;height:12px;border-radius:50%}
 .d-yes{background:#2da44e} .d-no{background:#cf222e} .d-na{background:#d0d7de} .d-part{background:#d4a72c}
 .bar{background:#eaeef2;border-radius:4px;height:10px;width:140px;overflow:hidden;display:inline-block;vertical-align:middle}
 .bar span{display:block;height:100%;background:#2da44e}
 .s-completed{color:#1a7f37;font-weight:600} .s-running{color:#9a6700;font-weight:600}
 .s-evaluating{color:#8250df;font-weight:600}
 .s-failed,.s-cancelled{color:#cf222e;font-weight:600} .s-not-started{color:#656d76}
 .note{background:#fff8c5;border:1px solid #d4a72c;border-radius:6px;padding:8px 12px;font-size:13px}
 .err{color:#cf222e;font-size:13px}
</style></head><body>
<h1>NFV real-PR experiment</h1>
<div class="muted" id="meta">loading...</div>
<h2>Dataset</h2><div class="cards" id="dataset"></div><div id="dataset-extra"></div>
<h2>NFV progress</h2><div class="cards" id="nfv-summary"></div><br>
<div class="controls"><input id="search" type="search" placeholder="Search case, title, PR, evidence, outcome..." aria-label="Search cases">
<button id="reset" type="button">Reset view</button><span class="muted" id="shown"></span></div>
<table id="cases-table"><thead id="cases-head"></thead><tbody id="cases"></tbody></table>
<h2>LLM judge</h2><div class="cards" id="judge"></div>
<h2>Evaluation results</h2>
<div id="results" class="panels"></div>
<div id="diff-modal" class="modal" hidden role="dialog" aria-modal="true" aria-labelledby="diff-title">
 <div class="modal-box">
  <div class="modal-head"><b id="diff-title"></b><span class="spacer"></span>
   <a id="diff-link" target="_blank" rel="noopener noreferrer" hidden>open on GitHub</a>
   <button id="diff-close" type="button" aria-label="Close diff">&times;</button></div>
  <div id="diff-files"></div>
  <div id="diff-split"><aside id="diff-intent" hidden><h4>Intent given to NFV</h4>
   <div class="muted">PR title and description, verbatim</div><div id="diff-intent-text"></div></aside>
   <pre id="diff-body"></pre></div>
 </div>
</div>
<div id="artifacts-modal" class="modal" hidden role="dialog" aria-modal="true" aria-labelledby="art-title">
 <div class="modal-box">
  <div class="modal-head"><b id="art-title"></b><span class="spacer"></span>
   <label class="muted">run <select id="art-run" aria-label="NFV run"></select></label>
   <button id="art-close" type="button" aria-label="Close artifacts">&times;</button></div>
  <div id="art-body"><div id="art-side"></div>
   <div id="art-main"><div id="art-path" class="muted"></div><div id="art-view"></div></div></div>
 </div>
</div>
<script>
/*VIEW_JS*/
let LAST=null;
const VIEW={sort:null,dir:1,text:'',filters:{}};
function loadView(){const q=new URLSearchParams(location.hash.slice(1));
 VIEW.sort=q.get('sort'); VIEW.dir=q.get('dir')==='-1'?-1:1; VIEW.text=q.get('q')||'';
 COLUMNS.filter(c=>c.facet).forEach(c=>{const k=facetKey(c); if(q.get('f.'+k)) VIEW.filters[k]=q.get('f.'+k);});}
function saveView(){const q=new URLSearchParams();
 if(VIEW.sort){q.set('sort',VIEW.sort); q.set('dir',String(VIEW.dir));} if(VIEW.text) q.set('q',VIEW.text);
 Object.entries(VIEW.filters).forEach(([k,v])=>{if(v) q.set('f.'+k,v);});
 history.replaceState(null,'',location.pathname+location.search+(q.toString()?'#'+q.toString():''));}
function changed(){saveView(); if(LAST) renderCases(LAST.nfv.cases);}
function buildHead(){
 const head=document.getElementById('cases-head'); const top=document.createElement('tr'); const bottom=document.createElement('tr');
 COLUMNS.forEach(c=>{
  const th=document.createElement('th'); th.dataset.key=c.key;
  const b=document.createElement('button'); b.type='button'; b.className='sort'; b.textContent=c.label;
  b.title='Sort by '+c.label;
  b.addEventListener('click',()=>{ // ascending -> descending -> original order
   if(VIEW.sort!==c.key){VIEW.sort=c.key; VIEW.dir=1;} else if(VIEW.dir===1){VIEW.dir=-1;} else {VIEW.sort=null; VIEW.dir=1;}
   changed();});
  th.appendChild(b); top.appendChild(th);
  const fc=document.createElement('th');
  if(c.facet){const k=facetKey(c); const sel=document.createElement('select'); sel.id='f-'+k;
   sel.setAttribute('aria-label','Filter '+(k==='label_status'?'label status':c.label));
   sel.addEventListener('change',()=>{VIEW.filters[k]=sel.value; changed();}); fc.appendChild(sel);}
  bottom.appendChild(fc);});
 head.appendChild(top); head.appendChild(bottom);
 const search=document.getElementById('search'); search.value=VIEW.text;
 search.addEventListener('input',()=>{VIEW.text=search.value; changed();});
 document.getElementById('reset').addEventListener('click',()=>{VIEW.sort=null; VIEW.dir=1; VIEW.text=''; VIEW.filters={};
  search.value=''; changed();});}
function updateHead(rows){
 document.querySelectorAll('#cases-head th[data-key]').forEach(th=>{const key=th.dataset.key; const b=th.querySelector('button');
  const col=COLUMNS.find(c=>c.key===key); const active=VIEW.sort===key;
  th.setAttribute('aria-sort',active?(VIEW.dir===1?'ascending':'descending'):'none');
  b.textContent=col.label+(active?(VIEW.dir===1?' \u25B2':' \u25BC'):'');});
 COLUMNS.filter(c=>c.facet).forEach(c=>{const k=facetKey(c); const sel=document.getElementById('f-'+k); const current=VIEW.filters[k]||'';
  const values=[...new Set(rows.map(r=>facetValue(r,k)))]; if(current&&!values.includes(current)) values.push(current);
  values.sort((a,b)=>COLLATOR.compare(a,b)); const wanted=['',...values];
  if(sel.options.length!==wanted.length||wanted.some((v,i)=>sel.options[i].value!==v)){
   while(sel.firstChild) sel.removeChild(sel.firstChild);
   wanted.forEach(v=>{const o=document.createElement('option'); o.value=v;
    o.textContent=v===''?(k==='label_status'?'all labels':'all'):(k==='label_status'?'label:'+v:v); sel.appendChild(o);});}
  sel.value=current;});}
let DIFF_TOKEN=0, DIFF_OPENER=null;
function diffButton(caseId,ref,label){const b=document.createElement('button'); b.type='button'; b.className='mini';
 b.textContent='diff'; b.title='View '+label+' diff'; b.addEventListener('click',()=>openDiff(caseId,ref,b)); return b;}
function renderDiff(result){
 document.getElementById('diff-title').textContent=result.title+(result.truncated?' (truncated)':'');
 const a=document.getElementById('diff-link');
 if(result.url&&result.url.startsWith('https://github.com/')){a.href=result.url; a.hidden=false;} else a.hidden=true;
 const body=clear('diff-body'), files=clear('diff-files'); const stats=[]; let current=null;
 const intent=document.getElementById('diff-intent'); intent.hidden=!result.intent; document.getElementById('diff-intent-text').textContent=result.intent||'';
 result.diff.split('\\n').forEach(line=>{let cls='dl';
  if(line.startsWith('diff --git ')){cls+=' df'; const m=/ b\\/(.*)$/.exec(line); current={path:m?m[1]:line,add:0,del:0,id:'diff-file-'+stats.length}; stats.push(current);}
  else if(line.startsWith('@@')) cls+=' dh';
  else if(line.startsWith('+')&&!line.startsWith('+++')){cls+=' da'; if(current) current.add++;}
  else if(line.startsWith('-')&&!line.startsWith('---')){cls+=' dd'; if(current) current.del++;}
  const span=el('span',line===''?' ':line,cls); if(cls.includes('df')) span.id=current.id; body.appendChild(span);});
 files.appendChild(el('span',stats.length+' file'+(stats.length===1?'':'s')+' changed: ','muted'));
 stats.forEach((f,i)=>{const b=el('button',f.path); b.type='button'; b.addEventListener('click',()=>document.getElementById(f.id).scrollIntoView());
  files.appendChild(b); files.appendChild(el('span',' (+'+f.add+' / -'+f.del+')'+(i<stats.length-1?', ':''),'muted'));});}
async function openDiff(caseId,ref,opener){
 const token=++DIFF_TOKEN; DIFF_OPENER=opener||null; const modal=document.getElementById('diff-modal'); modal.hidden=false;
 document.getElementById('diff-title').textContent='Loading diff for '+caseId+'...'; document.getElementById('diff-link').hidden=true;
 clear('diff-files'); clear('diff-body'); document.getElementById('diff-intent').hidden=true; document.getElementById('diff-close').focus();
 const q=new URLSearchParams({case:caseId}); if(ref) q.set('ref',ref);
 try{const r=await fetch('/api/diff?'+q.toString(),{cache:'no-store'}); const j=await r.json();
  if(token!==DIFF_TOKEN) return; if(!r.ok) throw new Error(j.error||('HTTP '+r.status)); renderDiff(j);}
 catch(e){if(token!==DIFF_TOKEN) return; document.getElementById('diff-title').textContent='Diff unavailable';
  clear('diff-body').appendChild(el('span',String(e.message||e),'dl err'));}}
function closeDiff(){DIFF_TOKEN++; document.getElementById('diff-modal').hidden=true; if(DIFF_OPENER) DIFF_OPENER.focus();}
function initDiff(){document.getElementById('diff-close').addEventListener('click',closeDiff);
 document.getElementById('diff-modal').addEventListener('click',e=>{if(e.target.id==='diff-modal') closeDiff();});
 document.addEventListener('keydown',e=>{if(e.key==='Escape'&&!document.getElementById('diff-modal').hidden) closeDiff();});}
let ART={token:0,fileToken:0,caseId:null,runId:null,opener:null};
function statusBadge(status){return el('span',status||'unknown','ps ps-'+String(status||'unknown').replace(/ /g,'-'));}
function jsonTree(value,key,depth){
 const isObj=value!==null&&typeof value==='object';
 if(!isObj){const row=el('div',undefined,'jrow');
  if(key!==null) row.appendChild(el('span',key+': ','jk'));
  if(typeof value==='string'&&value.indexOf(String.fromCharCode(10))>=0){row.appendChild(el('pre',value,'js'));}
  else row.appendChild(el('span',JSON.stringify(value),typeof value==='string'?'js':'jn'));
  return row;}
 const entries=Array.isArray(value)?value.map((v,i)=>[String(i),v]):Object.entries(value);
 const d=el('details'); d.open=depth<2;
 d.appendChild(el('summary',(key!==null?key+': ':'')+(Array.isArray(value)?'['+entries.length+']':'{'+entries.length+'}')));
 entries.forEach(([k,v])=>d.appendChild(jsonTree(v,k,depth+1))); return d;}
function renderArtifact(a){
 document.getElementById('art-path').textContent=a.path+' ('+a.size+' bytes'+(a.truncated?', truncated':'')+')';
 const view=clear('art-view'); const kind=artifactKind(a.path);
 if(kind==='json'&&!a.truncated){try{const t=el('div',undefined,'jt'); t.appendChild(jsonTree(JSON.parse(a.text),null,0)); view.appendChild(t); return;}catch(e){}}
 view.appendChild(el('pre',a.text));}
async function openArtifact(path,button){
 const token=++ART.fileToken; document.querySelectorAll('#art-side button.file').forEach(b=>b.classList.toggle('active',b===button));
 document.getElementById('art-path').textContent='Loading '+path+'...'; clear('art-view');
 const q=new URLSearchParams({case:ART.caseId,run:ART.runId,path:path});
 try{const r=await fetch('/api/artifact?'+q.toString(),{cache:'no-store'}); const j=await r.json();
  if(token!==ART.fileToken) return; if(!r.ok) throw new Error(j.error||('HTTP '+r.status)); renderArtifact(j);}
 catch(e){if(token!==ART.fileToken) return; clear('art-view').appendChild(el('div',String(e.message||e),'err'));}}
function renderArtifacts(result){
 ART.runId=result.run_id;
 document.getElementById('art-title').textContent='NFV artifacts: '+result.case_id;
 const sel=document.getElementById('art-run'); while(sel.firstChild) sel.removeChild(sel.firstChild);
 result.runs.forEach(r=>{const o=el('option',r.run_id.slice(0,8)+' '+r.status+' '+(r.updated_at||'')); o.value=r.run_id; sel.appendChild(o);});
 sel.value=result.run_id;
 const side=clear('art-side'); let first=null;
 groupArtifacts(result.files,result.properties).forEach(g=>{
  const box=el('div',undefined,'group'); const head=el('div'); head.appendChild(el('b',g.title));
  if(g.key!=='run') head.appendChild(statusBadge(g.status)); box.appendChild(head);
  if(g.property) box.appendChild(el('div',g.property));
  if(g.path) box.appendChild(el('div',g.path+(g.lines&&g.lines.length?':'+g.lines.join('-'):'')+(g.purpose?' ('+g.purpose.replace(/_/g,' ')+')':''),'muted'));
  (g.formalized||[]).forEach(f=>box.appendChild(el('div','formalized: '+f,'muted')));
  g.files.forEach(f=>{const b=el('button',g.key==='run'?f.path:f.path.slice(('evidence/'+g.key+'/').length),'file'); b.type='button';
   b.title=f.path+' ('+f.size+' bytes)'; b.addEventListener('click',()=>openArtifact(f.path,b)); box.appendChild(b);
   if(!first) first=[f.path,b];});
  side.appendChild(box);});
 if(first) openArtifact(first[0],first[1]); else document.getElementById('art-path').textContent='No artifacts yet.';}
async function openArtifacts(caseId,runId,opener){
 const token=++ART.token; ART.caseId=caseId; if(opener) ART.opener=opener;
 document.getElementById('artifacts-modal').hidden=false; document.getElementById('art-close').focus();
 document.getElementById('art-title').textContent='Loading artifacts for '+caseId+'...'; clear('art-side'); clear('art-view');
 document.getElementById('art-path').textContent='';
 const q=new URLSearchParams({case:caseId}); if(runId) q.set('run',runId);
 try{const r=await fetch('/api/artifacts?'+q.toString(),{cache:'no-store'}); const j=await r.json();
  if(token!==ART.token) return; if(!r.ok) throw new Error(j.error||('HTTP '+r.status)); renderArtifacts(j);}
 catch(e){if(token!==ART.token) return; document.getElementById('art-title').textContent='Artifacts unavailable';
  clear('art-view').appendChild(el('div',String(e.message||e),'err'));}}
function closeArtifacts(){ART.token++; ART.fileToken++; document.getElementById('artifacts-modal').hidden=true; if(ART.opener) ART.opener.focus();}
function initArtifacts(){document.getElementById('art-close').addEventListener('click',closeArtifacts);
 document.getElementById('artifacts-modal').addEventListener('click',e=>{if(e.target.id==='artifacts-modal') closeArtifacts();});
 document.getElementById('art-run').addEventListener('change',e=>openArtifacts(ART.caseId,e.target.value,null));
 document.addEventListener('keydown',e=>{if(e.key==='Escape'&&!document.getElementById('artifacts-modal').hidden) closeArtifacts();});}
function el(tag, text, cls){const e=document.createElement(tag); if(text!==undefined&&text!==null) e.textContent=String(text); if(cls) e.className=cls; return e;}
function clear(id){const n=document.getElementById(id); while(n.firstChild) n.removeChild(n.firstChild); return n;}
function card(parent,label,value){const c=el('div',undefined,'card'); c.appendChild(el('b',value)); c.appendChild(el('span',label)); parent.appendChild(c);}
function fmt(v){if(v===null||v===undefined) return 'n/a'; if(typeof v==='number'&&!Number.isInteger(v)) return v.toFixed(2); return String(v);}
function kv(o){return Object.entries(o||{}).map(([k,v])=>k+': '+v).join(', ')||'-';}
function link(text,url){if(typeof url==='string'&&url.startsWith('https://github.com/')){const a=el('a',text); a.href=url; a.target='_blank'; a.rel='noopener noreferrer'; return a;} return el('span',text);}
function bar(done,total){const w=el('span'); const b=el('div',undefined,'bar'); const f=el('span'); f.style.width=(total?Math.min(100,100*done/total):0)+'%'; b.appendChild(f); w.appendChild(b); w.appendChild(el('span',' '+done+' / '+(total??'?'))); return w;}
function table(parent,rows){const t=el('table'); const tb=el('tbody'); rows.forEach(([k,v])=>{const tr=el('tr'); tr.appendChild(el('th',k)); tr.appendChild(el('td',v)); tb.appendChild(tr);}); t.appendChild(tb); parent.appendChild(t);}
function evidenceText(e){
 if(e.ref.startsWith('https://')){const tail=e.ref.split('#')[1]; return tail?tail.replace(/^issuecomment-/,'comment ').replace(/^discussion_r/,'review comment ').replace(/^pullrequestreview-/,'review '):e.ref.includes('/job/')?'check run':'link';}
 return e.url&&e.ref.length===40?e.ref.slice(0,10):e.ref;}
function renderCases(rows){
 updateHead(rows); const shown=viewRows(rows,VIEW);
 document.getElementById('shown').textContent='Showing '+shown.length+' of '+rows.length+' cases';
 const tb=clear('cases');
 shown.forEach(r=>{const tr=el('tr'); tr.className='row-'+r.label+(r.label_status==='rejected'?' row-rejected':''); const name=el('td');
  const top=el('div',r.case_id); top.appendChild(el('span','label:'+r.label_status,'badge badge-'+r.label_status)); name.appendChild(top);
  if(r.title) name.appendChild(el('div',r.title,'muted'));
  tr.appendChild(name); const pc=el('td');
  if(r.pr_url){const d=el('div'); d.appendChild(el('span','reviewed: ')); d.appendChild(link('PR #'+r.pr,r.pr_url)); d.appendChild(diffButton(r.case_id,null,'reviewed change')); pc.appendChild(d);} else pc.appendChild(el('div','-'));
  (r.evidence||[]).forEach(e=>{const d=el('div',undefined,'muted'); d.appendChild(el('span',e.kind.replace(/-/g,' ')+': ')); d.appendChild(link(evidenceText(e),e.url)); if(e.url&&!e.ref.startsWith('https://')) d.appendChild(diffButton(r.case_id,e.ref,e.kind)); pc.appendChild(d);});
  tr.appendChild(pc); tr.appendChild(el('td',r.label)); tr.appendChild(el('td',r.source));
  const st=el('td',r.status,'s-'+r.status.replace(' ','-'));
  if(r.judge_expected) st.appendChild(el('div','LLM judge '+r.judge_done+' / '+r.judge_expected,'muted'));
  if(r.run_id){const b=el('button','artifacts','mini'); b.type='button'; b.title='View NFV artifacts';
   b.addEventListener('click',()=>openArtifacts(r.case_id,null,b)); st.appendChild(b);}
  if(r.diagnostic) st.appendChild(el('div',r.diagnostic,'err')); tr.appendChild(st);
  const vc=el('td');
  if(r.llm_verdict){const b=el('span',r.llm_verdict+(r.llm_correct?' ✓':' ✗'),'verdict v-'+r.llm_verdict+(r.llm_correct?' v-right':' v-wrong'));
   b.title=(r.llm_correct?'correct':'wrong')+' for a '+r.label+' PR; confidence '+r.llm_confidence+'/5'+(r.llm_reason?'. '+r.llm_reason:''); vc.appendChild(b);
   vc.appendChild(el('div','confidence '+r.llm_confidence+'/5','muted'));
   if(r.llm_blocking){const bl=el('div',r.llm_blocking,'muted clamp'); bl.title=r.llm_blocking; vc.appendChild(bl);}} else vc.textContent='-';
  tr.appendChild(vc);
  const cc=el('td'); if(r.llm_coverage){cc.appendChild(el('span',r.llm_coverage,'verdict cov-'+r.llm_coverage));} else cc.textContent='-'; tr.appendChild(cc);
  tr.appendChild(el('td',r.phase||'-')); const pr=el('td'); if(r.run_id) pr.appendChild(bar(r.properties_completed,r.properties_total)); else pr.textContent='-'; tr.appendChild(pr);
  tr.appendChild(el('td',kv(r.outcomes))); tr.appendChild(el('td',r.updated_at||'-')); tb.appendChild(tr);});
}
const C={green:'#2da44e',red:'#cf222e',amber:'#d4a72c',grey:'#8c959f',blue:'#0969da',purple:'#8250df'};
function panel(parent,title,sub){const p=el('div',undefined,'panel'); p.appendChild(el('h3',title)); if(sub) p.appendChild(el('div',sub,'sub')); parent.appendChild(p); return p;}
function pct(x){return x===null||x===undefined?'n/a':Math.round(100*x)+'%';}
// One metric as a horizontal bar (0-1), with its 95% interval as a faint band.
function metricBar(parent,label,value,ci,color,hint){const row=el('div',undefined,'mrow'); const name=el('span',label); if(hint) name.title=hint; row.appendChild(name);
 const t=el('div',undefined,'track'); if(ci&&value!==null&&value!==undefined){const b=el('span',undefined,'ci'); b.style.left=(100*ci[0])+'%'; b.style.width=(100*(ci[1]-ci[0]))+'%'; t.appendChild(b);}
 const f=el('span',undefined,'fill'); f.style.width=(value===null||value===undefined?0:100*value)+'%'; f.style.background=color||C.blue; t.appendChild(f); row.appendChild(t);
 row.appendChild(el('span',pct(value),'mval')); if(ci&&value!==null&&value!==undefined) row.title='95% interval '+pct(ci[0])+' to '+pct(ci[1]); parent.appendChild(row);}
// Proportions of a whole as one stacked bar with a legend.
function stackedBar(parent,segments){const total=segments.reduce((a,x)=>a+(x.count||0),0); const bar=el('div',undefined,'stack');
 segments.forEach(x=>{if(!x.count) return; const sp=el('span'); sp.style.width=(100*x.count/total)+'%'; sp.style.background=x.color; sp.title=x.label+': '+x.count; bar.appendChild(sp);});
 parent.appendChild(bar); const lg=el('div',undefined,'legend');
 segments.forEach(x=>{const it=el('span'); const sw=el('i'); sw.style.background=x.color; it.appendChild(sw); it.appendChild(document.createTextNode(x.label+' '+(x.count||0))); lg.appendChild(it);});
 parent.appendChild(lg);}
function confusionMatrix(parent,v){const g=el('div',undefined,'cm');
 [['',''],['judge: reject','h'],['judge: accept','h']].forEach(([t,c])=>g.appendChild(el('div',t,c)));
 const cell=(n,name,cls)=>{const d=el('div',undefined,cls); d.appendChild(el('b',n)); d.appendChild(el('span',name)); return d;};
 g.appendChild(el('div','buggy PR','rh')); g.appendChild(cell(v.tp,'caught','good')); g.appendChild(cell(v.fn,'missed','bad'));
 g.appendChild(el('div','clean PR','rh')); g.appendChild(cell(v.fp,'false alarm','bad')); g.appendChild(cell(v.tn,'correctly merged','good'));
 parent.appendChild(g);}
function funnelChart(parent,stages){const max=Math.max(1,...stages.map(x=>x[1]));
 stages.forEach(([label,n])=>{const row=el('div',undefined,'frow'); row.appendChild(el('span',label)); const w=el('div'); const b=el('div',undefined,'fb'); b.style.width=(100*n/max)+'%'; w.appendChild(b); row.appendChild(w); row.appendChild(el('span',n,'mval')); parent.appendChild(row);});}
function caseDots(parent,funnel){const t=el('table',undefined,'dots'); const h=el('tr');
 ['','inspected','covered','refuted','confirmed','rejected'].forEach(x=>h.appendChild(el('th',x))); t.appendChild(h);
 const dot=(x,title)=>{const td=el('td'); const d=el('span',undefined,'dot '+(x===null||x===undefined?'d-na':x==='partial'?'d-part':x?'d-yes':'d-no')); d.title=title; td.appendChild(d); return td;};
 funnel.forEach(f=>{const tr=el('tr'); tr.appendChild(el('td',f.case_id,'c')); tr.appendChild(dot(f.inspected,'defect function inspected'));
  tr.appendChild(dot(f.covered===null?null:f.covered==='covered'?true:f.covered==='partial'?'partial':false,'coverage: '+(f.covered||'n/a')));
  tr.appendChild(dot(f.detecting_refuted,'detecting property refuted')); tr.appendChild(dot(f.confirmed,'confirmed by reproduction'));
  tr.appendChild(dot(f.rejected,'merge verdict: '+(f.rejected===null?'n/a':f.rejected?'reject':'accept'))); t.appendChild(tr);});
 parent.appendChild(t); const lg=el('div',undefined,'legend');
 [['yes',C.green],['no',C.red],['partial',C.amber],['not judged',"#d0d7de"]].forEach(([l,c])=>{const it=el('span'); const sw=el('i'); sw.style.background=c; it.appendChild(sw); it.appendChild(document.createTextNode(l)); lg.appendChild(it);});
 parent.appendChild(lg);}
function renderResults(res,r){
 const v=r.verdict_judge;
 const a=panel(res,'Should the PR be merged?','LLM judge reading NFV\u2019s output (merge verdict) \u00b7 '+v.judged+' cases judged');
 confusionMatrix(a,v); a.appendChild(el('h4','Detecting buggy PRs'));
 metricBar(a,'Precision',v.precision,v.ci.precision,C.green,'rejected PRs that were buggy');
 metricBar(a,'Recall',v.recall,v.ci.recall,C.green,'buggy PRs rejected');
 metricBar(a,'F1',v.f1,null,C.green);
 metricBar(a,'FP rate',v.fpr,v.ci.fpr,C.red,'clean PRs rejected (lower is better)');
 metricBar(a,'FN rate',v.fnr,v.ci.fnr,C.red,'buggy PRs accepted (lower is better)');
 if(v.tp) a.appendChild(el('div',v.right_reason+' of '+v.tp+' rejections point at the actual bug','sub'));
 const c=r.coverage_judge;
 const b=panel(res,'Do NFV\u2019s properties catch the bug?','LLM judge with the known bug (property coverage) \u00b7 '+c.buggy_judged+' buggy PRs judged');
 stackedBar(b,[{label:'a property catches the bug',count:c.covered,color:C.green},{label:'related only',count:c.partial,color:C.amber},{label:'missed',count:c.missed,color:C.red}]);
 b.appendChild(el('h4','Property set'));
 metricBar(b,'Completeness',c.property_set_recall,c.ci.property_set_recall,C.green,'buggy PRs with a property that catches the bug');
 metricBar(b,'Precision',c.property_precision_micro,c.ci.property_precision_micro,C.blue,'properties that catch the bug, of all properties on buggy PRs');
 metricBar(b,'Clean: correct',c.specificity,c.ci.specificity,C.blue,'properties on clean PRs that hold on the real code');
 if(c.detecting_properties){const n=c.detecting_properties, k=x=>Math.round((x||0)*n);
  b.appendChild(el('h4','What NFV concluded for the '+n+' bug-catching propert'+(n===1?'y':'ies')));
  const ref=k(c.conversion), ver=k(c.false_proof), exh=k(c.exhaustion);
  stackedBar(b,[{label:'refuted (bug found)',count:ref,color:C.green},{label:'verified (model hid the bug)',count:ver,color:C.red},
   {label:'inconclusive',count:exh,color:C.amber},{label:'other',count:Math.max(0,n-ref-ver-exh),color:C.grey}]);}
 const fn=r.funnel||[]; const cnt=fx=>fn.filter(fx).length;
 const d=panel(res,'Where is the bug lost?','Buggy PRs, from review to merge decision (funnel)');
 funnelChart(d,[['buggy PRs',fn.length],['defect function inspected',cnt(f=>f.inspected)],['a property catches the bug',cnt(f=>f.covered==='covered')],
  ['that property refuted',cnt(f=>f.detecting_refuted)],['refutation reproduced',cnt(f=>f.confirmed)],['PR rejected',cnt(f=>f.rejected)]]);
 caseDots(d,fn);
 const o=r.outcomes||{};
 const e=panel(res,'What did NFV conclude?',r.cases.scored+' PRs reviewed \u00b7 '+Object.values(o).reduce((x,y)=>x+y,0)+' properties');
 stackedBar(e,[{label:'verified',count:o['verified'],color:C.green},{label:'refuted',count:o['refuted'],color:C.red},
  {label:'resources exhausted',count:o['resources exhausted'],color:C.amber},{label:'type-check/audit failure',count:o['type-check/audit failure'],color:C.grey}]);
 e.appendChild(el('h4','Against the known bugs'));
 metricBar(e,'Fn inspected',r.defect_function_inspected,null,C.blue,'buggy PRs where NFV inspected the defect function');
 metricBar(e,'Refuted at bug',r.recall_location,null,C.green,'buggy PRs with a refutation at the defect location');
 e.appendChild(el('div',r.refutations.total+' refutations \u00b7 '+r.clean_cases_with_refutation+' on clean PRs \u00b7 '+r.refutations.confirmed+' reproduced','sub'));
 const pj=r.judge, m=pj.refutation_match||{}, pr=pj.property_relevance||{};
 const g=panel(res,'Are the individual findings sound?','LLM judge per property and per refutation');
 g.appendChild(el('h4','Refutations'));
 stackedBar(g,[{label:'the known bug',count:m['same-defect'],color:C.green},{label:'another real bug',count:m['different-real'],color:C.blue},{label:'not a real bug',count:m['unrelated'],color:C.red}]);
 g.appendChild(el('h4','Properties'));
 stackedBar(g,[{label:'meaningful',count:pr['meaningful'],color:C.green},{label:'trivial',count:pr['trivial'],color:C.amber},{label:'off-intent',count:pr['off-intent'],color:C.red}]);
}
function render(s){
 LAST=s;
 document.getElementById('meta').textContent='Dataset: '+(s.dataset.name||s.dataset_dir)+' | output: '+s.out+' | updated '+s.generated_at+' | refreshes every 5 s';
 const d=s.dataset, ds=clear('dataset');
 card(ds,'active cases',d.cases); card(ds,'buggy',d.by_label.buggy||0); card(ds,'clean',d.by_label.clean||0);
 card(ds,'label:inferred',d.by_label_status.inferred||0); card(ds,'label:confirmed',d.by_label_status.confirmed||0); card(ds,'label:rejected',d.rejected);
 const dx=clear('dataset-extra'); dx.appendChild(el('p','Sources: '+kv(d.by_source),'muted'));
 if(d.description) dx.appendChild(el('p',d.description,'muted'));
 if(d.error) dx.appendChild(el('div','Dataset unreadable: '+d.error,'err'));
 d.invalid.forEach(m=>dx.appendChild(el('div','Invalid case: '+m,'err')));
 const n=s.nfv, ns=clear('nfv-summary');
 const p=el('div',undefined,'card'); p.appendChild(el('b',n.properties.completed+' / '+n.properties.total)); p.appendChild(el('span','properties analysed')); ns.appendChild(p);
 ['not started','running','evaluating','completed','skipped','failed','cancelled'].forEach(k=>{if(n.summary[k]) card(ns,k,n.summary[k]);});
 renderCases(n.cases);
 const j=clear('judge'); card(j,'per-item judged',s.judge.judged+' / '+s.judge.items); card(j,'per-item invalid',s.judge.errors);
 card(j,'merge verdicts',s.judge.verdicts.judged); card(j,'verdict invalid',s.judge.verdicts.errors);
 card(j,'coverage judged',s.judge.coverage.judged); card(j,'coverage invalid',s.judge.coverage.errors);
 const res=clear('results'); const r=s.results;
 if(!r){res.appendChild(el('p','No NFV runs yet.','muted')); return;}
 renderResults(res,r);
 (r.errors||[]).forEach(m=>res.appendChild(el('div',m,'err')));
}
async function refresh(){try{const r=await fetch('/api/state',{cache:'no-store'}); render(await r.json());}
 catch(e){document.getElementById('meta').textContent='Dashboard unreachable: '+e;}}
loadView(); buildHead(); initDiff(); initArtifacts(); refresh(); setInterval(refresh,5000);
</script></body></html>
"""

PAGE = PAGE_TEMPLATE.replace("/*VIEW_JS*/", VIEW_JS)


def make_server(dataset_dir, out, host="0.0.0.0", port=8765) -> ThreadingHTTPServer:
    dataset_dir = Path(dataset_dir).expanduser().resolve()
    out = Path(out).expanduser().resolve()

    class Handler(BaseHTTPRequestHandler):
        def _send(self, code, body: bytes, content_type):
            self.send_response(code)
            self.send_header("Content-Type", content_type)
            self.send_header("Content-Length", str(len(body)))
            self.send_header("Cache-Control", "no-store")
            self.send_header("X-Content-Type-Options", "nosniff")
            self.end_headers()
            self.wfile.write(body)

        def do_GET(self):
            parts = urlsplit(self.path)
            path = parts.path
            if path == "/api/diff":
                query = parse_qs(parts.query)
                try:
                    result = case_diff(dataset_dir, query.get("case", [""])[0], query.get("ref", [None])[0])
                except KeyError as exc:
                    return self._send(404, json.dumps({"error": exc.args[0]}).encode("utf-8"), "application/json")
                except LookupError as exc:
                    return self._send(409, json.dumps({"error": str(exc)}).encode("utf-8"), "application/json")
                return self._send(200, json.dumps(result).encode("utf-8"), "application/json")
            if path in ("/api/artifacts", "/api/artifact"):
                query = parse_qs(parts.query)
                case_id, run_id = query.get("case", [""])[0], query.get("run", [None])[0]
                try:
                    result = (run_artifacts(dataset_dir, out, case_id, run_id) if path == "/api/artifacts" else
                              read_artifact(dataset_dir, out, case_id, run_id, query.get("path", [""])[0]))
                except KeyError as exc:
                    return self._send(404, json.dumps({"error": exc.args[0]}).encode("utf-8"), "application/json")
                return self._send(200, json.dumps(result).encode("utf-8"), "application/json")
            if path == "/":
                self._send(200, PAGE.encode("utf-8"), "text/html; charset=utf-8")
            elif path == "/api/state":
                try:
                    body = json.dumps(collect_state(dataset_dir, out)).encode("utf-8")
                except Exception as exc:  # keep serving while files are being written
                    body = json.dumps({"error": f"{type(exc).__name__}: {exc}"}).encode("utf-8")
                    return self._send(500, body, "application/json")
                self._send(200, body, "application/json")
            else:
                self._send(404, b"not found", "text/plain; charset=utf-8")

        def log_message(self, format, *args):
            pass

    return ThreadingHTTPServer((host, port), Handler)


def serve(dataset_dir, out, host="0.0.0.0", port=8765):
    server = make_server(dataset_dir, out, host, port)
    print(f"NFV experiment dashboard for {Path(out).resolve()} on http://{host}:{server.server_address[1]}/ "
          "(read-only; Ctrl-C to stop)", flush=True)
    try:
        server.serve_forever()
    except KeyboardInterrupt:
        pass
    finally:
        server.server_close()
