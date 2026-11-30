# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Admit every frozen C implementation/assertion bundle with PAL.

This is the prerequisite source-admission stage, not NFV formalization or proof
evaluation. No agents run and no benchmark source is executed.
"""
from __future__ import annotations

import argparse
from collections import Counter
import hashlib
import json
from pathlib import Path, PurePosixPath
import sys

from nfv.backends import pal
from nfv.backends.dafny import Outcome


def digest(content: bytes) -> str:
    return hashlib.sha256(content).hexdigest()


def capture(manifest: Path) -> tuple[list[dict], list[dict], dict]:
    raw = manifest.read_bytes()
    payload = json.loads(raw)
    if not isinstance(payload, dict):
        raise ValueError("companion manifest must be an object")
    entries = payload.get("entries")
    if not isinstance(entries, list) or not entries or any(not isinstance(entry, dict) for entry in entries):
        raise ValueError("companion manifest must contain nonempty entries")
    ids = [entry.get("entry_id") for entry in entries]
    if any(not isinstance(entry_id, str) or not entry_id for entry_id in ids) or len(set(ids)) != len(ids):
        raise ValueError("entry IDs must be nonempty and unique")
    languages = Counter(entry.get("language") for entry in entries)
    unsupported = [{"entry_id": entry["entry_id"], "language": entry.get("language")}
                   for entry in entries if entry.get("language") not in pal.SUPPORTED_LANGUAGES]
    summary = {
        "backend": "pal", "stage": "source_admission", "entries": len(entries),
        "manifest_sha256": digest(raw), "languages": dict(languages),
        "unsupported": unsupported, "inference_calls": 0,
        "code_translation": "PAL only; no agents",
        "completed": False, "admission_completed": False,
        "nfv_evaluation_completed": False,
        "reason": "No accepted PAL environment/property models; source admission is not an NFV proof",
    }
    if unsupported:
        summary["reason"] = "Whole run aborted before tools: unsupported source languages"
        return entries, [], summary
    root = manifest.resolve().parent

    def read(name: str, expected: str) -> str:
        path = PurePosixPath(name)
        if (not name or "\\" in name or ":" in name or path.is_absolute()
                or ".." in path.parts or str(path) != name):
            raise ValueError(f"unsafe captured path: {name!r}")
        source = root.joinpath(*path.parts).resolve()
        if not source.is_relative_to(root):
            raise ValueError(f"captured path escapes companion root: {name}")
        content = source.read_bytes()
        if digest(content) != expected:
            raise ValueError(f"captured hash mismatch: {name}")
        # PAL's staging must preserve the captured byte representation.
        text = content.decode("utf-8")
        if "\r" in text:
            raise ValueError(f"captured C input must use LF: {name}")
        return text

    header = read("nfv_environment.h", payload["environment_header_sha256"])
    cases = []
    pairs: dict[str, list[dict]] = {}
    for entry in entries:
        source_path, assertion_path = entry["source_path"], entry["assertion_path"]
        if source_path == assertion_path or not source_path.endswith(".c") or not assertion_path.endswith(".c"):
            raise ValueError("implementation and assertion must be separate captured files")
        context = {
            "nfv_environment.h": header,
            source_path: read(source_path, entry["source_sha256"]),
            assertion_path: read(assertion_path, entry["assertion_sha256"]),
        }
        if digest(entry["original_postcondition_python"].encode("utf-8")) != entry["original_assertion_sha256"]:
            raise ValueError(f"original assertion hash mismatch: {entry['entry_id']}")
        pairs.setdefault(entry["task_id"], []).append(entry)
        cases.append({"context": context, "inputs": [source_path, assertion_path]})
    if len(entries) != 206 or len(pairs) != 103:
        raise ValueError("full companion admission requires all 206 entries and 103 pairs")
    for task, members in pairs.items():
        if (len(members) != 2 or members[0]["assertion_ast_sha256"] != members[1]["assertion_ast_sha256"]
                or members[0]["original_assertion_sha256"] != members[1]["original_assertion_sha256"]):
            raise ValueError(f"pair does not preserve the same complete assertion: {task}")
    summary["pairs"] = len(pairs)
    summary["environment_header_sha256"] = payload["environment_header_sha256"]
    return entries, cases, summary


def evaluate(manifest: Path, out: Path, *, timeout: float = 30, preflight: bool = False) -> int:
    if (out / "results.jsonl").exists():
        raise ValueError("output contains results; use a fresh run directory")
    out.mkdir(parents=True, exist_ok=True)
    try:
        entries, cases, summary = capture(manifest)
    except (ValueError, KeyError, TypeError, OSError) as exc:
        summary = {"stage": "source_admission", "completed": False, "inference_calls": 0,
                   "nfv_evaluation_completed": False, "reason": f"Admission failed: {exc}"}
        (out / "summary.json").write_text(json.dumps(summary, indent=2) + "\n", encoding="utf-8")
        print(summary["reason"], file=sys.stderr)
        return 2

    def save() -> None:
        temporary = out / "summary.json.tmp"
        temporary.write_text(json.dumps(summary, indent=2) + "\n",
                             encoding="utf-8", newline="\n")
        temporary.replace(out / "summary.json")

    save()
    if summary["unsupported"]:
        print(summary["reason"], file=sys.stderr)
        return 2
    if preflight:
        summary["capture_passed"] = True
        save()
        return 0
    try:
        _, _, root = pal.toolchain()
    except RuntimeError as exc:
        summary["reason"] = f"PAL toolchain unavailable: {exc}"
        save()
        print(summary["reason"], file=sys.stderr)
        return 1
    buildinfo = root / "BUILDINFO"
    summary["toolchain_buildinfo"] = buildinfo.read_text(encoding="utf-8") if buildinfo.is_file() else None
    outcomes: Counter = Counter()
    with (out / "results.jsonl").open("w", encoding="utf-8", newline="\n") as records:
        for entry, case in zip(entries, cases):
            result = pal.translate_bundle(case["context"], case["inputs"], timeout=timeout)
            status = "translated" if result.outcome is Outcome.VERIFIED else result.outcome.value
            outcomes[status] += 1
            record = {
                "entry_id": entry["entry_id"], "task_id": entry["task_id"],
                "stage": "source_admission", "status": status,
                "source_sha256": entry["source_sha256"], "assertion_sha256": entry["assertion_sha256"],
                "environment_header_sha256": summary["environment_header_sha256"],
                "property_verified": False, "inference_calls": 0,
                "translation": result.to_dict(),
            }
            records.write(json.dumps(record) + "\n")
            records.flush()
            summary["evaluated"] = sum(outcomes.values())
            summary["outcomes"] = dict(outcomes)
            save()
            print(f"{summary['evaluated']}/{len(entries)} {entry['entry_id']}: {status}", flush=True)
    summary["admission_completed"] = True
    summary["translation_passed"] = outcomes.get("translated", 0) == len(entries)
    save()
    # Even clean translation is not a model-conditional property proof.
    print(summary["reason"], file=sys.stderr)
    return 2


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--manifest", type=Path, required=True)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--timeout", type=float, default=30)
    parser.add_argument("--preflight", action="store_true")
    args = parser.parse_args()
    if args.timeout <= 0:
        parser.error("timeout must be positive")
    return evaluate(args.manifest, args.out, timeout=args.timeout, preflight=args.preflight)


if __name__ == "__main__":
    raise SystemExit(main())
