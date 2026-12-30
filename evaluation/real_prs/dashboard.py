# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Live, read-only progress dashboard for a real-PR experiment directory.

`python -m evaluation.real_prs dashboard --data <dir> [--host 0.0.0.0] [--port 8765]`

Serves one page and `/api/state`. The state is recomputed from the
experiment directory on every request: dataset statistics, NFV progress per
case (from each run's `status.json`, `property_completed` log events and the
incremental `report.json`), LLM-judge progress and live evaluation results.
Nothing else is served, nothing is written, and no NFV or judge work runs.
"""

from __future__ import annotations

import json
import re
from collections import Counter
from datetime import datetime, timezone
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path

from . import schema, scoring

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
    """Link `#N` to a pull request and a full SHA to a commit; other refs stay text."""
    base = f"https://github.com/{repository}"
    if re.fullmatch(r"#\d+", ref):
        return f"{base}/pull/{ref[1:]}"
    if re.fullmatch(r"[0-9a-f]{40}", ref):
        return f"{base}/commit/{ref}"
    return None


def _case_row(case, data_dir: Path) -> dict:
    repo = case["repository"]
    evidence = [{"kind": e["kind"], "ref": e["ref"], "url": _github_url(repo, e["ref"])}
                for e in (case.get("defect") or {}).get("evidence", [])]
    row = {"case_id": case["id"], "label": case["label"], "source": case["source"],
           "review_status": case["review_status"], "pr": case.get("pr"),
           "pr_url": f"https://github.com/{repo}/pull/{case['pr']}" if case.get("pr") else None,
           "evidence": evidence,
           "title": (case.get("provenance") or {}).get("title"),
           "run_id": None, "status": "not started", "phase": None, "updated_at": None,
           "properties_completed": 0, "properties_total": None, "outcomes": {}, "diagnostic": None}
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
    return row


def collect_state(data_dir) -> dict:
    data_dir = Path(data_dir)
    cases, invalid, excluded = [], [], 0
    root = data_dir / "cases"
    for directory in sorted(p for p in root.iterdir() if p.is_dir()) if root.is_dir() else []:
        try:
            case = schema.load_case(directory)
        except schema.CaseError as exc:
            invalid.append(str(exc))
            continue
        if case["review_status"] == "excluded":
            excluded += 1
        else:
            cases.append((directory, case))

    dataset = {"cases": len(cases), "excluded": excluded, "invalid": invalid,
               "by_label": dict(Counter(c["label"] for _, c in cases)),
               "by_source": dict(Counter(c["source"] for _, c in cases)),
               "by_review_status": dict(Counter(c["review_status"] for _, c in cases)),
               "candidates": None}
    candidates_path = data_dir / "candidates" / "candidates.json"
    if candidates_path.is_file():
        mined = json.loads(candidates_path.read_text(encoding="utf-8"))
        eligible = Counter(kind for c in mined.get("candidates", [])
                           if (c.get("files") or {}).get("eligible") for kind in c.get("kinds", []))
        dataset["candidates"] = {"pull_requests": mined.get("pull_requests"),
                                 "since": mined.get("since"), "eligible_by_kind": dict(eligible)}

    rows = [_case_row(case, data_dir) for _, case in cases]
    nfv = {"summary": dict(Counter(row["status"] for row in rows)), "cases": rows,
           "properties": {"completed": sum(row["properties_completed"] or 0 for row in rows),
                          "total": sum(row["properties_total"] or 0 for row in rows)}}

    judgments = scoring.read_judgments(data_dir / "judge" / "judgments.jsonl")
    judge = {"items": len(judgments), "judged": sum(bool(j.get("verdict")) for j in judgments),
             "errors": sum(not j.get("verdict") for j in judgments)}

    results, result_errors = None, []
    if any(row["run_id"] for row in rows):
        scores = []
        for directory, case in cases:
            run_dir = scoring.latest_run(data_dir / "runs" / case["id"])
            repro_path = directory / "reproduction.json"
            try:
                reproduction = (json.loads(repro_path.read_text(encoding="utf-8"))
                                if repro_path.is_file() else None)
                scores.append(scoring.score_case(case, scoring.load_run(run_dir) if run_dir else None,
                                                 reproduction))
            except (ValueError, OSError) as exc:
                result_errors.append(f"{case['id']}: {exc}")
                scores.append(scoring.score_case(case, None))
        results = scoring.aggregate(scores, judgments)
        results["errors"] = result_errors

    return {"generated_at": datetime.now(timezone.utc).isoformat(timespec="seconds"),
            "data_dir": str(data_dir), "dataset": dataset, "nfv": nfv, "judge": judge, "results": results}


VIEW_JS = r"""const COLUMNS=[
 {key:'case_id',label:'Case'},
 {key:'pr',label:'PR / evidence'},
 {key:'label',label:'Label',facet:true},
 {key:'source',label:'Source',facet:true},
 {key:'review_status',label:'Review',facet:true},
 {key:'status',label:'Status',facet:true},
 {key:'phase',label:'Phase',facet:true},
 {key:'progress',label:'Properties'},
 {key:'outcomes',label:'Outcomes'},
 {key:'updated_at',label:'Updated'}];
function outcomeText(o){return Object.entries(o||{}).map(([k,v])=>k+': '+v).join(', ');}
function facetValue(r,key){const v=r[key]; return v===null||v===undefined||v===''?'(none)':String(v);}
function sortValue(r,key){
 if(key==='progress') return r.properties_total?r.properties_completed/r.properties_total:null;
 if(key==='outcomes') return outcomeText(r.outcomes)||null;
 const v=r[key]; return v===null||v===undefined||v===''?null:v;}
function searchText(r){
 return [r.case_id,r.title,r.pr===null||r.pr===undefined?'':'#'+r.pr,r.label,r.source,r.review_status,r.status,
  r.phase,outcomeText(r.outcomes),...(r.evidence||[]).map(e=>e.kind+' '+e.ref)]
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
 .bar{background:#eaeef2;border-radius:4px;height:10px;width:140px;overflow:hidden;display:inline-block;vertical-align:middle}
 .bar span{display:block;height:100%;background:#2da44e}
 .s-completed{color:#1a7f37;font-weight:600} .s-running{color:#9a6700;font-weight:600}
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
<p class="note">NFV refutations are conditional MODEL refutations; only reproduction on the real code confirms a bug.
LLM-judge metrics are separate and never change the mechanical metrics.</p>
<div id="results"></div>
<script>
/*VIEW_JS*/
let LAST=null;
const VIEW={sort:null,dir:1,text:'',filters:{}};
function loadView(){const q=new URLSearchParams(location.hash.slice(1));
 VIEW.sort=q.get('sort'); VIEW.dir=q.get('dir')==='-1'?-1:1; VIEW.text=q.get('q')||'';
 COLUMNS.filter(c=>c.facet).forEach(c=>{if(q.get('f.'+c.key)) VIEW.filters[c.key]=q.get('f.'+c.key);});}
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
  if(c.facet){const sel=document.createElement('select'); sel.id='f-'+c.key; sel.setAttribute('aria-label','Filter '+c.label);
   sel.addEventListener('change',()=>{VIEW.filters[c.key]=sel.value; changed();}); fc.appendChild(sel);}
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
 COLUMNS.filter(c=>c.facet).forEach(c=>{const sel=document.getElementById('f-'+c.key); const current=VIEW.filters[c.key]||'';
  const values=[...new Set(rows.map(r=>facetValue(r,c.key)))]; if(current&&!values.includes(current)) values.push(current);
  values.sort((a,b)=>COLLATOR.compare(a,b)); const wanted=['',...values];
  if(sel.options.length!==wanted.length||wanted.some((v,i)=>sel.options[i].value!==v)){
   while(sel.firstChild) sel.removeChild(sel.firstChild);
   wanted.forEach(v=>{const o=document.createElement('option'); o.value=v; o.textContent=v===''?'all':v; sel.appendChild(o);});}
  sel.value=current;});}
function el(tag, text, cls){const e=document.createElement(tag); if(text!==undefined&&text!==null) e.textContent=String(text); if(cls) e.className=cls; return e;}
function clear(id){const n=document.getElementById(id); while(n.firstChild) n.removeChild(n.firstChild); return n;}
function card(parent,label,value){const c=el('div',undefined,'card'); c.appendChild(el('b',value)); c.appendChild(el('span',label)); parent.appendChild(c);}
function fmt(v){if(v===null||v===undefined) return 'n/a'; if(typeof v==='number'&&!Number.isInteger(v)) return v.toFixed(2); return String(v);}
function kv(o){return Object.entries(o||{}).map(([k,v])=>k+': '+v).join(', ')||'-';}
function link(text,url){if(typeof url==='string'&&url.startsWith('https://github.com/')){const a=el('a',text); a.href=url; a.target='_blank'; a.rel='noopener noreferrer'; return a;} return el('span',text);}
function bar(done,total){const w=el('span'); const b=el('div',undefined,'bar'); const f=el('span'); f.style.width=(total?Math.min(100,100*done/total):0)+'%'; b.appendChild(f); w.appendChild(b); w.appendChild(el('span',' '+done+' / '+(total??'?'))); return w;}
function table(parent,rows){const t=el('table'); const tb=el('tbody'); rows.forEach(([k,v])=>{const tr=el('tr'); tr.appendChild(el('th',k)); tr.appendChild(el('td',v)); tb.appendChild(tr);}); t.appendChild(tb); parent.appendChild(t);}
function renderCases(rows){
 updateHead(rows); const shown=viewRows(rows,VIEW);
 document.getElementById('shown').textContent='Showing '+shown.length+' of '+rows.length+' cases';
 const tb=clear('cases');
 shown.forEach(r=>{const tr=el('tr'); const name=el('td'); name.appendChild(el('div',r.case_id)); if(r.title) name.appendChild(el('div',r.title,'muted'));
  tr.appendChild(name); const pc=el('td');
  if(r.pr_url){const d=el('div'); d.appendChild(el('span','reviewed: ')); d.appendChild(link('PR #'+r.pr,r.pr_url)); pc.appendChild(d);} else pc.appendChild(el('div','-'));
  (r.evidence||[]).forEach(e=>{const d=el('div',undefined,'muted'); d.appendChild(el('span',e.kind.replace(/-/g,' ')+': ')); d.appendChild(link(e.url&&e.ref.length===40?e.ref.slice(0,10):e.ref,e.url)); pc.appendChild(d);});
  tr.appendChild(pc); tr.appendChild(el('td',r.label)); tr.appendChild(el('td',r.source)); tr.appendChild(el('td',r.review_status));
  const st=el('td',r.status,'s-'+r.status.replace(' ','-')); if(r.diagnostic) st.appendChild(el('div',r.diagnostic,'err')); tr.appendChild(st);
  tr.appendChild(el('td',r.phase||'-')); const pr=el('td'); if(r.run_id) pr.appendChild(bar(r.properties_completed,r.properties_total)); else pr.textContent='-'; tr.appendChild(pr);
  tr.appendChild(el('td',kv(r.outcomes))); tr.appendChild(el('td',r.updated_at||'-')); tb.appendChild(tr);});
}
function render(s){
 LAST=s;
 document.getElementById('meta').textContent='Experiment: '+s.data_dir+' | updated '+s.generated_at+' | refreshes every 5 s';
 const d=s.dataset, ds=clear('dataset');
 card(ds,'active cases',d.cases); card(ds,'buggy',d.by_label.buggy||0); card(ds,'clean',d.by_label.clean||0);
 card(ds,'needs human review',d.by_review_status['needs-human-review']||0); card(ds,'confirmed',d.by_review_status.confirmed||0); card(ds,'excluded',d.excluded);
 const dx=clear('dataset-extra'); dx.appendChild(el('p','Sources: '+kv(d.by_source),'muted'));
 if(d.candidates) dx.appendChild(el('p','Mined since '+d.candidates.since+': '+d.candidates.pull_requests+' closed PRs; eligible candidates: '+kv(d.candidates.eligible_by_kind),'muted'));
 d.invalid.forEach(m=>dx.appendChild(el('div','Invalid case: '+m,'err')));
 const n=s.nfv, ns=clear('nfv-summary');
 const p=el('div',undefined,'card'); p.appendChild(el('b',n.properties.completed+' / '+n.properties.total)); p.appendChild(el('span','properties analysed')); ns.appendChild(p);
 ['not started','running','completed','skipped','failed','cancelled'].forEach(k=>{if(n.summary[k]) card(ns,k,n.summary[k]);});
 renderCases(n.cases);
 const j=clear('judge'); card(j,'items',s.judge.items); card(j,'judged',s.judge.judged); card(j,'invalid answers',s.judge.errors);
 const res=clear('results'); const r=s.results;
 if(!r){res.appendChild(el('p','No NFV runs yet.','muted')); return;}
 const f=r.refutations;
 table(res,[['Cases scored / not run',r.cases.scored+' / '+r.cases.not_run],['Outcomes',kv(r.outcomes)],
  ['Refutations (confirmed / not reproduced / unconfirmed / unadjudicated)',f.confirmed+' / '+f.not_reproduced+' / '+f.unconfirmed+' / '+f.unadjudicated],
  ['Confirmed precision (over adjudicated)',fmt(r.confirmed_precision)],['Recall: refutation at recorded defect',fmt(r.recall_location)],
  ['Recall: confirmed refutation at recorded defect',fmt(r.recall_confirmed)],['Clean cases with any refutation',r.clean_cases_with_refutation],
  ['Clean false alarms / confirmed new bugs',r.clean_false_alarms+' / '+r.clean_confirmed_new_bugs],['Defect function inspected',fmt(r.defect_function_inspected)],
  ['Coverage gaps / infrastructure failures',r.coverage_gaps+' / '+r.infrastructure_failures],['Usage (nano AIU / input / output tokens)',r.usage.nano_aiu+' / '+r.usage.input_tokens+' / '+r.usage.output_tokens]]);
 res.appendChild(el('h2','LLM judge (separate)'));
 table(res,[['Judged items (current runs)',r.judge.judged_items],['Refutation match',kv(r.judge.refutation_match)],
  ['Recall: judged same-defect',fmt(r.judge.recall_same_defect)],['Mean counterexample plausibility (1-5)',fmt(r.judge.mean_plausibility)],
  ['Property relevance',kv(r.judge.property_relevance)]]);
 (r.errors||[]).forEach(m=>res.appendChild(el('div',m,'err')));
}
async function refresh(){try{const r=await fetch('/api/state',{cache:'no-store'}); render(await r.json());}
 catch(e){document.getElementById('meta').textContent='Dashboard unreachable: '+e;}}
loadView(); buildHead(); refresh(); setInterval(refresh,5000);
</script></body></html>
"""

PAGE = PAGE_TEMPLATE.replace("/*VIEW_JS*/", VIEW_JS)


def make_server(data_dir, host="0.0.0.0", port=8765) -> ThreadingHTTPServer:
    data_dir = Path(data_dir).expanduser().resolve()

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
            path = self.path.split("?", 1)[0]
            if path == "/":
                self._send(200, PAGE.encode("utf-8"), "text/html; charset=utf-8")
            elif path == "/api/state":
                try:
                    body = json.dumps(collect_state(data_dir)).encode("utf-8")
                except Exception as exc:  # keep serving while files are being written
                    body = json.dumps({"error": f"{type(exc).__name__}: {exc}"}).encode("utf-8")
                    return self._send(500, body, "application/json")
                self._send(200, body, "application/json")
            else:
                self._send(404, b"not found", "text/plain; charset=utf-8")

        def log_message(self, format, *args):
            pass

    return ThreadingHTTPServer((host, port), Handler)


def serve(data_dir, host="0.0.0.0", port=8765):
    server = make_server(data_dir, host, port)
    print(f"NFV experiment dashboard for {Path(data_dir).resolve()} on http://{host}:{server.server_address[1]}/ "
          "(read-only; Ctrl-C to stop)", flush=True)
    try:
        server.serve_forever()
    except KeyboardInterrupt:
        pass
    finally:
        server.server_close()
