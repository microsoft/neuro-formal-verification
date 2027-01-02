# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Bounded, tool-free property extraction from immutable source."""

from __future__ import annotations

import json
import os
from pathlib import Path
import traceback

from . import read_prompt
from .general import json_answer, save, select_properties
from .github import Abstain
from .outcomes import EXHAUSTED, INVALID, ResourcesExhausted
from .source_context import (check_request, confirmed_comment_only, function_catalog,
                             pre_patch_context, scoped_context)


REVIEW_MODES = ("auto", "patch", "general")
PATCH_PURPOSES = ("bug_fix", "preservation")


def review_mode(value=None):
    selected = value if value is not None else (os.environ.get("NFV_REVIEW_MODE") or "auto")
    if selected not in REVIEW_MODES:
        raise Abstain("NFV_REVIEW_MODE / --review-mode must be auto, patch or general")
    return selected


def classify_selection(answer, bundle, requested):
    if requested != "auto":
        return answer, {"requested": requested, "selected": requested,
                        "reason": "Explicit review-mode override", "evidence": []}
    if (not isinstance(answer, dict) or answer.get("review_kind") not in ("patch", "general")
            or not isinstance(answer.get("reason"), str) or not answer["reason"].strip()
            or not isinstance(answer.get("evidence"), list)):
        raise Abstain("Automatic review classification requires a kind, reason and evidence array")
    signals = {signal["id"]: signal["text"] for signal in bundle["signals"]}
    for evidence in answer["evidence"]:
        if (not isinstance(evidence, dict) or not isinstance(evidence.get("signal_id"), str)
                or not isinstance(evidence.get("quote"), str) or not evidence["quote"].strip()
                or evidence["quote"] not in signals.get(evidence["signal_id"], "")):
            raise Abstain("Review classification evidence must quote an exact captured intent signal")
    if answer["review_kind"] == "patch" and not answer["evidence"]:
        raise Abstain("Automatic patch classification requires captured intent evidence")
    return answer.get("selected_functions"), {
        "requested": requested, "selected": answer["review_kind"],
        "reason": answer["reason"], "evidence": answer["evidence"],
    }


def patch_properties(answer, function_id, maximum, bundle):
    if (not isinstance(answer, dict) or not isinstance(answer.get("properties"), list)
            or not isinstance(answer.get("coverage_gaps"), dict)):
        raise Abstain("Patch extraction requires properties and explicit coverage_gaps")
    properties, gaps = answer["properties"], answer["coverage_gaps"]
    if len(properties) > maximum:
        raise Abstain("Property extraction must return an array within max_properties")
    if any(not isinstance(prop, dict) or prop.get("function_id") != function_id
           or prop.get("purpose") not in PATCH_PURPOSES for prop in properties):
        raise Abstain("Patch properties require the inspected function ID and a valid purpose")
    if any(prop["purpose"] == "preservation" and prop.get("origin") != "base"
           or prop["purpose"] == "bug_fix" and prop.get("origin") not in ("intent", "source")
           for prop in properties):
        raise Abstain("Preservation properties must be grounded in pre-patch source, "
                      "and bug-fix properties in intent or head source")
    if any(purpose not in PATCH_PURPOSES or not isinstance(reason, str) or not reason.strip()
           for purpose, reason in gaps.items()):
        raise Abstain("Patch coverage gaps require a purpose and a nonempty reason")
    for purpose in PATCH_PURPOSES:
        present = any(prop["purpose"] == purpose for prop in properties)
        if present == (purpose in gaps):
            raise Abstain("Each patch purpose requires grounded properties OR an explicit coverage gap")
    # Validate grounding before declaring patch extraction complete, without changing proof acceptance.
    selected = select_properties(properties, bundle)
    if len(selected) != len(properties):
        raise Abstain("Patch properties must be distinct whole behavioral obligations")
    return properties, gaps


async def extract(bundle, chat, timeout=240, output=None, *, mode=None):
    requested = review_mode(mode)
    catalog = function_catalog(bundle)
    record = {"completed": False, "identity": bundle["identity"],
              "function_catalog": catalog, "selected_functions": [],
              "inspected_functions": [], "proposals": [], "requested_review_mode": requested,
              "patch_coverage": [], "coverage_gaps": []}

    def persist():
        if output is not None:
            save(Path(output) / "extraction.json", record)

    persist()
    if not catalog["functions"]:
        if not catalog["errors"] and confirmed_comment_only(bundle):
            record.update(status="skipped", diagnostic="Only comments or blank lines changed; "
                          "no applicable executable code")
            persist()
            return []
        if catalog["errors"]:
            raise Abstain("No inspectable changed functions: " + json.dumps(catalog["errors"]))
        raise Abstain("No inspectable changed functions; a comment-only change could not be confirmed")
    functions = {item["id"]: item for item in catalog["functions"]}
    previews = []
    for item in catalog["functions"]:
        source = bundle["sources"][item["path"]]
        line = source["text"].splitlines()[item["declaration"] - source.get("line_start", 1)]
        previews.append({**item, "declaration_preview": line[:400],
                         "preview_truncated": len(line) > 400})
    system = read_prompt("function_prompt.txt")
    prompt = json.dumps({"signals": bundle["signals"], "function_catalog": previews,
                         "review_mode": requested},
                        ensure_ascii=False)
    check_request(system, prompt, "Function selection")
    answer = json_answer((await chat.ask(system, prompt, timeout=timeout)).text)
    selected, classification = classify_selection(answer, bundle, requested)
    record["review_classification"] = classification
    persist()
    patch_mode = classification["selected"] == "patch"
    if (not isinstance(selected, list) or not 1 <= len(selected) <= (5 if patch_mode else 10)
            or any(not isinstance(item, str) or item not in functions for item in selected)
            or len(set(selected)) != len(selected)):
        raise Abstain("Function selection must contain distinct captured function IDs "
                      "(1..5 for patch reviews, otherwise 1..10)")
    record["selected_functions"] = selected
    record["selection_omissions"] = [key for key in functions if key not in selected]
    persist()
    system = read_prompt("intent_prompt.txt")
    if patch_mode:
        system += "\n\n" + read_prompt("patch_prompt.txt")
    for index, key in enumerate(selected):
        function = functions[key]
        try:
            context = scoped_context(bundle, {**function, "lines": function["lines"]})
            remaining = 10 - len(record["proposals"])
            maximum = max(1, remaining // (len(selected) - index))
            payload = {"signals": bundle["signals"], "function_catalog": {"functions": [function]},
                       "context": context, "max_properties": maximum,
                       "review_classification": classification}
            if patch_mode:
                payload["pre_patch"] = pre_patch_context(bundle, function)
            prompt = json.dumps(payload, ensure_ascii=False)
            check_request(system, prompt, "Property extraction")
            answer = json_answer((await chat.ask(system, prompt, timeout=timeout)).text)
            if patch_mode:
                proposals, gaps = patch_properties(answer, key, maximum, bundle)
                record["patch_coverage"].append({"function_id": key, "coverage_gaps": gaps,
                                               "counts": {purpose: sum(p["purpose"] == purpose for p in proposals)
                                                          for purpose in PATCH_PURPOSES}})
            else:
                proposals = answer
            if not isinstance(proposals, list) or len(proposals) > maximum:
                raise Abstain("Property extraction must return an array within max_properties")
            record["proposals"].extend(proposals)
            record["inspected_functions"].append(key)
        except Exception as exc:
            reason = (EXHAUSTED if isinstance(exc, (ResourcesExhausted, TimeoutError)) else
                      INVALID if isinstance(exc, Abstain) else "infrastructure failure")
            failure = {"function_id": key, "path": function["path"], "function": function["name"],
                       "reason": reason, "error_type": type(exc).__name__, "diagnostic": str(exc)[:3000]}
            if reason == "infrastructure failure":
                failure["traceback"] = traceback.format_exc()
            record["coverage_gaps"].append(failure)
        persist()
    record["completed"] = True
    persist()
    return record["proposals"]
