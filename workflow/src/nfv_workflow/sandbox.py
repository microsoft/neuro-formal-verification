# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Deterministic NFV foreground driver for gh-aw's sandboxed SDK engine."""

from __future__ import annotations

import asyncio
import json
import os
from pathlib import Path
import subprocess
import sys
import traceback

from .cli import audit, audit_limits, awf_provider, collection_status, load, propose, save, require_backend
from .github import Abstain
from .summary import review_summary


def submit(output, command, payload):
    result = subprocess.run(
        ["safeoutputs", command, "."], input=json.dumps(payload, ensure_ascii=False),
        capture_output=True, text=True, encoding="utf-8", timeout=60,
    )
    filename = "publication.json" if command in ("add_comment", "noop") else f"{command}.json"
    try:
        save(output / filename, {"tool": command, "returncode": result.returncode,
                                "stdout": result.stdout, "stderr": result.stderr})
    except Exception as exc:
        print(f"Could not retain {command} submission evidence: {type(exc).__name__}: {exc}",
              file=sys.stderr, flush=True)
    if result.returncode:
        raise Abstain("Safe-output submission failed: " + result.stderr[-2000:])


def review(status=None):
    status = {} if status is None else status
    status["stage"] = "setup"
    env = os.environ
    if env.get("GITHUB_AW") != "true" or env.get("AWF_REFLECT_ENABLED") != "1":
        raise Abstain("NFV sandbox driver requires the gh-aw AWF runtime")
    if any(env.get(key) for key in ("COPILOT_GITHUB_TOKEN", "GH_TOKEN", "GITHUB_TOKEN")):
        raise Abstain("Do not expose GitHub credentials to the NFV sandbox driver")
    if not env.get("NFV_OUT"):
        raise Abstain("Trusted collection must configure the NFV output")
    output = Path(env["NFV_OUT"])
    output.mkdir(parents=True, exist_ok=True)
    # Claim the attempt before fallible setup; retries must never submit a second comment.
    with (output / "sandbox-run.json").open("x", encoding="utf-8") as stream:
        json.dump({"execution": "sandboxed-foreground"}, stream)
    status["attempt_started"] = True
    if not env.get("COPILOT_PROVIDER_BASE_URL") or not env.get("COPILOT_PROVIDER_TYPE"):
        raise Abstain("gh-aw must resolve the SDK provider through AWF reflection")
    awf_provider()
    limits = audit_limits()
    from .followups import Options
    Options.from_env()
    if not env.get("COPILOT_SDK_URI") or not env.get("COPILOT_CONNECTION_TOKEN"):
        raise Abstain("The gh-aw SDK sidecar and per-run connection token are required")
    if not all(env.get(key) for key in ("NFV_BUNDLE", "NFV_MODEL", "NFV_OUT")):
        raise Abstain("Trusted collection must configure NFV inputs, model and output")
    status["stage"] = "inputs"
    if env.get("NFV_COLLECTION_STATUS"):
        collection = collection_status(env["NFV_COLLECTION_STATUS"])
        if collection["status"] == "superseded":
            status["identity"] = collection["identity"]
            status["diagnostic"] = collection["diagnostic"]
            status["publication"] = "unconfirmed"
            save(output / "collection-status.json", collection)
            submit(output, "noop", {"message": "NFV skipped: " + collection["diagnostic"]})
            status["publication"] = "not_needed"
            return {"status": "superseded", "publication": "not_needed"}
    bundle = load(env["NFV_BUNDLE"])
    if env.get("NFV_COLLECTION_STATUS") and collection["identity"] != bundle["identity"]:
        raise Abstain("Collection status does not match the captured bundle")
    status["identity"] = bundle["identity"]
    save(output / "bundle.json", bundle)
    status["stage"] = "extraction"
    require_backend()
    proposals = asyncio.run(propose(bundle, env["NFV_MODEL"], intent_only=True, output=output))
    extraction = load(output / "extraction.json")
    if extraction.get("status") == "skipped":
        status["diagnostic"] = extraction["diagnostic"]
        status["publication"] = "unconfirmed"
        submit(output, "noop", {"message": "NFV skipped: " + extraction["diagnostic"]})
        status["publication"] = "not_needed"
        return {"status": "skipped", "publication": "not_needed"}
    if extraction.get("completed") is not True:
        raise Abstain("Property extraction is incomplete")
    gaps = extraction.get("coverage_gaps", [])
    status["extraction_coverage_gaps"] = len(gaps)
    proposals_path = output / "proposals.json"
    save(proposals_path, proposals)
    status["stage"] = "audit"
    summary = audit(proposals_path, limits)
    if summary["errors"] or load(output / "report.json").get("completed") is not True:
        raise Abstain("NFV audit did not produce a complete error-free report")
    status["analysis_completed"] = True
    status["outcomes"] = summary["outcomes"]
    body = (output / "comment.md").read_text(encoding="utf-8")
    if not body.strip():
        raise Abstain("NFV audit produced an empty report")
    status["stage"] = "publication"
    status["publication"] = "unconfirmed"
    submit(output, "add_comment", {"body": body})
    status["publication"] = "submitted"
    if any(gap["reason"] == "infrastructure failure" for gap in gaps):
        summary = {**summary, "status": "infrastructure_failure"}
    return {**summary, "publication": "submitted"}


def record_status(status):
    print(json.dumps({"event": "review_status", **status}), file=sys.stderr, flush=True)
    output = os.environ.get("NFV_OUT")
    if not output:
        print("NFV_OUT unavailable; review status retained in logs only", file=sys.stderr, flush=True)
        return
    path = Path(output) / "review-status.json"
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open("x", encoding="utf-8", newline="\n") as stream:
        json.dump(status, stream, indent=2)
    summary = review_summary(status, os.environ)
    if summary is not None:
        save(path.parent / "summary.json", summary)


def notify_failure(status):
    if status["publication"] in ("submitted", "not_needed"):
        return True
    if not status.get("attempt_started"):
        return False
    output = Path(os.environ["NFV_OUT"])
    if status["publication"] == "not_attempted":
        try:
            from .publish import failure_comment
            server = os.environ.get("GITHUB_SERVER_URL", "https://github.com")
            evidence = (f"{server}/{os.environ.get('GITHUB_REPOSITORY', '')}"
                        f"/actions/runs/{os.environ.get('GITHUB_RUN_ID', '')}")
            body = failure_comment(status, evidence)
            status["publication"] = "unconfirmed"
            submit(output, "add_comment", {"body": body})
            status["publication"] = "submitted"
            return True
        except Exception as exc:
            status["reporting_diagnostic"] = f"{type(exc).__name__}: {exc}"[:3000]
            print("NFV failure-comment submission failed: " + status["reporting_diagnostic"],
                  file=sys.stderr, flush=True)
    # A comment may already be queued. Report incompleteness, never retry that write.
    try:
        submit(output, "report_incomplete", {
            "reason": f"NFV infrastructure failure during {status['stage']}",
            "details": f"{status['error_type']}: {status['diagnostic']}"[:3000],
        })
        status["terminal_signal"] = "report_incomplete"
        return True
    except Exception as exc:
        status["terminal_reporting_diagnostic"] = f"{type(exc).__name__}: {exc}"[:3000]
        print("NFV terminal failure notification failed: " + status["terminal_reporting_diagnostic"],
              file=sys.stderr, flush=True)
        return False


def main():
    status = {"schema": 1, "kind": "nfv-review-attempt", "status": "in_progress",
              "completed": False, "analysis_completed": False,
              "stage": "setup", "publication": "not_attempted"}
    try:
        summary = review(status)
        skipped = summary.get("status") in ("superseded", "skipped")
        status.update(status=summary.get("status", "completed"), completed=not skipped)
        record_status(status)
        print(json.dumps(summary), flush=True)
    except Exception as exc:
        status.update(status="infrastructure_failure", completed=True, diagnostic=str(exc)[:3000],
                      error_type=type(exc).__name__, traceback=traceback.format_exc())
        print(f"NFV sandbox audit failed: {exc}", file=sys.stderr, flush=True)
        try:
            notified = notify_failure(status)
        except Exception as reporting_error:
            notified = False
            print(f"NFV failure reporting unavailable: {reporting_error}", file=sys.stderr, flush=True)
        try:
            record_status(status)
        except Exception as write_error:
            print(f"Could not retain NFV review status artifact: {write_error}",
                  file=sys.stderr, flush=True)
        return 0 if notified else 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
