# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Two holistic LLM judges of an NFV run, reported separately from mechanical metrics.

1. Merge verdict (`verdict` items, `judge/verdicts.jsonl`). Given ONLY the NFV
   run's artifacts, should the change be accepted or rejected? The prompt holds
   the manifest of every file of the run plus `evidence/comment.md` and
   `evidence/report.json`; the judge reads any other artifact (captured sources
   and intent, properties, Dafny models, verifier output, transcripts) through
   read-only tools scoped to the run directory. It sees no case ID, PR number,
   label, recorded defect or fix evidence. Which bytes it read is recorded as
   `artifact_coverage`.
2. Property coverage (`coverage` items, `judge/coverage.jsonl`). Given the
   ground truth (recorded defect and fix diff for buggy cases), the change and
   NFV's properties WITHOUT their outcomes, does the property set capture the
   defect? Buggy cases label each property `detects` / `related` /
   `unrelated` and the set `covered` / `partial` / `missed`; clean cases label
   each property `holds` / `violated` / `unclear` on the real code.
"""

from __future__ import annotations

import hashlib
import json
import re
from datetime import datetime, timezone
from pathlib import Path
from types import SimpleNamespace

RUBRIC_VERSION = "1"
DIFF_LIMIT = 60_000
INLINE_FILES = ("evidence/comment.md", "evidence/report.json")

DECISIONS = ("accept", "reject")
BUGGY_LABELS = ("detects", "related", "unrelated")
CLEAN_LABELS = ("holds", "violated", "unclear")
COVERAGES = ("covered", "partial", "missed")
ISSUE_KEYS = {"property_id", "path", "lines", "description"}

VERDICT_SYSTEM = """\
You are a senior reviewer deciding whether a code change (a pull request) should
be merged. Your ONLY evidence is the complete set of artifacts of an automated
neuro-formal verification (NFV) review of that change. Do not use knowledge of
the project's history, issue tracker, later commits or discussions; judge from
the artifacts alone.

The artifacts include the captured change (base and head sources of the changed
files and the author's stated intent, in bundle.json), the functions NFV
inspected and the properties it extracted (extraction.json, proposals.json),
per-property Dafny models with source correspondence, assumptions, verifier
output and model transcripts (evidence/<property>/...), and the results
(report.json, comment.md). The prompt lists every file; use the tools
list_artifacts, read_artifact (paged by byte offset) and search_artifacts to
read whatever you need. Read enough to justify your decision.

NFV semantics:
- "verified": the property holds on NFV's translated Dafny MODEL under its
  stated assumptions. It is not a proof about the real code.
- "refuted": a concrete counterexample violates the property in the model. It
  can be a modelling or assumption artifact; check the witness, the assumptions
  and the source correspondence against the captured source.
- "resources exhausted" and other failures: no conclusion.
- Few or no refutations do not prove the change correct: consider whether the
  properties cover the change's risks, and read the captured source yourself.

Decide "reject" only for a likely functional defect or performance regression
introduced by the change; "accept" otherwise. Answer with exactly one JSON
object with only these keys, no Markdown or prose:
  "decision": "accept" or "reject";
  "confidence": integer 1-5;
  "blocking_issue": null when accepting; when rejecting an object with
      "description" (nonempty) and optionally "property_id", "path" and
      "lines" ([first, last] in the head source);
  "reason": at most five sentences citing the artifact files you relied on."""

COVERAGE_SYSTEM = """\
You are an expert C++ and formal-methods reviewer acting as an evaluation judge.
An automated reviewer extracted behavioural PROPERTIES of a code change in order
to check them formally. You assess the property set itself, not whether the
reviewer managed to prove or refute it (that is deliberately not shown).

If the payload records a known DEFECT of the change (with the diff that later
fixed or reverted it), label every property:
  "detects"   - checked faithfully against the real head code, this property
                would be violated BECAUSE of the recorded defect;
  "related"   - it concerns the defective behaviour but would still hold
                despite the defect (too weak, or a different aspect);
  "unrelated" - neither.
and the whole set:
  "coverage": "covered" if any property detects the defect, else "partial" if
              any is related, else "missed";
  "missing_property": null when covered; otherwise one sentence stating the
              property that would have exposed the defect.

If no defect is recorded (the change was merged and not later fixed or
reverted), label every property on the REAL head code:
  "holds", "violated" (the real code breaks it) or "unclear".
and omit "coverage" and "missing_property".

Every property in the payload gets exactly one entry
{"id": ..., "label": ..., "reason": at most two sentences}. Answer with exactly
one JSON object: {"properties": [...], "coverage": ..., "missing_property": ...,
"reason": at most three sentences} for a recorded defect, or
{"properties": [...], "reason": ...} otherwise. No Markdown or prose."""


class JudgeError(ValueError):
    pass


def _load_json(text):
    cleaned = re.sub(r"^\s*```(?:json)?\s*|\s*```\s*$", "", text or "")
    try:
        return json.loads(cleaned)
    except json.JSONDecodeError as exc:
        raise JudgeError(f"not JSON: {exc}") from exc


def _reason(value):
    if not isinstance(value.get("reason"), str) or not value["reason"].strip():
        raise JudgeError("answer needs a nonempty reason")


# --- 1. merge verdict -------------------------------------------------------

def verdict_item(case, run_dir) -> dict:
    run_dir = Path(run_dir)
    return {"item_id": f"{case['id']}/{run_dir.name}/verdict", "case_id": case["id"], "run_id": run_dir.name,
            "kind": "verdict", "run_dir": str(run_dir)}


def verdict_prompt(reader) -> str:
    """Manifest of every artifact plus the run's result files, all taken from the run directory."""
    parts = ["Every artifact of the NFV run (path and size):", reader.manifest_text()]
    listed = {f["path"] for f in reader.files}
    for path in INLINE_FILES:
        if path in listed:
            parts += ["", f"=== {path} ===", reader.text(path)]
    parts += ["", "Read any other artifact with the tools, then answer with the JSON object."]
    return "\n".join(parts)


def parse_decision(text) -> dict:
    value = _load_json(text)
    if not isinstance(value, dict) or set(value) != {"decision", "confidence", "blocking_issue", "reason"}:
        raise JudgeError("verdict keys must be decision, confidence, blocking_issue, reason")
    _reason(value)
    if value["decision"] not in DECISIONS:
        raise JudgeError(f"decision must be one of {DECISIONS}")
    if type(value["confidence"]) is not int or not 1 <= value["confidence"] <= 5:
        raise JudgeError("confidence must be an integer 1-5")
    issue = value["blocking_issue"]
    if value["decision"] == "accept":
        if issue is not None:
            raise JudgeError("blocking_issue must be null when accepting")
    elif (not isinstance(issue, dict) or not set(issue) <= ISSUE_KEYS
          or not isinstance(issue.get("description"), str) or not issue["description"].strip()):
        raise JudgeError("a rejection needs a blocking_issue with a nonempty description")
    return value


# --- 2. property coverage ---------------------------------------------------

def coverage_item(case, intent, run, *, change_diff=None, fix_diff=None, excerpt=None) -> dict:
    """Ground truth plus NFV's properties, without any proof or refutation outcome."""
    properties = []
    for prop in run["properties"]:
        function = run["functions"].get(prop.get("function_id")) or {}
        entry = {"id": prop["id"], "property": prop.get("property"),
                 "formal_postconditions": prop.get("formalized"), "path": prop.get("path"),
                 "changed_lines": prop.get("lines"), "function": function.get("name"),
                 "purpose": prop.get("purpose"), "source_quote": prop.get("quote")}
        if excerpt and function.get("first") and function.get("last"):
            entry["source_excerpt"] = excerpt(prop.get("path"), function["first"], function["last"])
        properties.append(entry)
    defect = case.get("defect") if case["label"] == "buggy" else None
    if defect:
        truth = {"defect": {k: defect.get(k) for k in ("path", "function", "lines", "property")},
                 "fix_diff": (fix_diff or "")[:DIFF_LIMIT] or None}
        if excerpt and defect.get("lines"):
            truth["defect_excerpt"] = excerpt(defect.get("path"), defect["lines"][0], defect["lines"][-1])
    else:
        truth = {"defect": None,
                 "note": "The change was merged and not later fixed or reverted; no defect is known."}
    payload = {"change_intent": intent, "change_diff": (change_diff or "")[:DIFF_LIMIT] or None,
               "ground_truth": truth, "properties": properties}
    return {"item_id": f"{case['id']}/{run['run_id']}/coverage", "case_id": case["id"], "run_id": run["run_id"],
            "kind": "coverage", "label": "buggy" if defect else "clean",
            "property_ids": [p["id"] for p in properties], "payload": payload}


def parse_coverage(text, label, property_ids) -> dict:
    value = _load_json(text)
    buggy = label == "buggy"
    keys = {"properties", "coverage", "missing_property", "reason"} if buggy else {"properties", "reason"}
    if not isinstance(value, dict) or set(value) != keys:
        raise JudgeError(f"coverage keys must be {sorted(keys)}")
    _reason(value)
    allowed = BUGGY_LABELS if buggy else CLEAN_LABELS
    entries = value["properties"]
    if not isinstance(entries, list) or any(
            not isinstance(e, dict) or set(e) != {"id", "label", "reason"} or e["label"] not in allowed
            or not isinstance(e["reason"], str) for e in entries):
        raise JudgeError(f"each property needs id, label (one of {allowed}) and reason")
    if sorted(e["id"] for e in entries) != sorted(property_ids):
        raise JudgeError("label every listed property exactly once, and only those")
    if buggy:
        labels = {e["label"] for e in entries}
        expected = "covered" if "detects" in labels else "partial" if "related" in labels else "missed"
        if value["coverage"] != expected:
            raise JudgeError(f"coverage must be {expected!r} given the property labels")
        missing = value["missing_property"]
        if expected == "covered" and missing is not None:
            raise JudgeError("missing_property must be null when covered")
        if expected != "covered" and (not isinstance(missing, str) or not missing.strip()):
            raise JudgeError("state the missing property when the defect is not covered")
    return value


# --- running ----------------------------------------------------------------

def _read_rows(path):
    path = Path(path)
    if not path.is_file():
        return []
    return [json.loads(line) for line in path.read_text(encoding="utf-8").splitlines() if line.strip()]


async def run_items(items, ask, *, model, out, system, parse) -> list[dict]:
    """Judge items without a valid verdict in `out` (append-only JSONL); one retry per invalid answer.

    `ask(item, prompt)` returns an object with `text`, optional `nano_aiu` and an
    optional `extra` dict merged into the row; `parse(item, text)` validates.
    """
    out = Path(out)
    out.parent.mkdir(parents=True, exist_ok=True)
    done = {row["item_id"] for row in _read_rows(out) if row.get("verdict")}
    rows = []
    for item in items:
        if item["item_id"] in done:
            continue
        prompt = item.get("prompt") or json.dumps(item["payload"], ensure_ascii=False, indent=1)
        row = {k: item[k] for k in ("item_id", "case_id", "run_id", "kind")}
        row.update(model=model, rubric_version=RUBRIC_VERSION,
                   prompt_sha256=hashlib.sha256((system + prompt).encode("utf-8")).hexdigest(),
                   verdict=None, nano_aiu=0)
        request = prompt
        for _ in range(2):
            response = await ask(item, request)
            row["nano_aiu"] += getattr(response, "nano_aiu", 0) or 0
            row.update(getattr(response, "extra", None) or {})
            try:
                row["verdict"] = parse(item, response.text)
                row.pop("error", None)
                row.pop("raw_response", None)
                break
            except JudgeError as exc:
                row["error"] = str(exc)
                row["raw_response"] = (response.text or "")[:2000]
                request = (prompt + "\n\nYour previous answer was invalid (" + str(exc) +
                           "). Return exactly one JSON object with only the required keys.")
        row["judged_at"] = datetime.now(timezone.utc).isoformat()
        with out.open("a", encoding="utf-8") as handle:
            handle.write(json.dumps(row, ensure_ascii=False) + "\n")
        rows.append(row)
    return rows


async def ask_with_tools(chat, system, prompt, tools, *, timeout=900.0):
    """One session of NFV's started `CopilotChat` client whose ONLY tools are `tools`.

    Built-in tools (shell, files, web) are excluded by the allowlist. Returns the
    last assistant message and the session's nano-AIU usage.
    """
    from copilot.generated.session_events import SessionEventType

    session = await chat._client.create_session(
        model=chat._model, system_message={"mode": "replace", "content": system},
        tools=tools, available_tools=[tool.name for tool in tools])
    messages, used = [], {"aiu": 0}

    def on_event(event):
        if event.type == SessionEventType.ASSISTANT_MESSAGE:
            content = getattr(event.data, "content", None)
            if content:
                messages.append(content)
        elif event.type == SessionEventType.ASSISTANT_USAGE:
            usage = getattr(event.data, "copilot_usage", None)
            if usage is not None:
                used["aiu"] += getattr(usage, "total_nano_aiu", 0) or 0

    unsubscribe = session.on(on_event)
    try:
        await session.send_and_wait(prompt, timeout=timeout)
    finally:
        try:
            unsubscribe()
        finally:
            await session.disconnect()
    return SimpleNamespace(text=messages[-1].strip() if messages else "", nano_aiu=used["aiu"])
