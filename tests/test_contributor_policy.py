# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import json
from pathlib import Path
import subprocess
import textwrap
import unittest


ROOT = Path(__file__).resolve().parents[1]
WORKFLOW = ROOT / ".github" / "workflows" / "contributor-draft-policy.yml"
HARNESS = r"""
const fs = require('node:fs');
const input = JSON.parse(fs.readFileSync(0, 'utf8'));
const calls = [];
const github = {
  rest: {
    pulls: { get: async args => {
      calls.push(['get', args]);
      return { data: input.pr };
    } },
    repos: { getCollaboratorPermissionLevel: async args => {
      calls.push(['permission', args]);
      if (input.permissionError) throw new Error('Permission lookup failed');
      return { data: { permission: input.permissions[args.username] } };
    } },
    issues: { listEventsForTimeline: 'timeline' },
  },
  paginate: async (method, args) => {
    calls.push([method, args]);
    if (input.timelineError) throw new Error('Timeline lookup failed');
    return input.events;
  },
  graphql: async (query, args) => {
    calls.push(['graphql', { query, ...args }]);
    if (input.mutationError) throw new Error('Conversion denied');
    return { convertPullRequestToDraft: {
      pullRequest: { isDraft: input.confirmDraft },
    } };
  },
};
const context = {
  repo: { owner: 'microsoft', repo: 'neuro-formal-verification' },
  payload: { pull_request: { number: 12, draft: false } },
};
const core = { summary: {
  addRaw: function(text) { calls.push(['summary', text]); return this; },
  write: async () => {},
}, setOutput: (name, value) => calls.push(['output', { name, value }]),
notice: text => calls.push(['notice', text]) };
if (input.context) Object.assign(context, input.context);
const AsyncFunction = Object.getPrototypeOf(async function() {}).constructor;
(async () => {
  let error;
  try { await new AsyncFunction('github', 'context', 'core', input.script)(github, context, core); }
  catch (exc) { error = exc.message; }
  process.stdout.write(JSON.stringify({ calls, error }));
})();
"""


class ContributorPolicyTests(unittest.TestCase):
    def run_policy(self, *, permission="read", events=(), **overrides):
        source = WORKFLOW.read_text(encoding="utf-8")
        script = textwrap.dedent(source.split("          script: |\n", 1)[1])
        payload = {
            "script": overrides.pop("script", script),
            "pr": {"state": "open", "draft": False, "node_id": "PR_test",
                   "user": {"login": "contributor"}},
            "permissions": {"contributor": permission, "writer": "write"},
            "events": events,
            "confirmDraft": True,
            **overrides,
        }
        result = subprocess.run(
            ["node", "-e", HARNESS], input=json.dumps(payload),
            capture_output=True, text=True, check=True, cwd=ROOT,
        )
        return json.loads(result.stdout)

    def assert_converted(self, result):
        self.assertNotIn("error", result)
        mutations = [args for method, args in result["calls"] if method == "graphql"]
        self.assertEqual(len(mutations), 1)
        self.assertEqual(mutations[0]["id"], "PR_test")
        self.assertIn("convertPullRequestToDraft", mutations[0]["query"])
        self.assertEqual(result["calls"][-1][0], "summary")

    def test_nonwriters_including_triagers_and_agents_are_converted(self):
        for permission in ("none", "read", "triage"):
            with self.subTest(permission=permission):
                self.assert_converted(self.run_policy(permission=permission))

    def test_writers_are_exempt(self):
        for permission in ("write", "maintain", "admin"):
            with self.subTest(permission=permission):
                result = self.run_policy(permission=permission)
                self.assertNotIn("error", result)
                self.assertEqual([method for method, _ in result["calls"]],
                                 ["get", "permission"])

    def test_live_draft_or_closed_pr_is_not_mutated(self):
        for fields in ({"state": "closed", "draft": False},
                       {"state": "open", "draft": True}):
            with self.subTest(fields=fields):
                result = self.run_policy(pr=fields)
                self.assertEqual([method for method, _ in result["calls"]], ["get"])

    def test_writer_promotion_survives_delayed_open_or_reopen_events(self):
        result = self.run_policy(events=[
            {"event": "ready_for_review", "actor": {"login": "writer"}},
            {"event": "commented", "actor": {"login": "contributor"}},
        ])
        self.assertNotIn("error", result)
        self.assertNotIn("graphql", [method for method, _ in result["calls"]])
        self.assertEqual(result["calls"][-1][1]["username"], "writer")

    def test_new_nonwriter_promotion_cannot_reuse_old_writer_authorization(self):
        self.assert_converted(self.run_policy(events=[
            {"event": "ready_for_review", "actor": {"login": "writer"}},
            {"event": "converted_to_draft", "actor": {"login": "contributor"}},
            {"event": "ready_for_review", "actor": {"login": "contributor"}},
        ]))

    def test_missing_promotion_actor_does_not_authorize_review(self):
        self.assert_converted(self.run_policy(events=[
            {"event": "ready_for_review", "actor": None},
        ]))

    def test_api_errors_and_unconfirmed_mutations_are_visible_failures(self):
        for fields, message in (
            ({"permissionError": True}, "Permission lookup failed"),
            ({"permission": None}, "Could not determine repository write permission"),
            ({"timelineError": True}, "Timeline lookup failed"),
            ({"mutationError": True}, "Conversion denied"),
            ({"confirmDraft": False}, "Could not confirm conversion to draft"),
        ):
            with self.subTest(fields=fields):
                result = self.run_policy(**fields)
                self.assertEqual(result["error"], message)
                self.assertNotIn("summary", [method for method, _ in result["calls"]])

    def test_privileged_workflow_never_loads_pr_code_or_inference(self):
        source = WORKFLOW.read_text(encoding="utf-8")
        self.assertIn("pull_request_target:\n    types: [opened, reopened, ready_for_review]", source)
        self.assertIn("permissions: {}\n", source)
        self.assertIn("      pull-requests: write\n", source)
        self.assertNotIn("actions/checkout", source)
        self.assertNotIn("secrets.", source)
        self.assertNotIn("github.event.pull_request.", source.split("script: |\n", 1)[1])
        self.assertEqual(source.count("uses:"), 1)
        self.assertIn("if: github.repository == 'microsoft/neuro-formal-verification'", source)

    def test_inference_gate_requires_writer_author_or_writer_ready_event(self):
        source = (ROOT / ".github" / "workflows" / "nfv-pr-review.md").read_text(encoding="utf-8")
        block = source.split("        id: contributor_policy\n", 1)[1]
        script = textwrap.dedent(block.split("          script: |\n", 1)[1]
                                 .split("      - uses:", 1)[0])
        for author, action, actor, expected in (
            ("read", "opened", "contributor", "false"),
            ("triage", "ready_for_review", "contributor", "false"),
            ("none", "ready_for_review", "contributor", "false"),
            ("write", "opened", "contributor", "true"),
            ("maintain", "opened", "contributor", "true"),
            ("admin", "opened", "contributor", "true"),
            ("read", "opened", "writer", "false"),
            ("read", "ready_for_review", "writer", "true"),
        ):
            with self.subTest(author=author, action=action, actor=actor):
                result = self.run_policy(permission=author, script=script, context={
                    "actor": actor,
                    "payload": {"action": action, "pull_request": {
                        "number": 12, "user": {"login": "contributor"},
                    }},
                })
                self.assertNotIn("error", result)
                self.assertIn(["output", {"name": "allowed", "value": expected}], result["calls"])
        result = self.run_policy(script=script, permissionError=True, context={
            "payload": {"action": "opened", "pull_request": {
                "user": {"login": "contributor"},
            }},
        })
        self.assertIn("error", result)
        self.assertNotIn("output", [method for method, _ in result["calls"]])


if __name__ == "__main__":
    unittest.main()
