# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Supervise NFV using the protocol-3 Python SDK harness."""

import json
import os
from pathlib import Path
import signal
import subprocess
import sys


def report_failure(reason, environment, code=1):
    print("NFV supervisor failure: " + reason, file=sys.stderr, flush=True)
    if environment.get("GITHUB_AW") != "true":
        return code
    try:
        output = Path(environment["NFV_OUT"])
        output.mkdir(parents=True, exist_ok=True)
        (output / "supervisor-failure.json").write_text(json.dumps({
            "status": "infrastructure_failure", "analysis_completed": False,
            "diagnostic": reason, "exit_code": code,
        }), encoding="utf-8")
    except Exception as exc:
        print(f"Could not retain NFV supervisor failure: {type(exc).__name__}: {exc}",
              file=sys.stderr, flush=True)
    try:
        result = subprocess.run(
            ["safeoutputs", "report_incomplete", "."],
            input=json.dumps({"reason": "NFV process could not complete", "details": reason[:3000]}),
            capture_output=True, text=True, encoding="utf-8", timeout=60, env=environment,
        )
        if result.returncode == 0:
            return 0
        print("NFV supervisor notification failed: " + result.stderr[-2000:],
              file=sys.stderr, flush=True)
    except Exception as exc:
        print(f"NFV supervisor notification unavailable: {type(exc).__name__}: {exc}",
              file=sys.stderr, flush=True)
    return code


def main():
    # Keep sidecar connection credentials, not platform auth or the harness SDK.
    environment = {key: value for key, value in os.environ.items()
                   if key not in ("COPILOT_GITHUB_TOKEN", "GH_TOKEN", "GITHUB_TOKEN", "PYTHONPATH")}
    python = environment.get("NFV_PYTHON")
    if not python:
        return report_failure("Trusted setup must configure NFV_PYTHON", environment)
    try:
        child = subprocess.Popen([python, "-u", "-m", "nfv_workflow.sandbox"], env=environment)
    except Exception as exc:
        return report_failure(f"Could not start NFV: {type(exc).__name__}: {exc}", environment)
    interrupted = False

    def forward(number, _frame):
        nonlocal interrupted
        interrupted = True
        if child.poll() is None:
            child.send_signal(number)

    for number in (signal.SIGINT, signal.SIGTERM):
        signal.signal(number, forward)
    while True:
        try:
            result = child.wait(timeout=60)
            code = result if result >= 0 else 1
            if code and not interrupted:
                return report_failure(f"NFV exited before terminal reporting (exit {result})",
                                      environment, code)
            return code
        except subprocess.TimeoutExpired:
            print(json.dumps({"event": "nfv_running"}), flush=True)


if __name__ == "__main__":
    raise SystemExit(main())
