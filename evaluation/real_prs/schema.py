# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Benchmark case records: one directory per real-world change.

`<data>/cases/<id>/case.json` describes the change and its ground truth;
`<data>/cases/<id>/intent.md` holds the intent available at head time, which
is what NFV receives. Ground truth (label, defect) is never passed to NFV.
"""

from __future__ import annotations

import json
import re
from pathlib import Path

LABELS = ("buggy", "clean")
SOURCES = ("fixed-later", "reverted", "review-round", "rejected", "clean")
# inferred: drafted from evidence, not yet checked by a person; confirmed: checked;
# rejected: checked and left out of the benchmark.
LABEL_STATUSES = ("inferred", "confirmed", "rejected")
MAX_INTENT_CHARS = 12000  # NFV's local-intent budget

_SHA = re.compile(r"[0-9a-f]{40}")
_ID = re.compile(r"[a-z0-9][a-z0-9._-]*")
_REPO = re.compile(r"[\w.-]+/[\w.-]+")


class CaseError(ValueError):
    pass


def _nonempty(value):
    return isinstance(value, str) and value.strip() != ""


def validate_case(case) -> list[str]:
    """Return a list of problems; empty means valid."""
    if not isinstance(case, dict):
        return ["case must be a JSON object"]
    errors = []
    if not isinstance(case.get("id"), str) or not _ID.fullmatch(case["id"]):
        errors.append("id must be lowercase letters, digits, '.', '_' or '-'")
    if not isinstance(case.get("repository"), str) or not _REPO.fullmatch(case["repository"]):
        errors.append("repository must be owner/name")
    pr = case.get("pr")
    if pr is not None and (type(pr) is not int or pr <= 0):
        errors.append("pr must be a positive integer or null")
    for field in ("base_sha", "head_sha"):
        if not isinstance(case.get(field), str) or not _SHA.fullmatch(case[field]):
            errors.append(f"{field} must be a full 40-character lowercase hex SHA")
    if case.get("base_sha") == case.get("head_sha"):
        errors.append("base_sha and head_sha must differ")
    label, source, status = case.get("label"), case.get("source"), case.get("label_status")
    if label not in LABELS:
        errors.append(f"label must be one of {LABELS}")
    if source not in SOURCES:
        errors.append(f"source must be one of {SOURCES}")
    if (label == "clean") != (source == "clean"):
        errors.append("label 'clean' goes with source 'clean', and only with it")
    if status not in LABEL_STATUSES:
        errors.append(f"label_status must be one of {LABEL_STATUSES}")
    if not _nonempty(case.get("intent_file")) or "/" in case.get("intent_file", "/"):
        errors.append("intent_file must be a file name inside the case directory")
    defect = case.get("defect")
    if label == "clean" and defect is not None:
        errors.append("a clean case has no defect")
    if label == "buggy":
        if not isinstance(defect, dict):
            errors.append("a buggy case needs a defect object")
        else:
            lines = defect.get("lines")
            if lines is not None and not (
                    isinstance(lines, list) and len(lines) == 2
                    and all(type(x) is int and x > 0 for x in lines) and lines[0] <= lines[1]):
                errors.append("defect.lines must be [first, last] with 0 < first <= last")
            evidence = defect.get("evidence", [])
            if not isinstance(evidence, list) or not all(
                    isinstance(e, dict) and _nonempty(e.get("kind")) and _nonempty(e.get("ref"))
                    for e in evidence):
                errors.append("defect.evidence must be a list of {kind, ref}")
            if status == "confirmed":
                for field in ("path", "function", "property"):
                    if not _nonempty(defect.get(field)):
                        errors.append(f"confirmed defect needs a nonempty {field}")
                if not evidence:
                    errors.append("confirmed defect needs at least one evidence item")
    return errors


def _read_intent(directory: Path, case: dict) -> str:
    path = directory / case["intent_file"]
    if not path.is_file():
        raise CaseError(f"{directory.name}: missing intent file {case['intent_file']}")
    text = path.read_text(encoding="utf-8")
    if not text.strip():
        raise CaseError(f"{directory.name}: intent is empty")
    if len(text) > MAX_INTENT_CHARS:
        raise CaseError(f"{directory.name}: intent exceeds {MAX_INTENT_CHARS} characters")
    return text


def load_case(directory) -> dict:
    directory = Path(directory)
    try:
        case = json.loads((directory / "case.json").read_text(encoding="utf-8"))
    except (OSError, json.JSONDecodeError) as exc:
        raise CaseError(f"{directory.name}: unreadable case.json: {exc}") from exc
    errors = validate_case(case)
    if errors:
        raise CaseError(f"{directory.name}: " + "; ".join(errors))
    if case["id"] != directory.name:
        raise CaseError(f"{directory.name}: id {case['id']!r} does not match its directory")
    _read_intent(directory, case)
    return case


def read_intent(directory, case) -> str:
    return _read_intent(Path(directory), case)


def iter_cases(data_dir, include_rejected=False) -> list[tuple[Path, dict]]:
    root = Path(data_dir) / "cases"
    cases = []
    for directory in sorted(p for p in root.iterdir() if p.is_dir()) if root.is_dir() else []:
        case = load_case(directory)
        if include_rejected or case["label_status"] != "rejected":
            cases.append((directory, case))
    return cases


def write_case(data_dir, case: dict, intent: str) -> Path:
    """Validate and create a new case directory; never overwrites."""
    errors = validate_case(case)
    if not _nonempty(intent) or len(intent) > MAX_INTENT_CHARS:
        errors.append(f"intent must be nonempty and at most {MAX_INTENT_CHARS} characters")
    if errors:
        raise CaseError("; ".join(errors))
    directory = Path(data_dir) / "cases" / case["id"]
    if directory.exists():
        raise CaseError(f"{directory} already exists")
    directory.mkdir(parents=True)
    (directory / "case.json").write_text(json.dumps(case, indent=2) + "\n", encoding="utf-8")
    (directory / case["intent_file"]).write_text(intent, encoding="utf-8")
    return directory
