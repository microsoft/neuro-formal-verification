# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import asyncio
import json
import tempfile
import unittest
from pathlib import Path

import pr_judge
import pr_mining as miner

REPO = "Z3Prover/z3"
HEAD, REVIEWED = "b" * 40, "c" * 40


def fake_gh(responses):
    def gh(*args):
        return responses.get(args[1].split("?")[0], [])
    return gh


RESPONSES = {
    f"repos/{REPO}/pulls/7/commits": [
        {"sha": REVIEWED, "commit": {"message": "first try", "author": {"date": "2026-05-01T00:00:00Z"}}},
        {"sha": HEAD, "commit": {"message": "address review", "author": {"date": "2026-05-03T00:00:00Z"}}}],
    f"repos/{REPO}/pulls/7/comments": [
        {"id": 11, "user": {"login": "rev"}, "body": "This drops the strict bound: get_bound returns 3 instead of 2.",
         "path": "src/a.cpp", "line": 12, "commit_id": REVIEWED, "original_commit_id": REVIEWED,
         "html_url": "https://github.com/Z3Prover/z3/pull/7#discussion_r11", "created_at": "2026-05-02T00:00:00Z"}],
    f"repos/{REPO}/pulls/7/reviews": [
        {"id": 21, "user": {"login": "rev"}, "state": "CHANGES_REQUESTED", "body": "Unsound, see inline.",
         "commit_id": REVIEWED, "html_url": "https://github.com/Z3Prover/z3/pull/7#pullrequestreview-21",
         "submitted_at": "2026-05-02T00:00:00Z"}],
    f"repos/{REPO}/pulls/7": {
        "number": 7, "title": "Tighten get_bound", "body": "Make bounds tighter.", "state": "closed",
        "merged_at": None, "closed_at": "2026-05-04T00:00:00Z", "user": {"login": "author"},
        "html_url": "https://github.com/Z3Prover/z3/pull/7",
        "head": {"sha": HEAD}, "base": {"sha": "a" * 40}},
    f"repos/{REPO}/issues/7/comments": [
        {"id": 31, "user": {"login": "maintainer"}, "body": "Closing: this is wrong, it breaks lp tests.",
         "html_url": "https://github.com/Z3Prover/z3/pull/7#issuecomment-31", "created_at": "2026-05-04T00:00:00Z"}],
    f"repos/{REPO}/commits/{HEAD}/check-runs": {"check_runs": [
        {"id": 41, "name": "ubuntu-build", "conclusion": "failure", "html_url": "https://ci/41"},
        {"id": 42, "name": "lint", "conclusion": "success", "html_url": "https://ci/42"}]},
}


def decision(**overrides):
    value = {"verdict": "wrong", "category": "functional-defect", "confidence": 5, "reviewed_commit": REVIEWED,
             "quotes": [{"id": "R1", "text": "get_bound returns 3 instead of 2"},
                        {"id": "I1", "text": "this is wrong, it breaks lp tests"}],
             "problem": {"path": "src/a.cpp", "function": "get_bound", "lines": [10, 14],
                        "property": "get_bound must keep the strict bound."},
             "reason": "Reviewer shows a wrong result and the maintainer closed it as wrong."}
    value.update(overrides)
    return value


class DiscussionTests(unittest.TestCase):
    def test_collects_every_message_with_stable_ids(self):
        d = pr_judge.collect_discussion(REPO, 7, gh=fake_gh(RESPONSES))
        self.assertEqual(d["pr"]["title"], "Tighten get_bound")
        self.assertEqual([c["sha"] for c in d["commits"]], [REVIEWED, HEAD])
        ids = {m["id"]: m for m in d["messages"]}
        self.assertEqual(set(ids), {"I1", "R1", "V1", "K1"})
        self.assertEqual(ids["R1"]["path"], "src/a.cpp")
        self.assertEqual(ids["V1"]["state"], "CHANGES_REQUESTED")
        self.assertEqual(ids["K1"]["body"], "ubuntu-build: failure")  # only failing checks
        self.assertEqual(ids["I1"]["url"], "https://github.com/Z3Prover/z3/pull/7#issuecomment-31")

    def test_prompt_has_messages_but_never_labels(self):
        prompt = pr_judge.build_prompt(pr_judge.collect_discussion(REPO, 7, gh=fake_gh(RESPONSES)))
        for text in ("[R1]", "src/a.cpp:12", "CHANGES_REQUESTED", "ubuntu-build: failure", REVIEWED[:12],
                     "Make bounds tighter."):
            self.assertIn(text, prompt)
        self.assertNotIn("buggy", prompt.lower().split("categories")[0])

    def test_long_bodies_are_truncated(self):
        responses = dict(RESPONSES)
        responses[f"repos/{REPO}/issues/7/comments"] = [
            {"id": 1, "user": {"login": "x"}, "body": "y" * 50_000, "html_url": "u", "created_at": "t"}]
        prompt = pr_judge.build_prompt(pr_judge.collect_discussion(REPO, 7, gh=fake_gh(responses)))
        self.assertLess(len(prompt), pr_judge.MAX_PROMPT_CHARS + 5_000)


def ci_responses(head_runs, reviewed_runs=(), closed_at="2026-05-04T00:00:00Z"):
    responses = dict(RESPONSES)
    responses[f"repos/{REPO}/pulls/7"] = {**RESPONSES[f"repos/{REPO}/pulls/7"], "closed_at": closed_at}
    responses[f"repos/{REPO}/commits/{HEAD}/check-runs"] = {"check_runs": list(head_runs)}
    responses[f"repos/{REPO}/commits/{REVIEWED}/check-runs"] = {"check_runs": list(reviewed_runs)}
    return responses


def run(name, conclusion, completed="2026-05-03T12:00:00Z"):
    return {"name": name, "conclusion": conclusion, "completed_at": completed, "html_url": f"https://ci/{name}"}


class CiSignalTests(unittest.TestCase):
    """CI evidence comes only from the PR's own check runs (read-only API; nothing is executed)."""

    def signals(self, head_runs, reviewed_runs=(), **kwargs):
        d = pr_judge.collect_discussion(REPO, 7, gh=fake_gh(ci_responses(head_runs, reviewed_runs, **kwargs)))
        return d, d["ci"]

    def test_checks_are_collected_per_commit_and_bots_are_separated(self):
        d, ci = self.signals([run("ubuntu-build", "failure"), run("agent", "failure"),
                              run("lint", "success")], [run("ubuntu-build", "success")])
        self.assertEqual([c["sha"] for c in d["commits"]], [REVIEWED, HEAD])
        self.assertEqual(ci["head_failing"], ["ubuntu-build"])
        self.assertEqual(ci["bot_failing"], ["agent"])
        self.assertEqual(ci["passed_earlier"], ["ubuntu-build"])
        self.assertTrue(pr_judge.is_bot_check("NFV audit"))
        self.assertTrue(pr_judge.is_bot_check("detection"))
        self.assertFalse(pr_judge.is_bot_check("macos-clang test"))
        for name in ("activation", "conclusion", "safe_outputs", "repository_context / handoff_context",
                     "mark-ready", "dispatch", "nfv_admission"):
            self.assertTrue(pr_judge.is_bot_check(name), name)
        for name in ("Ubuntu build - cmake - debugGcc", "Compare exact traces", "build-test (macos-latest, 5)",
                     "MacOS build with CMake", "Trace (msvc)"):
            self.assertFalse(pr_judge.is_bot_check(name), name)
        # Bot-check failures are not offered as quotable CI evidence.
        self.assertEqual([m["body"] for m in d["messages"] if m["id"].startswith("K")], ["ubuntu-build: failure"])

    def test_failures_fixed_by_a_later_commit_are_recovered(self):
        d, ci = self.signals([run("ubuntu-build", "success")], [run("ubuntu-build", "failure")])
        self.assertEqual(ci["head_failing"], [])
        self.assertEqual(ci["recovered"], ["ubuntu-build"])

    def test_breadth_and_time_to_close(self):
        d, ci = self.signals([run("ubuntu-gcc", "failure"), run("macos-clang", "failure"),
                              run("windows-msvc", "timed_out")], closed_at="2026-05-04T00:00:00Z")
        self.assertEqual(ci["head_failing"], ["macos-clang", "ubuntu-gcc", "windows-msvc"])
        self.assertEqual(ci["hours_failure_to_close"], 12.0)

    def test_other_pr_references_are_listed(self):
        responses = ci_responses([run("ubuntu-build", "failure")])
        responses[f"repos/{REPO}/issues/7/comments"] = [
            {"id": 5, "user": {"login": "m"}, "body": "Superseded by #12, see also Z3Prover/z3#13.",
             "html_url": "u", "created_at": "t"}]
        d = pr_judge.collect_discussion(REPO, 7, gh=fake_gh(responses))
        self.assertEqual(d["ci"]["referenced_prs"], [12, 13])

    def test_prompt_shows_ci_timeline_and_signals(self):
        d, _ = self.signals([run("ubuntu-build", "failure"), run("agent", "failure")],
                            [run("ubuntu-build", "success")])
        prompt = pr_judge.build_prompt(d)
        for text in ("CI by commit", f"{REVIEWED[:12]}: ubuntu-build=success", "agent=failure (bot)",
                     "failing build/test jobs on the last commit: ubuntu-build",
                     "passed on an earlier commit of this PR: ubuntu-build", "hours from failure to close: 12"):
            self.assertIn(text, prompt)

    def test_rubric_accepts_failing_ci_without_demanding_every_signal(self):
        for phrase in ("failing-test", "passed on an earlier commit", "bot", "already broken", "superseded",
                       "do not require"):
            self.assertIn(phrase, pr_judge.SYSTEM)


class ParseTests(unittest.TestCase):
    def setUp(self):
        self.d = pr_judge.collect_discussion(REPO, 7, gh=fake_gh(RESPONSES))

    def parse(self, value):
        return pr_judge.parse_decision(json.dumps(value), self.d)

    def test_valid_decision_and_fenced_json(self):
        self.assertEqual(self.parse(decision())["category"], "functional-defect")
        fenced = "```json\n" + json.dumps(decision()) + "\n```"
        self.assertEqual(pr_judge.parse_decision(fenced, self.d)["confidence"], 5)

    def test_quotes_must_be_exact_text_of_the_cited_message(self):
        for quotes in ([{"id": "R1", "text": "returns 4"}], [{"id": "I1", "text": "get_bound returns 3"}],
                       [{"id": "X9", "text": "wrong"}], []):
            with self.subTest(quotes=quotes), self.assertRaises(ValueError):
                self.parse(decision(quotes=quotes))
        # Whitespace differences are tolerated.
        self.parse(decision(quotes=[{"id": "R1", "text": "get_bound   returns 3\ninstead of 2"}]))

    def test_problem_verdict_category_and_reviewed_commit_rules(self):
        for bad in (dict(problem=None), dict(problem={"path": "src/a.cpp", "property": ""}),
                    dict(reviewed_commit="d" * 40), dict(verdict="maybe"), dict(confidence=9),
                    dict(category="superseded"),  # not a kind of wrongness
                    dict(verdict="not-wrong", category="functional-defect")):
            with self.subTest(bad=bad), self.assertRaises(ValueError):
                self.parse(decision(**bad))
        superseded = self.parse(decision(verdict="not-wrong", category="superseded", problem=None,
                                         reviewed_commit=None))
        self.assertIsNone(superseded["problem"])
        unclear = self.parse(decision(verdict="unclear", category="unclear", problem=None))
        self.assertEqual(unclear["verdict"], "unclear")

    def test_wrongness_outside_nfv_scope_is_kept_and_needs_no_code_location(self):
        # Any confident "wrong" counts, e.g. a performance regression or a wrong approach.
        for category in pr_judge.WRONG_CATEGORIES:
            with self.subTest(category=category):
                parsed = self.parse(decision(category=category, problem={"property": "It is wrong."}))
                self.assertEqual(parsed["problem"], {"path": "", "function": "", "lines": None,
                                                     "property": "It is wrong."})

    def test_included_only_when_confidently_wrong(self):
        self.assertTrue(pr_judge.is_buggy(decision()))
        self.assertTrue(pr_judge.is_buggy(decision(category="performance-regression", confidence=4)))
        # Requirement: confidence 3 or above is enough by default.
        self.assertTrue(pr_judge.is_buggy(decision(confidence=3)))
        self.assertFalse(pr_judge.is_buggy(decision(confidence=2)))
        self.assertFalse(pr_judge.is_buggy(decision(confidence=3), min_confidence=4))
        for verdict in ("not-wrong", "unclear"):
            self.assertFalse(pr_judge.is_buggy(decision(verdict=verdict, category="stale")))
        self.assertFalse(pr_judge.is_buggy(None))


class JudgeRunTests(unittest.TestCase):
    def candidates(self):
        return [{"number": 7, "kinds": ["rejected"], "closed_at": "2026-05-04T00:00:00Z",
                 "files": {"eligible": True}},
                {"number": 8, "kinds": ["rejected"], "closed_at": "2026-05-05T00:00:00Z",
                 "files": {"eligible": False}},
                {"number": 9, "kinds": ["fixed-later"], "merged_at": "2026-05-01T00:00:00Z",
                 "files": {"eligible": True}},
                {"number": 10, "kinds": ["rejected"], "closed_at": "2026-05-06T00:00:00Z",
                 "files": {"eligible": True}}]

    def run_judge(self, out, answers, **kwargs):
        asked = []

        async def ask(system, prompt):
            asked.append(prompt)
            return answers.pop(0)

        responses = dict(RESPONSES)
        for key, value in list(RESPONSES.items()):
            responses[key.replace("/7", "/10")] = value if not key.endswith("pulls/7") else {**value, "number": 10}
        rows = asyncio.run(pr_judge.judge_closed(self.candidates(), REPO, ask, model="judge-x", out=out,
                                                 gh=fake_gh(responses), parallel=1, **kwargs))
        return rows, asked

    def test_judges_eligible_closed_prs_newest_first_and_caches(self):
        with tempfile.TemporaryDirectory() as tmp:
            out = Path(tmp) / "closed-prs.jsonl"
            rows, asked = self.run_judge(out, [json.dumps(decision()), json.dumps(
                decision(verdict="not-wrong", category="stale", problem=None))])
            self.assertEqual([r["number"] for r in rows], [10, 7])
            self.assertEqual(len(asked), 2)
            self.assertEqual([r["buggy"] for r in rows], [True, False])
            self.assertEqual(rows[0]["model"], "judge-x")
            self.assertEqual(rows[0]["rubric"], pr_judge.RUBRIC_VERSION)
            rows, asked = self.run_judge(out, [])
            self.assertEqual((rows, asked), ([], []))
            latest = pr_judge.load_judgments(out)
            self.assertEqual(set(latest), {7, 10})

    def test_threshold_is_applied_when_reading_the_cache(self):
        with tempfile.TemporaryDirectory() as tmp:
            out = Path(tmp) / "closed-prs.jsonl"
            self.run_judge(out, [json.dumps(decision(confidence=3)), json.dumps(decision(confidence=3))],
                           min_confidence=4)
            self.assertFalse(any(r["buggy"] for r in pr_judge.load_judgments(out).values()))
            self.assertTrue(all(r["buggy"] for r in pr_judge.load_judgments(out, min_confidence=3).values()))

    def test_limit_and_one_retry_on_invalid_answers(self):
        with tempfile.TemporaryDirectory() as tmp:
            out = Path(tmp) / "closed-prs.jsonl"
            rows, asked = self.run_judge(out, ["not json", json.dumps(decision(quotes=[{"id": "R1", "text": "nope"}]))],
                                         limit=1)
            self.assertEqual(len(asked), 2)
            self.assertIsNone(rows[0]["decision"])
            self.assertFalse(rows[0]["buggy"])
            self.assertIn("error", rows[0])
            # An invalid row is retried by a later run.
            rows, asked = self.run_judge(out, [json.dumps(decision())], limit=1)
            self.assertTrue(rows[0]["buggy"])

    def test_prs_without_discussion_are_dropped_without_asking(self):
        empty = {key: value for key, value in RESPONSES.items() if key.endswith(("pulls/7", "/commits"))}
        with tempfile.TemporaryDirectory() as tmp:
            asked = []

            async def ask(system, prompt):
                asked.append(prompt)
                return json.dumps(decision())

            rows = asyncio.run(pr_judge.judge_closed(self.candidates()[:1], REPO, ask, model="m",
                                                     out=Path(tmp) / "c.jsonl", gh=fake_gh(empty)))
        self.assertEqual(asked, [])
        self.assertEqual((rows[0]["decision"]["verdict"], rows[0]["decision"]["category"]),
                         ("unclear", "no-discussion"))
        self.assertFalse(rows[0]["buggy"])


class SelectWithClosedTests(unittest.TestCase):
    def test_judged_buggy_closed_prs_join_the_buggy_pool(self):
        candidates = [
            {"number": 1, "kinds": ["fixed-later"], "merged_at": "2026-01-01", "files": {"eligible": True},
             "evidence": [{"kind": "fixed-later", "ref": "#900"}]},
            {"number": 7, "kinds": ["rejected"], "merged_at": None, "closed_at": "2026-05-04",
             "files": {"eligible": True}, "evidence": []},
            {"number": 8, "kinds": ["rejected"], "merged_at": None, "closed_at": "2026-05-05",
             "files": {"eligible": True}, "evidence": []},
            {"number": 5, "kinds": ["clean-candidate"], "merged_at": "2026-01-05", "files": {"eligible": True},
             "evidence": []}]
        judgments = {7: {"buggy": True, "decision": decision()}, 8: {"buggy": False, "decision": decision()}}
        chosen = miner.select_cases(candidates, 4, prefix="z3", closed_judgments=judgments)
        self.assertEqual(chosen, [
            {"number": 7, "id": "z3-7", "source": "rejected", "fix_ref": None, "head": REVIEWED},
            {"number": 1, "id": "z3-1", "source": "fixed-later", "fix_ref": "#900"},
            {"number": 5, "id": "z3-5", "source": "clean", "fix_ref": None}])
        self.assertNotIn(7, [c["number"] for c in miner.select_cases(candidates, 4, prefix="z3")])

    def test_judged_closed_prs_fill_buggy_slots_before_merged_ones(self):
        candidates = [
            {"number": 1, "kinds": ["reverted"], "merged_at": "2026-09-01", "files": {"eligible": True},
             "evidence": [{"kind": "reverted", "ref": "#900"}]},
            {"number": 7, "kinds": ["rejected"], "merged_at": None, "closed_at": "2026-02-01",
             "files": {"eligible": True}, "evidence": []},
            {"number": 5, "kinds": ["clean-candidate"], "merged_at": "2026-01-05", "files": {"eligible": True},
             "evidence": []}]
        judgments = {7: {"buggy": True, "decision": decision()}}
        chosen = miner.select_cases(candidates, 2, prefix="z3", closed_judgments=judgments)
        self.assertEqual([c["number"] for c in chosen], [7, 5])
        chosen = miner.select_cases(candidates, 4, prefix="z3", closed_judgments=judgments)
        self.assertEqual([c["number"] for c in chosen], [7, 1, 5])


class CaseFromJudgmentTests(unittest.TestCase):
    def test_defect_and_evidence_come_from_the_judgment(self):
        """The case defect records the kind of wrongness, so results can be split by NFV scope."""
        d = pr_judge.collect_discussion(REPO, 7, gh=fake_gh(RESPONSES))
        row = {"number": 7, "buggy": True, "decision": pr_judge.parse_decision(json.dumps(decision()), d),
               "model": "judge-x", "rubric": pr_judge.RUBRIC_VERSION, "messages": pr_judge.message_urls(d)}
        defect = pr_judge.defect_from_judgment(row)
        self.assertEqual((defect["path"], defect["function"], defect["lines"]), ("src/a.cpp", "get_bound", [10, 14]))
        self.assertEqual(defect["property"], "get_bound must keep the strict bound.")
        self.assertEqual(defect["evidence"], [
            {"kind": "review-comment", "ref": "https://github.com/Z3Prover/z3/pull/7#discussion_r11",
             "quote": "get_bound returns 3 instead of 2"},
            {"kind": "issue-comment", "ref": "https://github.com/Z3Prover/z3/pull/7#issuecomment-31",
             "quote": "this is wrong, it breaks lp tests"}])
        self.assertEqual(defect["label_judge"], {"model": "judge-x", "rubric": pr_judge.RUBRIC_VERSION,
                                                 "verdict": "wrong", "category": "functional-defect",
                                                 "confidence": 5,
                                                 "reason": decision()["reason"]})


if __name__ == "__main__":
    unittest.main()
