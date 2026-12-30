# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Fixture builders shared by the real-PR evaluation tests."""

import json
from pathlib import Path

BASE = "a" * 40
HEAD = "b" * 40


def buggy_case(case_id="z3-1001", **overrides):
    case = {
        "id": case_id, "repository": "Z3Prover/z3", "pr": 1001,
        "base_sha": BASE, "head_sha": HEAD,
        "label": "buggy", "source": "fixed-later", "label_status": "confirmed",
        "intent_file": "intent.md",
        "defect": {
            "path": "src/math/lp/lar_solver.cpp", "function": "get_bound",
            "lines": [120, 140],
            "property": "A strict optimum is never reported as a non-strict bound.",
            "evidence": [{"kind": "fix-commit", "ref": "c" * 40}],
        },
    }
    case.update(overrides)
    return case


def clean_case(case_id="z3-2002", **overrides):
    case = {
        "id": case_id, "repository": "Z3Prover/z3", "pr": 2002,
        "base_sha": BASE, "head_sha": HEAD,
        "label": "clean", "source": "clean", "label_status": "confirmed",
        "intent_file": "intent.md", "defect": None,
    }
    case.update(overrides)
    return case


REPO_DIR = "repos/z3"


def write_dataset(root, repositories=None, name="test-dataset"):
    """Create `dataset.json` (once) and the repository directories it names."""
    root = Path(root)
    repositories = repositories or {"Z3Prover/z3": REPO_DIR}
    if not (root / "dataset.json").exists():
        root.mkdir(parents=True, exist_ok=True)
        (root / "dataset.json").write_text(json.dumps({
            "format": "nfv-real-pr-dataset", "version": 1, "name": name,
            "description": "fixture", "repositories": repositories}), encoding="utf-8")
        for path in repositories.values():
            (root / path).mkdir(parents=True, exist_ok=True)
    return root


def write_case(data_dir, case, intent="Make get_bound respect strict optima.",
               change_diff="diff --git a/src/a.cpp b/src/a.cpp\n-  return 1;\n+  return 2;\n",
               evidence_diffs=None):
    """Write one dataset case; `evidence_diffs` maps evidence refs to precomputed diff text."""
    write_dataset(data_dir)
    case = json.loads(json.dumps(case))
    directory = Path(data_dir) / "cases" / case["id"]
    directory.mkdir(parents=True, exist_ok=True)
    for index, item in enumerate((case.get("defect") or {}).get("evidence", [])):
        if evidence_diffs and item["ref"] in evidence_diffs:
            (directory / "evidence").mkdir(exist_ok=True)
            (directory / "evidence" / f"{index}.diff").write_text(evidence_diffs[item["ref"]], encoding="utf-8")
            item["diff"] = f"evidence/{index}.diff"
    (directory / "case.json").write_text(json.dumps(case), encoding="utf-8")
    (directory / "intent.md").write_text(intent, encoding="utf-8")
    if change_diff is not None:
        (directory / "change.diff").write_text(change_diff, encoding="utf-8")
    return directory


def _save(path, value):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(value), encoding="utf-8")


CATALOG = {"functions": [
    {"id": "function-aaa", "path": "src/math/lp/lar_solver.cpp", "name": "get_bound",
     "first": 110, "last": 150, "declaration": "bool get_bound(...)", "lines": [125]},
    {"id": "function-bbb", "path": "src/math/lp/lar_solver.cpp", "name": "update_column",
     "first": 300, "last": 340, "declaration": "void update_column(...)", "lines": [310]},
]}


def write_run(runs_dir, run_id, *, status="completed", updated_at="2026-12-30T10:00:00+00:00",
              properties=(), findings=(), verified=(), selected=("function-aaa",),
              coverage_gaps=(), transcripts=None, model="gpt-x"):
    """Write a minimal NFV local review run directory.

    `properties`: report.json property rows. `findings`: finding.json payloads
    (keyed by their candidate id). `transcripts`: {property_id: [usage rows]}.
    """
    directory = Path(runs_dir) / run_id
    _save(directory / "status.json", {"run_id": run_id, "status": status, "phase": "finished",
                                       "updated_at": updated_at})
    _save(directory / "run.json", {"run_id": run_id, "kind": "review", "model": model,
                                    "backend": "dafny"})
    evidence = directory / "evidence"
    _save(evidence / "extraction.json", {
        "completed": True, "function_catalog": CATALOG, "selected_functions": list(selected),
        "coverage_gaps": list(coverage_gaps)})
    _save(evidence / "report.json", {
        "schema": 3, "completed": status == "completed", "properties": list(properties),
        "findings": list(findings), "verified": list(verified), "failures": [],
        "infrastructure_failures": []})
    for finding in findings:
        _save(evidence / finding["candidate"]["id"] / "finding.json", finding)
    for prop_id, rows in (transcripts or {}).items():
        _save(evidence / prop_id / "model-transcript.json", rows)
    return directory


def prop(prop_id, status, function_id="function-aaa", lines=(125,), path="src/math/lp/lar_solver.cpp"):
    return {"id": prop_id, "path": path, "lines": list(lines), "quote": "q",
            "property": f"property {prop_id}", "status": status, "function_id": function_id,
            "formalized": ["r >= 0"]}


def finding(prop_id, function_id="function-aaa", lines=(125,), path="src/math/lp/lar_solver.cpp"):
    return {
        "kind": "conditional-model-refutation",
        "candidate": {"id": prop_id, "path": path, "lines": list(lines), "quote": "q",
                      "property": f"property {prop_id}", "function_id": function_id},
        "translation": {
            "entry_point": "GetBound", "original_ensures": ["r >= 0"],
            "assumptions": [{"clause": "x > 0", "optional": False}],
            "witness": {"x": 3}, "explanation": "SECRET-SKETCH: fails because...",
            "presentation": {"failure": "SECRET-PRESENTATION"},
        },
    }
