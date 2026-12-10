# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Advisory container Action; no subject checkout, dependencies or code execution."""

from dataclasses import asdict
import json
import os
from pathlib import Path
import platform
import re
import signal
import subprocess
import sys
from urllib.parse import quote
import uuid

from .github import Abstain, GitHub, identity, repository, sha


IMAGE = "ghcr.io/microsoft/neuro-formal-verification/nfv-local"
ACTION_REPOSITORY = "microsoft/neuro-formal-verification"
REPORT_TAG = "<!-- nfv-container-action -->"
CONTAINER_ENV = (
    "GH_TOKEN", "COPILOT_GITHUB_TOKEN", "GITHUB_ACTIONS", "GITHUB_EVENT_NAME",
    "GITHUB_REPOSITORY", "GITHUB_RUN_ID", "GITHUB_RUN_ATTEMPT", "GITHUB_SERVER_URL",
    "NFV_MODEL", "NFV_BACKEND", "NFV_REVIEW_MODE", "NFV_ACTION_TIMEOUT",
)


def save(path, value):
    Path(path).write_text(json.dumps(value, indent=2) + "\n", encoding="utf-8", newline="\n")


def eligible(event, environment):
    if environment.get("GITHUB_EVENT_NAME") != "pull_request":
        raise Abstain("The NFV Action requires pull_request, never pull_request_target")
    if environment.get("GITHUB_SERVER_URL") != "https://github.com":
        raise Abstain("The NFV Action currently supports github.com only")
    repo = repository(environment["GITHUB_REPOSITORY"])
    if event["repository"]["full_name"] != repo:
        raise Abstain("Event repository does not match the executing repository")
    pr = event["pull_request"]
    if (event.get("action") not in ("opened", "ready_for_review")
            or pr.get("draft") is not False
            or (pr["head"].get("repo") or {}).get("full_name") != repo):
        return False
    identity(event)
    return True


def command(args, **kwargs):
    return subprocess.run(args, check=True, **kwargs)


def installed(event, environment, api):
    repo = environment["GITHUB_REPOSITORY"]
    prefix = repo + "/.github/workflows/"
    reference = environment.get("GITHUB_WORKFLOW_REF", "")
    if not reference.startswith(prefix) or "@" not in reference:
        raise Abstain("Cannot identify the invoking workflow")
    filename = reference[len(prefix):].split("@", 1)[0]
    if not re.fullmatch(r"[\w.-]+\.ya?ml", filename):
        raise Abstain("Invalid invoking workflow path")
    tree = sha(event["pull_request"]["base"]["sha"])
    for component in (".github", "workflows", filename):
        response = api.request(f"repos/{repo}/git/trees/{tree}")
        if response.get("truncated") is not False:
            raise Abstain("Cannot confirm the base workflow from an incomplete Git tree")
        entry = next((item for item in response["tree"] if item["path"] == component), None)
        if entry is None:
            return False
        expected = "blob" if component == filename else "tree"
        if entry.get("type") != expected or entry.get("mode") not in ("040000", "100644", "100755"):
            raise Abstain("Invoking workflow must be a regular file in the base snapshot")
        tree = sha(entry["sha"])
    source = api.blob(repo, tree)
    return bool(re.search(
        r"(?mi)^\s*(?:-\s*)?uses:\s*['\"]?microsoft/neuro-formal-verification@", source))


def image_reference(api, environment):
    if environment["NFV_ACTION_REPOSITORY"].lower() != ACTION_REPOSITORY:
        raise Abstain("Use the published microsoft/neuro-formal-verification Action")
    ref = environment["NFV_ACTION_REF"]
    if not re.fullmatch(r"[0-9a-f]{40}|v(?:0|[1-9]\d*)(?:\.(?:0|[1-9]\d*)){0,2}", ref):
        raise Abstain("Pin the Action to a release tag or full commit SHA, not a branch")
    revision = sha(ref if re.fullmatch(r"[0-9a-f]{40}", ref) else api.request(
        f"repos/{ACTION_REPOSITORY}/commits/{quote(ref, safe='')}")["sha"])
    image = environment.get("NFV_ACTION_IMAGE", "")
    if image and not re.fullmatch(re.escape(IMAGE) + r"@sha256:[0-9a-f]{64}", image):
        raise Abstain("image must be an immutable digest from the published NFV GHCR package")
    return revision, image or f"{IMAGE}:sha-{revision}"


def launch(event, output, environment, api):
    if platform.system() != "Linux" or platform.machine() not in ("x86_64", "AMD64"):
        raise Abstain("Use a Linux amd64 runner with Docker and Python 3.11+")
    if environment.get("NFV_BACKEND") not in ("dafny", "lean"):
        raise Abstain("backend must be dafny or lean")
    if environment.get("NFV_REVIEW_MODE") not in ("auto", "patch", "general"):
        raise Abstain("review-mode must be auto, patch or general")
    model = environment.get("NFV_MODEL", "")
    if not model or model != model.strip() or len(model) > 200 or any(ord(c) < 32 for c in model):
        raise Abstain("Specify an authorized Copilot model")
    if not environment.get("GH_TOKEN") or not environment.get("COPILOT_GITHUB_TOKEN"):
        raise Abstain("github-token and a dedicated copilot-token are required")
    timeout = int(environment["NFV_ACTION_TIMEOUT"])
    if not 60 <= timeout <= 21000:
        raise Abstain("timeout-seconds must be between 60 and 21000")
    revision, image = image_reference(api, environment)
    save(output / "event.json", event)
    name = "nfv-action-" + uuid.uuid4().hex
    with (output / "container.log").open("w", encoding="utf-8") as log:
        command(["docker", "pull", "--platform", "linux/amd64", image],
                stdout=log, stderr=subprocess.STDOUT, timeout=600)
        record = json.loads(command(["docker", "image", "inspect", image],
                                    capture_output=True, text=True, timeout=60).stdout)[0]
        if (record.get("Config", {}).get("Labels") or {}).get(
                "org.opencontainers.image.revision") != revision:
            raise Abstain("Published image source does not match the Action revision")
        image_id = record["Id"]
        if not re.fullmatch(r"sha256:[0-9a-f]{64}", image_id):
            raise Abstain("Docker returned an invalid immutable image ID")
        save(output / "image.json", {"revision": revision, "reference": image, "id": image_id})
        save(output / "runtime.json", {"container": name, "timeout_seconds": timeout})
        args = ["docker", "run", "--rm", "--name", name, "--platform", "linux/amd64",
                "--mount", f"type=bind,source={output},target=/run/nfv",
                "--mount", f"type=bind,source={output / 'event.json'},target=/run/nfv/event.json,readonly",
                "--workdir", "/run/nfv", "--entrypoint", "python"]
        for key in CONTAINER_ENV:
            if environment.get(key):
                args.extend(["--env", key])
        args.extend([image_id, "-I", "-m", "nfv_workflow.action", "--worker"])
        try:
            command(args, env=environment, stdout=log, stderr=subprocess.STDOUT, timeout=timeout)
        finally:
            # A timed-out Docker client does not stop its container.
            cleanup = subprocess.run(["docker", "rm", "--force", name],
                                     stdout=log, stderr=subprocess.STDOUT, timeout=60)
            if cleanup.returncode and not (output / "action-status.json").is_file():
                print("::warning::NFV container cleanup could not be confirmed; inspect container.log")
    status = json.loads((output / "action-status.json").read_text(encoding="utf-8"))
    if status.get("status") not in ("completed", "skipped"):
        raise Abstain("Container did not confirm a completed or explicitly skipped review")
    if status["status"] == "completed" and (
            status.get("analysis_completed") is not True or status.get("publication") != "submitted"):
        raise Abstain("Container did not confirm completed analysis and publication")
    return status


def worker(output):
    from .admission import admit
    from .cli import load, review_limits
    from .followups import Options
    from .github import collect
    from .local import preflight
    from .publish import text
    from .review import run_review

    env = os.environ
    event = load(output / "event.json")
    status = {"status": "infrastructure_failure", "analysis_completed": False, "stage": "admission"}
    api = GitHub()
    try:
        if not eligible(event, env):
            status.update(status="skipped", diagnostic="Ineligible PR event")
            return status
        limits = review_limits()
        options = Options.from_env()
        if not admit(event, api, env["GITHUB_RUN_ID"], int(env["GITHUB_RUN_ATTEMPT"])):
            status.update(status="skipped",
                          diagnostic="An automatic attempt or completed report already exists")
            return status
        status["admitted"] = True
        preflight(env["NFV_BACKEND"])
        status["stage"] = "collection"
        bundle = collect(event, api, event_snapshot=True)
        save(output / "configuration.json", {
            "model": env["NFV_MODEL"], "backend": env["NFV_BACKEND"],
            "review_mode": env["NFV_REVIEW_MODE"], "limits": asdict(limits),
            "followups": asdict(options),
        })
        summary = run_review(bundle, output, env["NFV_MODEL"], limits, status)
        if summary.get("status") == "skipped":
            status["diagnostic"] = summary["diagnostic"]
            body = "NFV review skipped: " + text(summary["diagnostic"])
        else:
            body = (output / "comment.md").read_text(encoding="utf-8")
        status["stage"] = "publication"
        status["publication"] = "unconfirmed"
        result = api.request(
            f"repos/{bundle['identity']['repository']}/issues/{bundle['identity']['number']}/comments",
            {"body": body + "\n" + REPORT_TAG})
        if type(result.get("id")) is not int:
            raise Abstain("Could not confirm PR comment publication")
        save(output / "publication.json", {"comment_id": result["id"]})
        status["publication"] = "submitted"
        if summary.get("status") == "skipped":
            status["status"] = "skipped"
        else:
            status.update(status="completed", stage="finished")
        return status
    finally:
        save(output / "action-status.json", status)


def diagnostic(error, environment):
    message = str(error)
    for key in ("GH_TOKEN", "COPILOT_GITHUB_TOKEN", "GITHUB_TOKEN"):
        if environment.get(key):
            message = message.replace(environment[key], "[REDACTED]")
    return re.sub(r"[\x00-\x1f\x7f]", " ", message)[:1000]


def failure_comment(api, event, environment):
    ident = identity(event)
    run = environment["GITHUB_RUN_ID"]
    if not re.fullmatch(r"[1-9][0-9]*", run):
        raise Abstain("Invalid Actions run identity")
    # Detailed diagnostics stay in the artifact, never interpolated from PR data.
    body = (
        f"<!-- nfv-action-failure:{run} -->\n"
        "**NFV review was not completed.** An operational or publication failure occurred; "
        "this is not a property verdict. "
        f"[Diagnostics and retained evidence](https://github.com/{ident['repository']}/actions/runs/{run}). "
        f"Saved head: `{ident['head_sha']}`; base: `{ident['base_sha']}`. "
        "NFV is advisory and does not fail the PR check."
    )
    result = api.request(f"repos/{ident['repository']}/issues/{ident['number']}/comments", {"body": body})
    if type(result.get("id")) is not int:
        raise Abstain("Could not confirm the failure diagnostic comment")


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    if argv == ["--worker"]:
        def deadline(_number, _frame):
            raise TimeoutError("NFV review exceeded its wall-clock budget")
        try:
            # Keep the budget even if the runner loses its Docker connection.
            signal.signal(signal.SIGALRM, deadline)
            signal.alarm(int(os.environ["NFV_ACTION_TIMEOUT"]))
            worker(Path.cwd())
            return 0
        except (OSError, ValueError, RuntimeError, KeyError, TypeError, ImportError,
                subprocess.SubprocessError) as error:
            print(diagnostic(error, os.environ), file=sys.stderr)
            return 1
        finally:
            signal.alarm(0)
    if argv:
        raise Abstain("Unknown Action arguments")
    env = dict(os.environ)
    output = Path(env["RUNNER_TEMP"]).resolve() / ("nfv-action-" + uuid.uuid4().hex)
    output.mkdir()
    with open(env["GITHUB_OUTPUT"], "a", encoding="utf-8") as stream:
        stream.write(f"evidence-path={output}\n")
    event, allowed = None, False
    api = GitHub(token=env.get("GH_TOKEN", ""))
    try:
        event = json.loads(Path(env["GITHUB_EVENT_PATH"]).read_text(encoding="utf-8"))
        allowed = eligible(event, env)
        if not allowed:
            status = {"status": "skipped", "diagnostic": "Draft, fork or unsupported PR transition"}
        elif not installed(event, env, api):
            status = {"status": "skipped", "diagnostic": "Install and merge the Action workflow before reviewing PRs"}
        else:
            def interrupted(number, _frame):
                raise KeyboardInterrupt(f"Action interrupted by signal {number}")
            signal.signal(signal.SIGTERM, interrupted)
            status = launch(event, output, env, api)
    except (OSError, ValueError, RuntimeError, KeyError, TypeError, ImportError,
            subprocess.SubprocessError) as error:
        status = {"status": "infrastructure_failure", "diagnostic": diagnostic(error, env)}
        print("::warning::NFV review was not completed; see the nfv-evidence artifact and PR diagnostic.")
        if allowed:
            try:
                failure_comment(api, event, env)
                status["diagnostic_publication"] = "submitted"
            except (OSError, ValueError, RuntimeError, KeyError, TypeError) as publication_error:
                status["diagnostic_publication"] = "failed"
                status["publication_diagnostic"] = diagnostic(publication_error, env)
                print("::warning::NFV could not post its failure diagnostic; check token permissions.")
    save(output / "launcher-status.json", status)
    with open(env["GITHUB_OUTPUT"], "a", encoding="utf-8") as stream:
        stream.write(f"status={status['status']}\n")
    with open(env["GITHUB_STEP_SUMMARY"], "a", encoding="utf-8") as stream:
        stream.write(f"**NFV review: {status['status']}**. See the nfv-evidence artifact for details.\n")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
