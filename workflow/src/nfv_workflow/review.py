# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Shared foreground review; callers own admission, runtime and publication."""

import asyncio
import os
from pathlib import Path

from .cli import audit, load, propose, require_backend, save
from .github import Abstain


def run_review(bundle, output, model, limits, status):
    output = Path(output)
    output.mkdir(parents=True, exist_ok=True)
    save(output / "bundle.json", bundle)
    os.environ.update(NFV_BUNDLE=str(output / "bundle.json"), NFV_OUT=str(output), NFV_MODEL=model)
    status["identity"] = bundle["identity"]
    status["stage"] = "extraction"
    require_backend()
    proposals = asyncio.run(propose(bundle, model, intent_only=True, output=output))
    extraction = load(output / "extraction.json")
    if extraction.get("status") == "skipped":
        status["diagnostic"] = extraction["diagnostic"]
        return {"status": "skipped", "diagnostic": extraction["diagnostic"]}
    if extraction.get("completed") is not True:
        raise Abstain("Property extraction is incomplete")
    proposals_path = output / "proposals.json"
    save(proposals_path, proposals)
    status["stage"] = "audit"
    summary = audit(proposals_path, limits)
    if summary["errors"] or load(output / "report.json").get("completed") is not True:
        raise Abstain("NFV audit did not produce a complete error-free report")
    status["analysis_completed"] = True
    status["outcomes"] = summary["outcomes"]
    if not (output / "comment.md").read_text(encoding="utf-8").strip():
        raise Abstain("NFV audit produced an empty report")
    return summary
