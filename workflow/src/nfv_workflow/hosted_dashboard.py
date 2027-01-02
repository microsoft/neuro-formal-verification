# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Read-only static dashboard of durable hosted PR-review attempts."""

from __future__ import annotations

import argparse
from collections import Counter
from datetime import datetime, timezone
from html import escape
import json
from pathlib import Path
import re

from .github import Abstain, GitHub, sha
from .hosted import REPO_PATTERN, State, repo_name, unique_object


def load_kinds(path):
    kinds = json.loads(Path(path).read_text(encoding="utf-8"), object_pairs_hook=unique_object)
    if not isinstance(kinds, dict):
        raise Abstain("Dashboard PR kinds must be a URL-to-kind object")
    for url, kind in kinds.items():
        if (not re.fullmatch(rf"https://github\.com/{REPO_PATTERN}/pull/[1-9][0-9]*", url)
                or kind not in ("pilot", "regular")):
            raise Abstain("Invalid dashboard PR kind; use canonical PR URLs and pilot or regular")
    return kinds


def dashboard_data(state, generated_at, kinds):
    state.validate()
    rows = []
    for key, record in state.value["attempts"].items():
        repo_id, number = key.split(":")
        consent = record.get("consent")
        if not isinstance(consent, dict):
            raise Abstain("Dashboard attempt is missing its captured repository")
        name = repo_name(consent.get("repository"))
        registered = state.value["repositories"].get(name.lower())
        if registered != int(repo_id):
            raise Abstain("Dashboard attempt conflicts with the retained repository identity")
        publications = record.get("publications", {})
        if not isinstance(publications, dict):
            raise Abstain("Invalid dashboard publication receipts")
        reports = []
        sending = False
        for kind, receipt in publications.items():
            if kind not in ("pr-comment", "issue") or not isinstance(receipt, dict):
                raise Abstain("Invalid dashboard publication receipt")
            sending |= receipt.get("status") == "sending"
            if receipt.get("status") != "sent":
                continue
            url = receipt.get("url")
            destination = f"pull/{number}" if kind == "pr-comment" else r"issues/[1-9][0-9]*"
            if (not isinstance(url, str) or not re.fullmatch(
                    rf"https://github\.com/{re.escape(name)}/{destination}"
                    r"(?:#issuecomment-[1-9][0-9]*)?", url)):
                raise Abstain("Dashboard report URL does not match the reviewed repository")
            reports.append({"kind": kind, "url": url})
        diagnostic = record.get("diagnostic", "")
        if not isinstance(diagnostic, str):
            raise Abstain("Invalid dashboard diagnostic")
        pr_url = f"https://github.com/{name}/pull/{number}"
        rows.append({
            "repository": name, "number": int(number),
            "pr_url": pr_url, "kind": kinds.get(pr_url, "unclassified"),
            "at": record["at"], "status": record["status"],
            "head_sha": sha(record.get("head_sha")),
            "reports": reports, "publication_uncertain": sending,
            "diagnostic": diagnostic,
        })
    rows.sort(key=lambda row: (row["at"], row["repository"].lower(), row["number"]), reverse=True)
    return {"repository": state.host, "ledger_blob_sha": sha(state.oid),
            "generated_at": generated_at, "counts": dict(Counter(row["status"] for row in rows)),
            "attempts": rows}


def render(data):
    home = f"https://github.com/{data['repository']}"
    rows = []
    for row in data["attempts"]:
        reports = " ".join(
            f'<a href="{escape(report["url"], quote=True)}">{escape(report["kind"])}</a>'
            for report in row["reports"]) or "Not published"
        status = row["status"]
        note = row["diagnostic"]
        if row["publication_uncertain"]:
            note = "Publication receipt unresolved; do not retry automatically. " + note
        rows.append(
            f'<tr data-status="{escape(status, quote=True)}" data-kind="{row["kind"]}">'
            f'<td><a href="{escape(row["pr_url"], quote=True)}">'
            f'{escape(row["repository"])}#{row["number"]}</a></td>'
            f'<td>{"Pilot/test" if row["kind"] == "pilot" else row["kind"].capitalize()}</td>'
            f'<td>{escape(row["at"])}</td><td>{escape(status)}</td>'
            f'<td><code>{row["head_sha"][:12]}</code></td>'
            f'<td>{reports}</td><td>{escape(note)}</td></tr>')
    counts = " &middot; ".join(
        f"{escape(status)}: <strong>{data['counts'].get(status, 0)}</strong>"
        for status in ("published", "reserved", "failed", "suppressed", "skipped"))
    table = "\n".join(rows) or '<tr><td colspan="7">No hosted attempts recorded yet.</td></tr>'
    return f"""<!doctype html>
<html lang="en"><head><meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>NFV hosted PR reviews</title>
<style>
:root {{ color-scheme: light dark; font-family: system-ui, sans-serif; }}
body {{ margin: auto; max-width: 1400px; padding: 24px; line-height: 1.5; }}
a {{ color: light-dark(#0969da, #58a6ff); }}
nav {{ display: flex; gap: 24px; flex-wrap: wrap; }}
.table-wrap {{ overflow-x: auto; }}
table {{ border-collapse: collapse; width: 100%; margin-top: 20px; }}
th, td {{ padding: 12px; border-bottom: 1px solid #8886; text-align: left; vertical-align: top; }}
td:last-child {{ min-width: 220px; overflow-wrap: anywhere; }}
input, select {{ font: inherit; padding: 8px; margin: 6px; }}
[hidden] {{ display: none; }}
footer {{ margin-top: 32px; font-size: .9em; }}
</style></head><body>
<nav><a href="index.html">Benchmark leaderboard</a>
<a href="{home}/actions/workflows/nfv-hosted.yml">Hosted workflow runs</a>
<a href="{home}/blob/nfv-hosted-state/hosted-state.json">Durable ledger</a></nav>
<main><h1>NFV hosted PR reviews</h1>
<p>All recorded hosted attempts, including failures and suppressed publication.
Results in linked reports apply to translated models under their assumptions,
not source-code correctness or confirmed source bugs.</p>
<p>{counts}</p>
<label>Find repository or PR <input id="search" type="search" placeholder="owner/repository"></label>
<label>Status <select id="status"><option value="">All attempts</option>
<option>published</option><option>reserved</option><option>failed</option>
<option>suppressed</option><option>skipped</option></select></label>
<label>PR kind <select id="kind"><option value="">All kinds</option>
<option value="pilot">Pilot/test</option><option value="regular">Regular</option>
<option value="unclassified">Unclassified</option></select></label>
<p id="visible" aria-live="polite"></p>
<div class="table-wrap"><table><thead><tr><th scope="col">PR</th>
<th scope="col">Kind</th>
<th scope="col">Admitted (UTC)</th><th scope="col">Status</th>
<th scope="col">Reviewed head</th><th scope="col">Report</th><th scope="col">Diagnostic</th>
</tr></thead><tbody>{table}</tbody></table></div>
<h2>Reading the dashboard</h2>
<p><strong>published</strong> records delivery, not a proof verdict.
<strong>reserved</strong> may be running or interrupted; it is not proof of completion.
<strong>failed</strong> records an operational failure.
<strong>suppressed</strong> means publication was withheld.
<strong>skipped</strong> means the worker returned no report.
Open the report for property outcomes and assumptions. Unattempted PRs and
repository-installed NFV reviews are not included. Attempts are never reset or retried here.</p>
<p>PR kinds are operator-maintained metadata, independent of review acceptance.
Pilot/test PRs were created to exercise the service and may contain genuine fixes.
Unclassified does not mean regular: no kind has been assigned.</p>
</main><footer>Generated {escape(data["generated_at"])} from ledger blob
<code>{data["ledger_blob_sha"]}</code>.
Refreshes after hosted polling runs, including failed runs; deployment can lag.
No inference, source execution, proof reruns or target writes occur during generation.
<a href="hosted.json">Download dashboard data</a>.</footer>
<script>
const search = document.getElementById('search');
const status = document.getElementById('status');
const kind = document.getElementById('kind');
const rows = Array.from(document.querySelectorAll('tbody tr[data-status]'));
function filter() {{
  let count = 0;
  for (const row of rows) {{
    row.hidden = (status.value && row.dataset.status !== status.value) ||
      (kind.value && row.dataset.kind !== kind.value) ||
      !row.cells[0].textContent.toLowerCase().includes(search.value.toLowerCase());
    if (!row.hidden) count++;
  }}
  document.getElementById('visible').textContent = count + ' of ' + rows.length + ' attempts shown';
}}
search.addEventListener('input', filter);
status.addEventListener('change', filter);
kind.addEventListener('change', filter);
filter();
</script></body></html>
"""


def build_site(api, host, output, kinds_path):
    kinds = load_kinds(kinds_path)
    state = State(api, host)
    state.load()
    data = dashboard_data(state, datetime.now(timezone.utc).replace(microsecond=0).isoformat(), kinds)
    html = render(data)
    output = Path(output)
    output.mkdir(parents=True, exist_ok=True)
    (output / "hosted.html").write_text(html, encoding="utf-8", newline="\n")
    (output / "hosted.json").write_text(
        json.dumps(data, indent=2, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    return data


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repository", required=True)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--kinds", type=Path, required=True)
    args = parser.parse_args(argv)
    build_site(GitHub(), args.repository, args.out, args.kinds)


if __name__ == "__main__":
    main()
