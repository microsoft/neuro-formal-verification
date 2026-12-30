# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""LLM-as-a-judge for NFV real-PR runs, reported separately from mechanical metrics.

Two item kinds:

- `refutation`: does a refuted property describe the recorded defect
  (`same-defect`), a different plausible real defect (`different-real`), or
  neither (`unrelated`)? Plus a 1-5 plausibility that the counterexample
  reproduces on the real code.
- `property`: is a selected property `meaningful`, `trivial`, or `off-intent`?

To limit persuasion, NFV's own natural-language failure narrative
(`explanation`, `presentation`, failure sketches) is withheld: the judge sees
the intent, source location/quote, formal clauses, assumptions and the raw
counterexample inputs. Use a judge model different from the reviewer model
and calibrate it against human labels with `agreement`.
"""

from __future__ import annotations

import hashlib
import json
import random
import re
from collections import Counter
from datetime import datetime, timezone
from pathlib import Path

RUBRIC_VERSION = "1"

SYSTEM = """\
You are an expert C++ and formal-methods reviewer acting as an evaluation judge.
You assess output of an automated reviewer that formalizes properties of a code
change and checks them on a translated formal model. Its refutations are
conditional on that model and may be artifacts of translation or assumptions.

Judge only from the evidence given. Do not assume the reviewer is right.

For a REFUTATION item, answer:
  "match": one of
    "same-defect"    - the refuted property and counterexample describe the
                       recorded defect (same function and same wrong behaviour);
    "different-real" - not the recorded defect, but plausibly a genuine defect
                       of the head code under realistic inputs;
    "unrelated"      - neither: e.g. a modelling artifact, an unrealistic input,
                       an assumption the real code never violates, or an
                       irrelevant property. If no defect is recorded, choose
                       between "different-real" and "unrelated".
  "plausibility": integer 1-5, how likely the counterexample inputs reproduce a
                  violation on the REAL code (1 = almost certainly not, 5 = almost
                  certainly).
  "reason": at most three sentences citing the specific evidence.

For a PROPERTY item, answer:
  "relevance": one of
    "meaningful" - a nontrivial behaviour the change's intent cares about;
    "trivial"    - true by construction, a restatement of the code, or vacuous;
    "off-intent" - unrelated to what the change is meant to do.
  "reason": at most three sentences.

Return exactly one JSON object with only these keys, no Markdown or prose."""

MATCHES = ("same-defect", "different-real", "unrelated")
RELEVANCE = ("meaningful", "trivial", "off-intent")


class JudgeError(ValueError):
    pass


def check_independence(judge_model, reviewer_models, allow_same=False):
    if not allow_same and judge_model in set(reviewer_models):
        raise ValueError(f"Judge model {judge_model!r} also produced the reviewed runs; "
                         "choose a different judge model or pass --allow-same-model")


def _defect_view(case):
    defect = case.get("defect") if case["label"] == "buggy" else None
    if not defect:
        return None
    return {k: defect.get(k) for k in ("path", "function", "lines", "property")}


def build_items(case, intent, run, excerpt=None) -> list[dict]:
    """Judge items for one case/run: all property items, then refutation items.

    `excerpt(path, first, last)` may supply the head-side source of the function.
    """
    properties, refutations = [], []

    def item(kind, prop, payload):
        return {"kind": kind, "case_id": case["id"], "run_id": run["run_id"],
                "property_id": prop["id"], "payload": payload,
                "item_id": f"{case['id']}/{run['run_id']}/{prop['id']}/{kind}"}

    for prop in run["properties"]:
        function = run["functions"].get(prop.get("function_id")) or {}
        base = {
            "change_intent": intent,
            "location": {"path": prop.get("path"), "function": function.get("name"),
                         "changed_lines": prop.get("lines")},
            "property": prop.get("property"), "source_quote": prop.get("quote"),
            "formal_postconditions": prop.get("formalized"),
        }
        if excerpt and function.get("first") and function.get("last"):
            base["source_excerpt"] = excerpt(prop.get("path"), function["first"], function["last"])
        properties.append(item("property", prop, {**base, "outcome": prop.get("status")}))
        finding = run["findings"].get(prop["id"])
        if prop.get("status") == "refuted" and finding:
            translation = finding.get("translation", {})
            refutations.append(item("refutation", prop, {
                **base,
                "formal_postconditions": translation.get("original_ensures", prop.get("formalized")),
                "assumptions": [a.get("clause") if isinstance(a, dict) else a
                                for a in translation.get("assumptions", [])],
                "counterexample_inputs": translation.get("witness"),
                "recorded_defect": _defect_view(case),
            }))
    return properties + refutations


def parse_verdict(text, kind) -> dict:
    cleaned = re.sub(r"^\s*```(?:json)?\s*|\s*```\s*$", "", text or "")
    try:
        value = json.loads(cleaned)
    except json.JSONDecodeError as exc:
        raise JudgeError(f"not JSON: {exc}") from exc
    if not isinstance(value, dict) or not isinstance(value.get("reason"), str) or not value["reason"].strip():
        raise JudgeError("verdict needs a nonempty reason")
    if kind == "refutation":
        if set(value) != {"match", "plausibility", "reason"}:
            raise JudgeError("refutation verdict keys must be match, plausibility, reason")
        if value["match"] not in MATCHES:
            raise JudgeError(f"match must be one of {MATCHES}")
        if type(value["plausibility"]) is not int or not 1 <= value["plausibility"] <= 5:
            raise JudgeError("plausibility must be an integer 1-5")
    elif kind == "property":
        if set(value) != {"relevance", "reason"}:
            raise JudgeError("property verdict keys must be relevance, reason")
        if value["relevance"] not in RELEVANCE:
            raise JudgeError(f"relevance must be one of {RELEVANCE}")
    else:
        raise JudgeError(f"unknown item kind {kind!r}")
    return value


def _read_rows(path):
    path = Path(path)
    if not path.is_file():
        return []
    return [json.loads(line) for line in path.read_text(encoding="utf-8").splitlines() if line.strip()]


async def run_judge(items, chat, *, model, out, timeout=180.0) -> list[dict]:
    """Judge items not yet successfully judged in `out` (JSONL, append-only)."""
    out = Path(out)
    out.parent.mkdir(parents=True, exist_ok=True)
    done = {row["item_id"] for row in _read_rows(out) if row.get("verdict")}
    rows = []
    for item in items:
        if item["item_id"] in done:
            continue
        prompt = json.dumps({"item_kind": item["kind"], **item["payload"]}, ensure_ascii=False, indent=1)
        row = {k: item[k] for k in ("item_id", "case_id", "run_id", "property_id", "kind")}
        row.update(model=model, rubric_version=RUBRIC_VERSION,
                   prompt_sha256=hashlib.sha256((SYSTEM + prompt).encode("utf-8")).hexdigest(),
                   verdict=None, nano_aiu=0)
        request = prompt
        for attempt in range(2):
            response = await chat.ask(SYSTEM, request, timeout=timeout)
            row["nano_aiu"] += getattr(response, "nano_aiu", 0) or 0
            try:
                row["verdict"] = parse_verdict(response.text, item["kind"])
                row.pop("error", None)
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


def latest_rows(path) -> list[dict]:
    """Latest row per item (a successful retry supersedes an earlier error)."""
    latest = {}
    for row in _read_rows(path):
        latest[row["item_id"]] = row
    return list(latest.values())


def _kappa(pairs):
    n = len(pairs)
    if not n:
        return None
    observed = sum(a == b for a, b in pairs) / n
    left, right = Counter(a for a, _ in pairs), Counter(b for _, b in pairs)
    expected = sum(left[k] * right[k] for k in set(left) | set(right)) / (n * n)
    return 1.0 if expected == 1 else (observed - expected) / (1 - expected)


def agreement(judged, human) -> dict:
    """Per-field agreement and Cohen's kappa between judge verdicts and human labels.

    `human` rows: {"item_id", and any of "match", "relevance"}.
    """
    verdicts = {row["item_id"]: row["verdict"] for row in judged if row.get("verdict")}
    result = {}
    for field in ("match", "relevance"):
        pairs = [(verdicts[h["item_id"]][field], h[field]) for h in human
                 if field in h and h["item_id"] in verdicts and field in verdicts[h["item_id"]]]
        result[field] = {"n": len(pairs),
                         "agreement": sum(a == b for a, b in pairs) / len(pairs) if pairs else None,
                         "kappa": _kappa(pairs)}
    return result


def human_sample(rows, fraction=0.3, seed=0) -> list[str]:
    """Deterministic sample of item ids for human labelling."""
    ids = sorted(row["item_id"] for row in rows)
    count = min(len(ids), max(1, round(len(ids) * fraction))) if ids else 0
    return sorted(random.Random(seed).sample(ids, count))
