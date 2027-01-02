# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Mechanical scoring of NFV local-review runs against recorded ground truth.

Inputs per case: the dataset's `cases/<id>/case.json`, and from the output
directory the NFV run under `runs/<id>/<run-id>/` and an optional human-filled
`reproductions/<id>.json`:

    {"run_id": "<run-id>", "properties": {"<property-id>": {"status": "confirmed",
     "test": "path/to/repro.smt2", "notes": "..."}}}

Reproduction statuses: `confirmed` (a concrete test fails on head as NFV
predicted), `not-reproduced` (the counterexample does not occur on the real
code), `unconfirmed` (could not be turned into a test). Refutations are
conditional MODEL refutations until confirmed this way.

LLM-judge results are reported in separate columns and never change these
mechanical metrics.
"""

from __future__ import annotations

import json
import math
from collections import Counter
from pathlib import Path

from . import schema

REPRODUCTION_STATUSES = ("confirmed", "not-reproduced", "unconfirmed")
USAGE_FIELDS = ("nano_aiu", "input_tokens", "output_tokens")


def _load(path):
    return json.loads(Path(path).read_text(encoding="utf-8"))


def latest_run(runs_dir):
    """Most recent completed run; otherwise the most recent run of any status."""
    runs_dir = Path(runs_dir)
    if not runs_dir.is_dir():
        return None
    runs = []
    for directory in runs_dir.iterdir():
        status_path = directory / "status.json"
        if directory.is_dir() and status_path.is_file():
            status = _load(status_path)
            runs.append((status.get("status") != "completed",
                         _negated(status.get("updated_at", "")), directory))
    return min(runs)[2] if runs else None


def _negated(text):
    return tuple(-ord(c) for c in text)


def load_run(run_dir) -> dict:
    run_dir = Path(run_dir)
    evidence = run_dir / "evidence"
    status = _load(run_dir / "status.json")
    config = _load(run_dir / "run.json") if (run_dir / "run.json").is_file() else {}
    report = _load(evidence / "report.json") if (evidence / "report.json").is_file() else {}
    extraction = _load(evidence / "extraction.json") if (evidence / "extraction.json").is_file() else {}
    catalog = extraction.get("function_catalog") or {}
    functions = catalog.get("functions", catalog) if isinstance(catalog, dict) else catalog
    findings = {}
    for item in report.get("findings", []):
        findings[item["candidate"]["id"]] = item
    usage = dict.fromkeys(USAGE_FIELDS, 0)
    for transcript in sorted(evidence.rglob("*transcript*.json")) if evidence.is_dir() else []:
        rows = _load(transcript)
        for row in rows if isinstance(rows, list) else []:
            for field in USAGE_FIELDS:
                value = row.get(field) if isinstance(row, dict) else None
                if isinstance(value, (int, float)) and value >= 0:
                    usage[field] += value
    return {"run_id": run_dir.name, "status": status.get("status"), "model": config.get("model"),
            "backend": config.get("backend"), "directory": str(run_dir),
            "properties": report.get("properties", []), "findings": findings,
            "infrastructure_failures": report.get("infrastructure_failures", []),
            "functions": {fn["id"]: fn for fn in functions if isinstance(fn, dict) and "id" in fn},
            "selected_functions": extraction.get("selected_functions", []),
            "coverage_gaps": extraction.get("coverage_gaps", []), "usage": usage}


def _overlaps(a, b):
    return a is not None and b is not None and a[0] <= b[1] and b[0] <= a[1]


def _at_defect(defect, path, function, lines):
    """Does a property/function at (path, function, lines) sit on the recorded defect?"""
    if not defect or path != defect.get("path"):
        return False
    if function and function.get("name") and function["name"] == defect.get("function"):
        return True
    span = defect.get("lines")
    if function and _overlaps((function.get("first"), function.get("last")), span):
        return True
    return any(_overlaps((line, line), span) for line in lines or [])


def score_case(case, run, reproduction=None) -> dict:
    score = {"case_id": case["id"], "label": case["label"], "source": case["source"],
             "run_id": None, "run_status": "not-run", "outcomes": {}, "refutations": [],
             "location_hit": False, "defect_function_inspected": None,
             "coverage_gaps": 0, "infrastructure_failures": 0, "usage": None, "property_status": {},
             "defect": None}
    if run is None:
        return score
    adjudication = {}
    if reproduction is not None:
        if reproduction.get("run_id") != run["run_id"]:
            raise ValueError(f"{case['id']}: reproduction.json is for run {reproduction.get('run_id')}, "
                             f"not the scored run {run['run_id']}")
        for prop_id, item in (reproduction.get("properties") or {}).items():
            if item.get("status") not in REPRODUCTION_STATUSES:
                raise ValueError(f"{case['id']}/{prop_id}: unknown reproduction status {item.get('status')!r}")
            adjudication[prop_id] = item["status"]
    defect = case.get("defect") if case["label"] == "buggy" else None
    if defect:
        score["defect"] = {k: defect.get(k) for k in ("path", "function", "lines")}
    score.update(run_id=run["run_id"], run_status=run["status"],
                 property_status={p["id"]: p.get("status") for p in run["properties"] if "id" in p},
                 outcomes=dict(Counter(p.get("status") for p in run["properties"])),
                 coverage_gaps=len(run["coverage_gaps"]),
                 infrastructure_failures=len(run["infrastructure_failures"]), usage=run["usage"])
    if defect:
        score["defect_function_inspected"] = any(
            _at_defect(defect, fn.get("path"), fn, fn.get("lines"))
            for fid, fn in run["functions"].items() if fid in run["selected_functions"])
    for prop in run["properties"]:
        if prop.get("status") != "refuted":
            continue
        function = run["functions"].get(prop.get("function_id"))
        hit = _at_defect(defect, prop.get("path"), function, prop.get("lines")) if defect else None
        score["refutations"].append({
            "property_id": prop["id"], "path": prop.get("path"), "lines": prop.get("lines"),
            "function": function.get("name") if function else None, "property": prop.get("property"),
            "location_hit": hit, "reproduction": adjudication.get(prop["id"], "unadjudicated")})
    score["location_hit"] = any(r["location_hit"] for r in score["refutations"])
    return score


def _ratio(numerator, denominator):
    return numerator / denominator if denominator else None


def wilson(k, n, z=1.96):
    """Wilson score 95% interval for k successes out of n, or None when n is 0."""
    if not n:
        return None
    p = k / n
    centre = (p + z * z / (2 * n)) / (1 + z * z / n)
    half = z * math.sqrt(p * (1 - p) / n + z * z / (4 * n * n)) / (1 + z * z / n)
    return (max(0.0, centre - half), min(1.0, centre + half))


def _current(scores, rows, kind):
    """Valid-or-invalid latest rows of `kind` that belong to each case's scored run."""
    runs = {s["case_id"]: s["run_id"] for s in scores if s["run_id"]}
    return {r["case_id"]: r for r in rows
            if r.get("kind") == kind and r.get("case_id") in runs and runs[r["case_id"]] == r.get("run_id")}


def _right_reason(defect, issue):
    if not defect or not isinstance(issue, dict) or issue.get("path") != defect.get("path"):
        return False
    lines = issue.get("lines")
    span = (lines[0], lines[-1]) if isinstance(lines, list) and lines else None
    if span and _overlaps(span, defect.get("lines")):
        return True
    return bool(defect.get("function")) and defect["function"] in (issue.get("description") or "")


def verdict_metrics(scores, rows) -> dict:
    """Merge-verdict judge as a classifier; positive class = buggy (judge says reject).

    Cases without a valid verdict for their scored run are reported as invalid or
    missing and left out of the confusion matrix.
    """
    current = _current(scores, rows, "verdict")
    counts = dict.fromkeys(("tp", "fp", "tn", "fn"), 0)
    invalid = missing = right = 0
    for s in scores:
        row = current.get(s["case_id"])
        if row is None:
            missing += 1
            continue
        if not row.get("verdict"):
            invalid += 1
            continue
        reject = row["verdict"]["decision"] == "reject"
        buggy = s["label"] == "buggy"
        counts[{(True, True): "tp", (True, False): "fp", (False, False): "tn", (False, True): "fn"}[(reject, buggy)]] += 1
        if reject and buggy and _right_reason(s.get("defect"), row["verdict"].get("blocking_issue")):
            right += 1
    tp, fp, tn, fn = counts["tp"], counts["fp"], counts["tn"], counts["fn"]
    precision, recall = _ratio(tp, tp + fp), _ratio(tp, tp + fn)
    f1 = (2 * precision * recall / (precision + recall)
          if precision is not None and recall is not None and precision + recall else None)
    return {**counts, "judged": tp + fp + tn + fn, "invalid": invalid, "missing": missing,
            "precision": precision, "recall": recall, "fpr": _ratio(fp, fp + tn), "fnr": _ratio(fn, tp + fn),
            "f1": f1, "accuracy": _ratio(tp + tn, tp + fp + tn + fn), "right_reason": right,
            "ci": {"precision": wilson(tp, tp + fp), "recall": wilson(tp, tp + fn),
                   "fpr": wilson(fp, fp + tn), "fnr": wilson(fn, tp + fn)}}


def coverage_metrics(scores, rows) -> dict:
    """Property-coverage judge: completeness and precision of NFV's property set for the defect."""
    current = {k: r for k, r in _current(scores, rows, "coverage").items() if r.get("verdict")}
    buggy = [(s, current[s["case_id"]]["verdict"]) for s in scores
             if s["label"] == "buggy" and s["case_id"] in current]
    clean = [(s, current[s["case_id"]]["verdict"]) for s in scores
             if s["label"] == "clean" and s["case_id"] in current]
    covered = sum(any(p["label"] == "detects" for p in v["properties"]) for _, v in buggy)
    relaxed = sum(v.get("coverage") in ("covered", "partial") for _, v in buggy)
    labels = [(s, p) for s, v in buggy for p in v["properties"]]
    detecting = [s["property_status"].get(p["id"]) for s, p in labels if p["label"] == "detects"]
    per_case = [sum(p["label"] == "detects" for p in v["properties"]) / len(v["properties"])
                for _, v in buggy if v["properties"]]
    clean_labels = [p["label"] for _, v in clean for p in v["properties"]]
    holds = clean_labels.count("holds")
    return {"buggy_judged": len(buggy), "buggy_missing": sum(s["label"] == "buggy" for s in scores) - len(buggy),
            "covered": covered, "partial": relaxed - covered, "missed": len(buggy) - relaxed,
            "property_set_recall": _ratio(covered, len(buggy)), "relaxed_recall": _ratio(relaxed, len(buggy)),
            "buggy_properties": len(labels), "detecting_properties": len(detecting),
            "property_precision_micro": _ratio(len(detecting), len(labels)),
            "property_precision_macro": _ratio(sum(per_case), len(per_case)),
            "conversion": _ratio(detecting.count("refuted"), len(detecting)),
            "false_proof": _ratio(detecting.count("verified"), len(detecting)),
            "exhaustion": _ratio(detecting.count("resources exhausted"), len(detecting)),
            "clean_judged": len(clean), "clean_properties": len(clean_labels),
            "clean_violated": clean_labels.count("violated"), "specificity": _ratio(holds, len(clean_labels)),
            "ci": {"property_set_recall": wilson(covered, len(buggy)),
                   "property_precision_micro": wilson(len(detecting), len(labels)),
                   "specificity": wilson(holds, len(clean_labels))}}


def funnel(scores, coverage_rows, verdict_rows) -> list[dict]:
    """Per buggy case: inspected -> covered -> detecting property refuted -> confirmed -> rejected."""
    coverage = {k: r["verdict"] for k, r in _current(scores, coverage_rows, "coverage").items() if r.get("verdict")}
    verdicts = {k: r["verdict"] for k, r in _current(scores, verdict_rows, "verdict").items() if r.get("verdict")}
    out = []
    for s in scores:
        if s["label"] != "buggy":
            continue
        cov = coverage.get(s["case_id"])
        detects = [p["id"] for p in cov["properties"] if p["label"] == "detects"] if cov else None
        verdict = verdicts.get(s["case_id"])
        out.append({"case_id": s["case_id"], "inspected": s["defect_function_inspected"],
                    "covered": cov.get("coverage") if cov else None,
                    "detecting_refuted": (any(s["property_status"].get(i) == "refuted" for i in detects)
                                          if detects is not None else None),
                    "confirmed": any(r["location_hit"] and r["reproduction"] == "confirmed" for r in s["refutations"]),
                    "rejected": verdict["decision"] == "reject" if verdict else None})
    return out


def aggregate(scores, judgments=(), verdicts=(), coverage=()) -> dict:
    buggy = [s for s in scores if s["label"] == "buggy"]
    clean = [s for s in scores if s["label"] == "clean"]
    refutations = [r for s in scores for r in s["refutations"]]
    status = Counter(r["reproduction"] for r in refutations)
    adjudicated = status["confirmed"] + status["not-reproduced"]
    inspected = [s["defect_function_inspected"] for s in buggy if s["run_status"] != "not-run"]
    usage = dict.fromkeys(USAGE_FIELDS, 0)
    for s in scores:
        for field in USAGE_FIELDS:
            usage[field] += (s["usage"] or {}).get(field, 0)
    outcomes = Counter()
    for s in scores:
        outcomes.update(s["outcomes"])
    summary = {
        "cases": {"buggy": len(buggy), "clean": len(clean),
                  "scored": sum(s["run_status"] != "not-run" for s in scores),
                  "not_run": sum(s["run_status"] == "not-run" for s in scores)},
        "run_status": dict(Counter(s["run_status"] for s in scores)),
        "outcomes": dict(outcomes),
        "refutations": {"total": len(refutations), "confirmed": status["confirmed"],
                        "not_reproduced": status["not-reproduced"], "unconfirmed": status["unconfirmed"],
                        "unadjudicated": status["unadjudicated"]},
        # Precision over adjudicated refutations; unconfirmed ones are reported, not guessed.
        "confirmed_precision": _ratio(status["confirmed"], adjudicated),
        # Recall denominators include buggy cases that were not run (a miss).
        "recall_location": _ratio(sum(s["location_hit"] for s in buggy), len(buggy)),
        "recall_confirmed": _ratio(sum(any(r["location_hit"] and r["reproduction"] == "confirmed"
                                           for r in s["refutations"]) for s in buggy), len(buggy)),
        "clean_cases_with_refutation": sum(bool(s["refutations"]) for s in clean),
        "clean_false_alarms": sum(r["reproduction"] == "not-reproduced" for s in clean for r in s["refutations"]),
        "clean_confirmed_new_bugs": sum(r["reproduction"] == "confirmed" for s in clean for r in s["refutations"]),
        "defect_function_inspected": _ratio(sum(bool(x) for x in inspected), len(inspected)),
        "coverage_gaps": sum(s["coverage_gaps"] for s in scores),
        "infrastructure_failures": sum(s["infrastructure_failures"] for s in scores),
        "usage": usage,
    }
    summary["judge"] = _judge_summary(scores, judgments)
    summary["verdict_judge"] = verdict_metrics(scores, verdicts)
    summary["coverage_judge"] = coverage_metrics(scores, coverage)
    summary["funnel"] = funnel(scores, coverage, verdicts)
    return summary


def _judge_summary(scores, judgments):
    runs = {s["case_id"]: s["run_id"] for s in scores}
    current = [j for j in judgments if j.get("verdict") and runs.get(j.get("case_id")) == j.get("run_id")]
    refutation = [j for j in current if j["kind"] == "refutation"]
    prop = [j for j in current if j["kind"] == "property"]
    buggy = [s for s in scores if s["label"] == "buggy"]
    same = {j["case_id"] for j in refutation if j["verdict"]["match"] == "same-defect"}
    plaus = [j["verdict"]["plausibility"] for j in refutation]
    return {"judged_items": len(current),
            "refutation_match": dict(Counter(j["verdict"]["match"] for j in refutation)),
            "recall_same_defect": _ratio(sum(s["case_id"] in same for s in buggy), len(buggy)),
            "mean_plausibility": _ratio(sum(plaus), len(plaus)),
            "property_relevance": dict(Counter(j["verdict"]["relevance"] for j in prop))}


def _fmt(value):
    if value is None:
        return "n/a"
    return f"{value:.2f}" if isinstance(value, float) else str(value)


def render_markdown(summary, scores) -> str:
    ref = summary["refutations"]
    judge = summary["judge"]
    lines = [
        "# NFV real-PR evaluation", "",
        "NFV refutations are conditional MODEL refutations; only reproduction on the real code",
        "confirms a bug. LLM-judge columns are reported separately and never change the",
        "mechanical metrics.", "",
        "## Mechanical metrics", "",
        "| Metric | Value |", "|---|---|",
        f"| Cases (buggy / clean / not run) | {summary['cases']['buggy']} / {summary['cases']['clean']}"
        f" / {summary['cases']['not_run']} |",
        f"| Refutations (confirmed / not reproduced / unconfirmed / unadjudicated) | {ref['confirmed']} / "
        f"{ref['not_reproduced']} / {ref['unconfirmed']} / {ref['unadjudicated']} |",
        f"| Confirmed precision (over adjudicated) | {_fmt(summary['confirmed_precision'])} |",
        f"| Recall: refutation at recorded defect | {_fmt(summary['recall_location'])} |",
        f"| Recall: confirmed refutation at recorded defect | {_fmt(summary['recall_confirmed'])} |",
        f"| Clean cases with any refutation | {summary['clean_cases_with_refutation']} |",
        f"| Clean false alarms (not reproduced) | {summary['clean_false_alarms']} |",
        f"| Clean confirmed new bugs | {summary['clean_confirmed_new_bugs']} |",
        f"| Defect function inspected (buggy, run) | {_fmt(summary['defect_function_inspected'])} |",
        f"| Outcomes | {', '.join(f'{k}: {v}' for k, v in sorted(summary['outcomes'].items())) or 'none'} |",
        f"| Coverage gaps / infrastructure failures | {summary['coverage_gaps']} / "
        f"{summary['infrastructure_failures']} |",
        f"| Usage (nano AIU / input / output tokens) | {summary['usage']['nano_aiu']} / "
        f"{summary['usage']['input_tokens']} / {summary['usage']['output_tokens']} |",
        "", "## LLM judge (separate)", "",
        "| Metric | Value |", "|---|---|",
        f"| Judged items (current runs) | {judge['judged_items']} |",
        f"| Refutation match | {', '.join(f'{k}: {v}' for k, v in sorted(judge['refutation_match'].items())) or 'none'} |",
        f"| Recall: judged same-defect | {_fmt(judge['recall_same_defect'])} |",
        f"| Mean counterexample plausibility (1-5) | {_fmt(judge['mean_plausibility'])} |",
        f"| Property relevance | {', '.join(f'{k}: {v}' for k, v in sorted(judge['property_relevance'].items())) or 'none'} |",
        "", *_holistic_markdown(summary), "", "## Cases", "",
        "| Case | Label | Source | Run | Outcomes | Refutations | At defect | Defect fn inspected |",
        "|---|---|---|---|---|---|---|---|",
    ]
    for s in scores:
        outcomes = ", ".join(f"{k}: {v}" for k, v in sorted(s["outcomes"].items())) or "-"
        lines.append(f"| {s['case_id']} | {s['label']} | {s['source']} | {s['run_status']} | {outcomes} | "
                     f"{len(s['refutations'])} | {_fmt(s['location_hit']) if s['label'] == 'buggy' else '-'} | "
                     f"{_fmt(s['defect_function_inspected'])} |")
    return "\n".join(lines) + "\n"


def _with_ci(value, ci):
    return _fmt(value) + (f" [{ci[0]:.2f}, {ci[1]:.2f}]" if value is not None and ci else "")


def _yes(value):
    return "n/a" if value is None else ("yes" if value else "no")


def _holistic_markdown(summary) -> list[str]:
    v, c = summary["verdict_judge"], summary["coverage_judge"]
    lines = [
        "## LLM judge: merge verdict", "",
        "From NFV artifacts only; positive class = buggy (judge rejects). 95% Wilson intervals in brackets.", "",
        "| Metric | Value |", "|---|---|",
        f"| Judged / invalid / missing | {v['judged']} / {v['invalid']} / {v['missing']} |",
        f"| TP / FP / TN / FN | {v['tp']} / {v['fp']} / {v['tn']} / {v['fn']} |",
        f"| Precision | {_with_ci(v['precision'], v['ci']['precision'])} |",
        f"| Recall | {_with_ci(v['recall'], v['ci']['recall'])} |",
        f"| FP rate | {_with_ci(v['fpr'], v['ci']['fpr'])} |",
        f"| FN rate | {_with_ci(v['fnr'], v['ci']['fnr'])} |",
        f"| F1 | {_fmt(v['f1'])} |",
        f"| Accuracy | {_fmt(v['accuracy'])} |",
        f"| Rejections for the recorded defect | {v['right_reason']} of {v['tp']} |",
        "", "## LLM judge: property coverage", "",
        "Ground truth and properties without NFV outcomes; buggy-case metrics over judged buggy cases.", "",
        "| Metric | Value |", "|---|---|",
        f"| Buggy cases judged / missing | {c['buggy_judged']} / {c['buggy_missing']} |",
        f"| Covered / partial / missed | {c['covered']} / {c['partial']} / {c['missed']} |",
        f"| Property-set recall (completeness) | {_with_ci(c['property_set_recall'], c['ci']['property_set_recall'])} |",
        f"| Relaxed recall (covered or partial) | {_fmt(c['relaxed_recall'])} |",
        f"| Property precision (micro) | {_with_ci(c['property_precision_micro'], c['ci']['property_precision_micro'])} |",
        f"| Property precision (macro) | {_fmt(c['property_precision_macro'])} |",
        f"| Detecting properties | {c['detecting_properties']} of {c['buggy_properties']} |",
        f"| Detection conversion | {_fmt(c['conversion'])} |",
        f"| False-proof rate | {_fmt(c['false_proof'])} |",
        f"| Exhaustion rate | {_fmt(c['exhaustion'])} |",
        f"| Clean-case property specificity | {_with_ci(c['specificity'], c['ci']['specificity'])} "
        f"({c['clean_violated']} violated of {c['clean_properties']}) |",
        "", "## Detection funnel", "",
        "| Case | Defect fn inspected | Coverage | Detecting property refuted | Confirmed | Verdict |",
        "|---|---|---|---|---|---|",
    ]
    for f in summary["funnel"]:
        verdict = "n/a" if f["rejected"] is None else ("reject" if f["rejected"] else "accept")
        lines.append(f"| {f['case_id']} | {_yes(f['inspected'])} | {f['covered'] or 'n/a'} | "
                     f"{_yes(f['detecting_refuted'])} | {_yes(f['confirmed'])} | {verdict} |")
    return lines


def read_judgments(path) -> list[dict]:
    """Latest judge row per item; a successful retry supersedes an earlier error."""
    path = Path(path)
    if not path.is_file():
        return []
    latest = {}
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip():
            row = json.loads(line)
            latest[row["item_id"]] = row
    return list(latest.values())


def reproduction_path(out, case_id) -> Path:
    return Path(out) / "reproductions" / f"{case_id}.json"


def score_all(ds, out, judgments_path=None) -> dict:
    """Score every case of dataset `ds` from the runs and judge rows under `out`."""
    data_dir = Path(out)
    scores = []
    for _, case in ds.cases():
        run_dir = latest_run(data_dir / "runs" / case["id"])
        repro_path = reproduction_path(data_dir, case["id"])
        reproduction = _load(repro_path) if repro_path.is_file() else None
        scores.append(score_case(case, load_run(run_dir) if run_dir else None, reproduction))
    judgments = read_judgments(judgments_path or data_dir / "judge" / "judgments.jsonl")
    summary = aggregate(scores, judgments, read_judgments(data_dir / "judge" / "verdicts.jsonl"),
                        read_judgments(data_dir / "judge" / "coverage.jsonl"))
    out = data_dir / "scores"
    out.mkdir(parents=True, exist_ok=True)
    (out / "scores.json").write_text(json.dumps({"summary": summary, "cases": scores}, indent=2) + "\n",
                                     encoding="utf-8")
    (out / "scores.md").write_text(render_markdown(summary, scores), encoding="utf-8")
    return summary
