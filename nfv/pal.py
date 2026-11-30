# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Evaluate native, already PAL-annotated C without agent code translation."""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path
import re
import sys

from nfv.backends import pal
from nfv.backends.dafny import Outcome
from nfv.metrics import ABSTAIN, CORRECT, compute, render


def preflight(payload: dict | list) -> tuple[list[dict], dict]:
    """Abort the whole evaluation before tools run if any source is unsupported.

    The retained nfv-micro-bench format has no language field; its original
    language is Python. Other datasets must explicitly declare their language.
    """
    entries = payload.get("entries") if isinstance(payload, dict) else payload
    if not isinstance(entries, list) or not entries:
        raise ValueError("dataset must contain a nonempty entries array")
    default_language = payload.get("language") if isinstance(payload, dict) else None
    unsupported = []
    languages: dict[str, int] = {}
    ids: set[str] = set()
    for entry in entries:
        if not isinstance(entry, dict):
            raise ValueError("each dataset entry must be an object")
        entry_id = entry.get("entry_id")
        if not isinstance(entry_id, str) or not entry_id or entry_id in ids:
            raise ValueError("each entry must have a unique nonempty entry_id")
        ids.add(entry_id)
        language = entry.get("language", default_language)
        # Missing language is never interpreted as C. The benchmark's Python
        # code is identifiable without executing/importing it.
        if language is None and isinstance(entry.get("code"), str):
            language = "python" if re.search(r"(?m)^\s*(?:async\s+)?def\s+", entry["code"]) else "unspecified"
        if not isinstance(language, str):
            raise ValueError(f"{entry_id}: language must be a string")
        language = language.lower()
        languages[language] = languages.get(language, 0) + 1
        if language not in pal.SUPPORTED_LANGUAGES:
            unsupported.append({"entry_id": entry_id, "language": language})
        if not isinstance(entry.get("code"), str) or not entry["code"].strip():
            raise ValueError(f"{entry_id}: missing source code")
        if language == "c":
            code = re.sub(r"/\*.*?\*/|//[^\n]*", "", entry["code"], flags=re.S)
            if not re.search(r"\b_ensures\s*\(", code):
                raise ValueError(f"{entry_id}: C source must already carry PAL _ensures contracts")
    return entries, {
        "backend": "pal", "completed": False, "entries": len(entries),
        "languages": languages, "unsupported": unsupported,
        "code_translation": "PAL only; no agents", "inference_calls": 0,
    }


def evaluate(data: Path, out: Path, *, timeout: float = 120, check_only: bool = False) -> int:
    source = data.read_bytes()
    entries, summary = preflight(json.loads(source))
    summary["dataset_sha256"] = hashlib.sha256(source).hexdigest()
    if (out / "results.jsonl").exists():
        raise ValueError("output already contains results; use a fresh directory")
    out.mkdir(parents=True, exist_ok=True)
    summary_path = out / "summary.json"

    def save() -> None:
        summary_path.write_text(json.dumps(summary, indent=2) + "\n", encoding="utf-8", newline="\n")

    if summary["unsupported"]:
        summary["reason"] = "Evaluation aborted: PAL supports C only; unsupported source languages present"
        save()
        print(f"{summary['reason']}: {summary['languages']}", file=sys.stderr)
        return 2
    if check_only:
        summary["preflight_passed"] = True
        save()
        return 0
    try:
        pal.toolchain()
    except RuntimeError as exc:
        summary["reason"] = str(exc)
        save()
        print(str(exc), file=sys.stderr)
        return 1
    records = []
    for entry in entries:
        result = pal.run_pal(entry["code"], timeout=timeout)
        records.append({
            "entry_id": entry["entry_id"], "task_id": entry.get("task_id"),
            "label": entry.get("label"), "backend": "pal",
            "source_sha256": hashlib.sha256(entry["code"].encode("utf-8")).hexdigest(),
            "prediction": CORRECT if result.outcome is Outcome.VERIFIED else ABSTAIN,
            "reason": "PAL/Pulse contract proof" if result.outcome is Outcome.VERIFIED else result.outcome.value,
            "verification": result.to_dict(),
        })
        (out / "results.jsonl").write_text(
            "".join(json.dumps(record) + "\n" for record in records),
            encoding="utf-8", newline="\n")
        summary["evaluated"] = len(records)
        save()
    summary["completed"] = not any(
        record["verification"]["outcome"] == Outcome.TOOL_ERROR.value for record in records)
    summary["outcomes"] = {
        outcome.value: sum(record["verification"]["outcome"] == outcome.value for record in records)
        for outcome in Outcome
    }
    save()
    if all(record["label"] in ("correct", "incorrect") for record in records):
        print(render(compute(records), title="PAL native C", phase="unbounded"))
    return 0 if summary["completed"] else 1


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--data", type=Path, required=True)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--timeout", type=float, default=120)
    parser.add_argument("--preflight", action="store_true")
    args = parser.parse_args()
    if args.timeout <= 0:
        parser.error("--timeout must be positive")
    try:
        return evaluate(args.data, args.out, timeout=args.timeout, check_only=args.preflight)
    except (ValueError, OSError) as exc:
        print(f"PAL evaluation failed: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
