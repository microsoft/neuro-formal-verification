# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Consent-gated public PR reviews; target source is always inspection-only."""

from __future__ import annotations

import argparse
import asyncio
import base64
from collections import deque
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import sys
from urllib.parse import quote, unquote

from .github import Abstain, GitHub, collect_pull_request, pull_request_url, repository, sha

CONSENT_PATH = ".github/nfv-consent.json"
REGISTRY_PATH = ".github/nfv-hosted-repositories.json"
STATE_BRANCH = "nfv-hosted-state"
STATE_PATH = "hosted-state.json"
MONTHLY_AIC = 1_000_000
ATTEMPT_AIC = 500
DAILY_ATTEMPTS = 10
REVIEW_SECONDS = 60 * 60
STATE_LIMIT = 12_000_000
REPO_PATTERN = r"[A-Za-z0-9_-][A-Za-z0-9_.-]*/[A-Za-z0-9_-][A-Za-z0-9_.-]*"


def utcnow():
    return datetime.now(timezone.utc)


def repo_name(value):
    if not isinstance(value, str) or not re.fullmatch(REPO_PATTERN, value):
        raise Abstain("Expected owner/repository")
    return repository(value)


def unique_object(pairs):
    result = {}
    for key, value in pairs:
        if key in result:
            raise Abstain("Duplicate JSON field")
        result[key] = value
    return result


def default_branch_blob(api, name, path, *, require_public=False, expected_id=None):
    name = repo_name(name)
    meta = api.request(f"repos/{name}")
    if meta.get("full_name", "").lower() != name.lower():
        raise Abstain("Repository identity could not be verified")
    if require_public and (
            meta.get("private") is not False or meta.get("archived") is not False
            or meta.get("disabled") is True
            or type(meta.get("id")) is not int or meta["id"] < 1
            or (expected_id is not None and meta["id"] != expected_id)):
        raise Abstain("Public active repository identity could not be verified")
    branch = meta.get("default_branch")
    if not isinstance(branch, str) or not branch:
        raise Abstain("Repository has no default branch")
    revision = sha(api.request(f"repos/{name}/commits/{quote(branch, safe='')}")["sha"])
    owner, repo = name.split("/")
    result = api.graphql("""
      query($owner:String!,$repo:String!,$expression:String!) {
        repository(owner:$owner,name:$repo) {
          object(expression:$expression) { ... on Blob { text byteSize } }
        }
      }""", {"owner": owner, "repo": repo, "expression": f"{revision}:{path}"})
    return meta, revision, (result.get("repository") or {}).get("object")


def blob_json(record, limit, label):
    if (not isinstance(record, dict)
            or type(record.get("byteSize")) is not int
            or not 0 <= record["byteSize"] <= limit
            or not isinstance(record.get("text"), str)):
        raise Abstain(f"{label} must be a UTF-8 JSON file of at most {limit} bytes")
    try:
        return json.loads(record["text"], object_pairs_hook=unique_object)
    except ValueError as exc:
        raise Abstain(f"Invalid {label} JSON: {exc}") from exc


def consent(api, name, expected_id=None):
    """Read only the current default branch, never a PR's consent file."""
    meta, revision, record = default_branch_blob(
        api, name, CONSENT_PATH, require_public=True, expected_id=expected_id)
    if record is None:
        return None
    value = blob_json(record, 4096, "Consent")
    if (not isinstance(value, dict)
            or set(value) != {"repository", "delivery", "if_merged"}
            or value["repository"] != meta["full_name"]
            or value["delivery"] not in ("pr-comment", "issue", "both")
            or value["if_merged"] not in ("issue", "skip")):
        raise Abstain("Consent requires matching repository, delivery and if_merged; no other fields")
    branch = quote(meta["default_branch"], safe="/")
    link = f"https://github.com/{meta['full_name']}/blob/{branch}/{CONSENT_PATH}"
    return {**value, "repository_id": meta["id"], "consent_sha": revision, "consent_url": link,
            "has_issues": meta.get("has_issues") is True}


def registry(api, host, number):
    """Only moderator-maintained default-branch records can enroll repositories."""
    host = repo_name(host)
    if type(number) is not int or number < 1:
        raise Abstain("Expected a signup discussion number")
    _, _, record = default_branch_blob(api, host, REGISTRY_PATH)
    value = blob_json(record, 256_000, "Moderator registry")
    if (not isinstance(value, dict) or set(value) != {"repositories"}
            or not isinstance(value["repositories"], list) or len(value["repositories"]) > 1000):
        raise Abstain("Moderator registry requires at most 1000 repository records")
    entries, identities = {}, set()
    discussion = re.escape(f"https://github.com/{host}/discussions/{number}")
    for entry in value["repositories"]:
        if (not isinstance(entry, dict)
                or set(entry) != {"repository", "repository_id", "status", "consent_url", "discussion_url"}):
            raise Abstain("Registry entries require repository, repository_id, status, consent_url and discussion_url")
        name = repo_name(entry["repository"])
        if (type(entry["repository_id"]) is not int or entry["repository_id"] < 1
                or entry["status"] not in ("pending", "approved")
                or not isinstance(entry["consent_url"], str)
                or not re.fullmatch(
                    rf"https://github\.com/{re.escape(name)}/blob/[^?#]+/{re.escape(CONSENT_PATH)}",
                    entry["consent_url"])
                or not isinstance(entry["discussion_url"], str)
                or not re.fullmatch(discussion + r"#discussioncomment-[1-9][0-9]*", entry["discussion_url"])):
            raise Abstain("Invalid moderator registry identity, status or signup/consent link")
        if name.lower() in entries or entry["repository_id"] in identities:
            raise Abstain("Duplicate moderator registry repository identity")
        entries[name.lower()] = entry
        identities.add(entry["repository_id"])
    return entries


def approved(entry, config):
    return (entry is not None and entry["status"] == "approved"
            and entry["repository"] == config["repository"]
            and entry["repository_id"] == config["repository_id"]
            and unquote(entry["consent_url"]) == unquote(config["consent_url"]))


class State:
    """One CAS-updated file on an NFV-owned branch; persist before inference."""

    def __init__(self, api, host):
        self.api, self.host = api, repo_name(host)
        self.oid = None
        self.value = None

    @property
    def path(self):
        return f"repos/{self.host}/contents/{STATE_PATH}"

    def initialize(self):
        meta = self.api.request(f"repos/{self.host}")
        revision = sha(self.api.request(
            f"repos/{self.host}/commits/{quote(meta['default_branch'], safe='')}")["sha"])
        # Existing branches fail here: initialization can never overwrite a ledger.
        self.api.request(f"repos/{self.host}/git/refs",
                         {"ref": f"refs/heads/{STATE_BRANCH}", "sha": revision})
        self.value = {"repositories": {}, "attempts": {}, "last_repository": ""}
        self.save()

    def load(self):
        prefix = f"repos/{self.host}/git"
        ref = self.api.request(f"{prefix}/ref/heads/{STATE_BRANCH}")
        commit = self.api.request(f"{prefix}/commits/{sha(ref['object']['sha'])}")
        tree = self.api.request(f"{prefix}/trees/{sha(commit['tree']['sha'])}")
        entries = [item for item in tree["tree"]
                   if item["path"] == STATE_PATH and item["type"] == "blob"]
        if tree.get("truncated") is not False or len(entries) != 1:
            raise Abstain("Hosted ledger missing or tree incomplete; never reset accounting")
        self.oid = sha(entries[0]["sha"])
        record = self.api.request(f"{prefix}/blobs/{self.oid}")
        if (record.get("encoding") != "base64" or type(record.get("size")) is not int
                or record["size"] > STATE_LIMIT):
            raise Abstain("Hosted ledger unavailable or exceeds its 12 MB capacity")
        raw = base64.b64decode(record["content"])
        actual = hashlib.sha1(b"blob " + str(len(raw)).encode() + b"\0" + raw).hexdigest()
        if actual != self.oid:
            raise Abstain("Hosted ledger blob hash mismatch")
        self.value = json.loads(raw, object_pairs_hook=unique_object)
        self.validate()

    def validate(self):
        value = self.value
        if (not isinstance(value, dict)
                or set(value) != {"repositories", "attempts", "last_repository"}
                or not isinstance(value["repositories"], dict)
                or not isinstance(value["attempts"], dict)
                or not isinstance(value["last_repository"], str)):
            raise Abstain("Invalid hosted ledger; never reset missing or corrupt accounting")
        for name, repo_id in value["repositories"].items():
            repo_name(name)
            if type(repo_id) is not int or repo_id < 1:
                raise Abstain("Invalid enrolled repository identity")
        for key, record in value["attempts"].items():
            if (not isinstance(record, dict)
                    or not re.fullmatch(r"[1-9][0-9]*:[1-9][0-9]*", key)
                    or record.get("aic") != ATTEMPT_AIC
                    or not isinstance(record.get("at"), str)
                    or not re.fullmatch(r"\d{4}-\d{2}-\d{2}T\d{2}:\d{2}:\d{2}\+00:00", record["at"])
                    or record.get("status") not in
                    ("reserved", "published", "suppressed", "skipped", "failed")):
                raise Abstain("Invalid reservation in hosted ledger")
            datetime.fromisoformat(record["at"])

    def save(self):
        self.validate()
        raw = json.dumps(self.value, separators=(",", ":"), sort_keys=True).encode()
        if len(raw) > STATE_LIMIT:
            raise Abstain("Hosted ledger exceeds 12 MB; stop rather than discard reservations")
        data = {"message": "Checkpoint hosted NFV admissions [skip ci]",
                "branch": STATE_BRANCH, "content": base64.b64encode(raw).decode()}
        if self.oid:
            data["sha"] = self.oid
        result = self.api.request(self.path, data, method="PUT")
        self.oid = sha(result["content"]["sha"])

    def available(self, now):
        if now.utcoffset() != timezone.utc.utcoffset(now):
            raise Abstain("Hosted accounting requires UTC")
        day, month = now.date().isoformat(), now.strftime("%Y-%m")
        attempts = list(self.value["attempts"].values())
        if any(record["at"][:10] > day for record in attempts):
            raise Abstain("Ledger contains future reservations; clock/accounting requires inspection")
        daily = sum(record["at"][:10] == day for record in attempts)
        monthly = sum(record["aic"] for record in attempts if record["at"][:7] == month)
        return daily < DAILY_ATTEMPTS and monthly + ATTEMPT_AIC <= MONTHLY_AIC

    def reserve(self, config, pr, now):
        key = f"{config['repository_id']}:{pr['number']}"
        if key in self.value["attempts"] or not self.available(now):
            return None
        record = {"at": now.replace(microsecond=0).isoformat(), "aic": ATTEMPT_AIC,
                  "status": "reserved", "head_sha": sha(pr["head"]["sha"]),
                  "base_sha": sha(pr["base"]["sha"]),
                  "consent": {key: config[key] for key in ("repository", "delivery", "if_merged")}}
        record["approval"] = config["approval"]
        self.value["attempts"][key] = record
        self.value["last_repository"] = config["repository"].lower()
        self.save()
        return key

    def finish(self, key, status, **details):
        self.value["attempts"][key].update(status=status, **details)
        self.save()


def eligible(pr, name):
    return (pr.get("state") == "open" and pr.get("draft") is False
            and (pr.get("head", {}).get("repo") or {}).get("full_name", "").lower() == name.lower()
            and (pr.get("base", {}).get("repo") or {}).get("full_name", "").lower() == name.lower()
            and type(pr.get("number")) is int and pr["number"] > 0)


def same_policy(before, after):
    return after is not None and all(before[key] == after[key]
                                    for key in ("repository_id", "repository", "delivery", "if_merged"))


def destinations(config, pr):
    if pr.get("merged") is True:
        return ["issue"] if config["if_merged"] == "issue" else []
    if pr.get("state") != "open":
        return []
    return ["pr-comment", "issue"] if config["delivery"] == "both" else [config["delivery"]]


def publish(api, config, pr, body, checkpoint, publications, approval):
    """Publish verbatim only with current consent and moderator approval."""
    from .publish import comment_fits
    if not comment_fits(body):
        raise Abstain("Hosted report exceeds publication limits")
    for target in destinations(config, pr):
        if target in publications:
            continue
        latest_config = consent(api, config["repository"], config["repository_id"])
        if not same_policy(config, latest_config):
            return "suppressed"
        latest = api.request(f"repos/{config['repository']}/pulls/{pr['number']}")
        if latest["head"]["sha"] != pr["head"]["sha"]:
            return "suppressed"
        current_targets = destinations(config, latest)
        # If a PR merged during processing, apply its merged policy, not its open policy.
        if target not in current_targets:
            if target == "pr-comment" and current_targets == ["issue"]:
                target = "issue"
            else:
                continue
        if target in publications:
            continue
        if target == "issue" and not latest_config["has_issues"]:
            raise Abstain("Issue delivery requested but repository issues are disabled")
        if not approval(latest_config):
            return "suppressed"
        # A durable in-flight marker makes uncertain API writes at-most-once.
        publications[target] = {"status": "sending"}
        checkpoint()
        if target == "pr-comment":
            result = api.request(f"repos/{config['repository']}/issues/{pr['number']}/comments",
                                 {"body": body})
        else:
            result = api.request(f"repos/{config['repository']}/issues",
                                 {"title": f"NFV review of PR {pr['number']}", "body": body})
        publications[target] = {"status": "sent", "url": result["html_url"]}
        checkpoint()
    return "published" if publications else "suppressed"


def review(bundle, output, model, backend):
    """Foreground child using the NFV host's organization-billed Actions token."""
    from .cli import audit, load, propose, require_backend, review_limits, save
    from .inference_policy import hosted_organization_token
    if not hosted_organization_token():
        raise Abstain("Hosted reviews require organization billing; no PAT fallback")
    require_backend(backend)
    output.mkdir(parents=True, exist_ok=True)
    save(output / "bundle.json", bundle)
    properties = asyncio.run(propose(bundle, model, intent_only=True, output=output))
    extraction = load(output / "extraction.json")
    if extraction.get("status") == "skipped":
        save(output / "result.json", {"status": "skipped", "diagnostic": extraction["diagnostic"]})
        return
    if extraction.get("completed") is not True:
        raise Abstain("Hosted extraction incomplete")
    save(output / "proposals.json", properties)
    os.environ.update(NFV_BUNDLE=str(output / "bundle.json"), NFV_OUT=str(output), NFV_MODEL=model)
    audit(output / "proposals.json", review_limits(), backend=backend)
    save(output / "result.json", {"status": "completed"})


def run_review(bundle, output, model, backend):
    from .cli import save
    from .inference_policy import hosted_organization_token
    from .local import process_module, stop_process
    if not hosted_organization_token():
        raise Abstain("Hosted reviews require organization billing; no PAT fallback")
    output.mkdir(parents=True, exist_ok=True)
    save(output / "bundle.json", bundle)
    allowed = {"PATH", "HOME", "USERPROFILE", "SYSTEMROOT", "WINDIR", "TEMP", "TMP", "TMPDIR",
               "LANG", "LC_ALL", "LD_LIBRARY_PATH", "PYTHONPATH", "VIRTUAL_ENV",
               "NFV_HOSTED_INFERENCE_TOKEN", "NFV_HOSTED_BILLING", "NFV_HOSTED_OWNER_TYPE",
               "COPILOT_CLI_PATH", "GITHUB_ACTIONS", "GITHUB_REPOSITORY",
               "GITHUB_SERVER_URL", "GITHUB_RUN_ID", "NFV_EXPECTED_LOGIN", "NFV_ALLOW_EMU",
               "NFV_DAFNY_PATH", "NFV_Z3_PATH", "NFV_LEAN_PATH", "NFV_REVIEW_BUDGETS",
               "NFV_SIMPLIFY_REFUTATIONS", "NFV_CHECK_FIXES"}
    env = {key: value for key, value in os.environ.items() if key.upper() in allowed}
    with (output / "worker.log").open("w", encoding="utf-8") as log:
        process = subprocess.Popen(
            [sys.executable, "-P", "-m", "nfv_workflow.hosted", "_review",
             "--bundle", str(output / "bundle.json"), "--out", str(output),
             "--model", model, "--backend", backend], env=env, cwd=output,
            stdin=subprocess.DEVNULL, stdout=log, stderr=subprocess.STDOUT)
        try:
            code = process.wait(timeout=REVIEW_SECONDS)
        except subprocess.TimeoutExpired as exc:
            stop_process(process_module().Process(process.pid))
            process.wait(timeout=30)
            raise Abstain("Hosted review exceeded one hour; reservation remains charged") from exc
    if code:
        raise Abstain(f"Hosted review failed with exit {code}; inspect retained worker.log")
    result = json.loads((output / "result.json").read_text(encoding="utf-8"))
    if result.get("status") == "skipped":
        return None
    report = json.loads((output / "report.json").read_text(encoding="utf-8"))
    if result.get("status") != "completed" or report.get("completed") is not True or report.get("errors"):
        raise Abstain("Hosted review did not produce completed accepted evidence")
    return (output / "comment.md").read_text(encoding="utf-8")


def poll(api, state, host, discussion, output, model, backend, max_attempts=5, runner=run_review,
         clock=utcnow, *, pilot_pr=None):
    if not 1 <= max_attempts <= DAILY_ATTEMPTS:
        raise Abstain(f"A hosted invocation must admit between 1 and {DAILY_ATTEMPTS} attempts")
    selected = pull_request_url(pilot_pr) if pilot_pr is not None else None
    summary = {"admitted": 0, "daily_limit": DAILY_ATTEMPTS,
               "estimated_aic_per_attempt": ATTEMPT_AIC, "monthly_aic_limit": MONTHLY_AIC,
               "diagnostics": []}
    if not state.available(clock()):
        return {**summary, "status": "quota-cutoff"}
    entries = registry(state.api, host, discussion)
    summary["pending_repositories"] = sum(entry["status"] == "pending" for entry in entries.values())
    names = [name for name, entry in entries.items() if entry["status"] == "approved"]
    if selected:
        selected_name, selected_number = selected[0].lower(), selected[1]
        if selected_name not in names:
            raise Abstain("Pilot repository is not moderator-approved")
        names = [selected_name]
        summary["pilot_pr"] = pilot_pr
    registered = dict(state.value["repositories"])
    queues, configs, diagnostics = {}, {}, []

    def approval(config):
        return approved(registry(state.api, host, discussion).get(config["repository"].lower()), config)

    for name in sorted(names):
        try:
            entry = entries[name]
            if state.value["repositories"].get(name, entry["repository_id"]) != entry["repository_id"]:
                raise Abstain("Moderator registry conflicts with retained repository identity")
            config = consent(api, name, entry["repository_id"])
            if config is None:
                diagnostics.append({"repository": name, "status": "inactive", "reason": "No consent file"})
                continue
            if not approved(entry, config):
                raise Abstain("Approval must link to consent on the repository's current default branch")
            config["approval"] = entry
            state.value["repositories"][name] = config["repository_id"]
            configs[name] = config
            if selected:
                key = f"{config['repository_id']}:{selected_number}"
                if key in state.value["attempts"]:
                    raise Abstain("Pilot PR already has a lifetime attempt; never reset or retry it")
                pr = api.request(f"repos/{name}/pulls/{selected_number}")
                if not eligible(pr, name) or pr["number"] != selected_number:
                    raise Abstain("Pilot PR must be open, non-draft and from the same repository")
                pulls = [pr]
            else:
                pulls = api.pages(f"repos/{name}/pulls?state=open&sort=created&direction=asc", max_pages=10)
            queues[name] = deque(pr for pr in pulls if eligible(pr, name)
                                 and f"{config['repository_id']}:{pr['number']}" not in state.value["attempts"])
        except Abstain as exc:
            diagnostics.append({"repository": name, "status": "blocked", "reason": str(exc)})
    if registered != state.value["repositories"]:
        state.save()
    names = sorted(queues)
    last = state.value["last_repository"]
    ordered = [name for name in names if name > last] + [name for name in names if name <= last]
    circle = deque(name for name in ordered if queues[name])
    admitted = 0
    while circle and admitted < max_attempts and state.available(clock()):
        name = circle.popleft()
        pr = queues[name].popleft()
        if queues[name]:
            circle.append(name)
        config = configs[name]
        try:
            current = consent(api, name, config["repository_id"])
            if not same_policy(config, current) or not approval(current):
                queues[name].clear()
                circle = deque(item for item in circle if item != name)
                diagnostics.append({"repository": name, "status": "inactive", "reason": "Consent or approval changed"})
                continue
            latest = api.request(f"repos/{name}/pulls/{pr['number']}")
            if not eligible(latest, name):
                continue
        except Abstain as exc:
            diagnostics.append({"repository": name, "status": "blocked", "reason": str(exc)})
            continue
        key = state.reserve(config, latest, clock())
        if key is None:
            continue
        admitted += 1
        directory = output / key.replace(":", "-")
        try:
            bundle = collect_pull_request(f"https://github.com/{name}/pull/{pr['number']}", api)
            ident = bundle["identity"]
            if (ident["head_sha"] != latest["head"]["sha"]
                    or ident["base_sha"] != latest["base"]["sha"] or ident["merged"]):
                state.finish(key, "suppressed", diagnostic="PR snapshot changed during capture")
                continue
            # Source capture can outlast consent or moderator approval.
            current = consent(api, name, config["repository_id"])
            if not same_policy(config, current) or not approval(current):
                state.finish(key, "suppressed", diagnostic="Consent or approval changed before inference")
                continue
            body = runner(bundle, directory, model, backend)
            if body is None:
                state.finish(key, "skipped")
                continue
            record = state.value["attempts"][key]
            publications = record.setdefault("publications", {})
            status = publish(api, config, latest, body, state.save, publications, approval)
            state.finish(key, status)
        except (Abstain, OSError, subprocess.SubprocessError) as exc:
            state.finish(key, "failed", diagnostic=str(exc)[:1200])
            diagnostics.append({"repository": name, "pr": pr["number"], "status": "failed", "reason": str(exc)})
    return {**summary, "admitted": admitted, "diagnostics": diagnostics}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="command", required=True)
    for command in ("init", "poll"):
        p = commands.add_parser(command)
        p.add_argument("--host", required=True, help="NFV-owned repository holding signup and state")
        if command == "poll":
            p.add_argument("--discussion", type=int, required=True)
            p.add_argument("--out", type=Path, required=True)
            p.add_argument("--model", required=True)
            p.add_argument("--backend", choices=("dafny", "lean"), default="dafny")
            p.add_argument("--max-attempts", type=int, default=5)
            p.add_argument("--pilot-pr", help="Review only this approved PR URL; preserve all admission gates")
    p = commands.add_parser("_review", help=argparse.SUPPRESS)
    p.add_argument("--bundle", type=Path, required=True)
    p.add_argument("--out", type=Path, required=True)
    p.add_argument("--model", required=True)
    p.add_argument("--backend", choices=("dafny", "lean"), required=True)
    args = parser.parse_args(argv)
    try:
        if args.command == "_review":
            review(json.loads(args.bundle.read_text(encoding="utf-8")), args.out, args.model, args.backend)
            return 0
        state_token = os.environ.get("NFV_HOSTED_STATE_TOKEN")
        if not state_token:
            raise Abstain("NFV_HOSTED_STATE_TOKEN is required for durable admissions")
        state = State(GitHub(state_token), args.host)
        if args.command == "init":
            state.initialize()
            print("Initialized hosted ledger; no inference or target publication performed")
            return 0
        token = os.environ.get("NFV_HOSTED_GITHUB_TOKEN")
        if not token:
            raise Abstain("NFV-owned publication credentials are required")
        from .inference_policy import hosted_organization_token
        inference_token = hosted_organization_token()
        if not inference_token or inference_token != state_token:
            raise Abstain("Hosted inference must use the same host Actions token as admissions; no PAT fallback")
        if os.environ.get("GITHUB_REPOSITORY", "").lower() != args.host.lower():
            raise Abstain("Hosted organization billing must run in its NFV host repository")
        meta = state.api.request(f"repos/{state.host}")
        if (meta.get("owner", {}).get("type") != "Organization"
                or meta.get("full_name", "").lower() != state.host.lower()):
            raise Abstain("Hosted organization billing requires an organization-owned NFV host")
        from .cli import require_backend
        require_backend(args.backend)
        state.load()
        output = args.out.resolve()
        output.mkdir(parents=True, exist_ok=True)
        summary = poll(GitHub(token), state, args.host, args.discussion, output,
                       args.model, args.backend, args.max_attempts, pilot_pr=args.pilot_pr)
        (output / "summary.json").write_text(json.dumps(summary, indent=2), encoding="utf-8", newline="\n")
        print(json.dumps(summary))
        return int(any(item["status"] in ("failed", "blocked") for item in summary["diagnostics"]))
    except (Abstain, OSError, ValueError, KeyError, TypeError, subprocess.SubprocessError) as exc:
        print(json.dumps({"status": "error", "diagnostic": str(exc)}), file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
