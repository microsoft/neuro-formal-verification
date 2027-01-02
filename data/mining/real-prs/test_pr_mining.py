# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import unittest

import pr_mining as miner


def f(name, status="modified", additions=5, deletions=2):
    return {"filename": name, "status": status, "additions": additions, "deletions": deletions}


class FileEligibilityTests(unittest.TestCase):
    def test_modified_solver_source_is_eligible(self):
        result = miner.classify_files([f("src/math/lp/lar_solver.cpp"), f("README.md")])
        self.assertTrue(result["eligible"], result)
        self.assertEqual(result["source_files"], ["src/math/lp/lar_solver.cpp"])
        self.assertEqual(result["changed_lines"], 7)

    def test_docs_ci_bindings_and_tests_are_not_source(self):
        files = [f("README.md"), f(".github/workflows/ci.yml"), f("src/api/python/z3/z3.py"),
                 f("src/api/java/Expr.java"), f("src/test/lp.cpp"), f("scripts/mk_util.py")]
        result = miner.classify_files(files)
        self.assertFalse(result["eligible"])
        self.assertIn("no-source-change", result["reasons"])

    def test_only_new_files_is_self_contained(self):
        result = miner.classify_files([f("src/util/new_thing.cpp", status="added"),
                                       f("src/util/new_thing.h", status="added")])
        self.assertFalse(result["eligible"])
        self.assertIn("only-new-files", result["reasons"])

    def test_size_limits(self):
        many = [f(f"src/util/f{i}.cpp") for i in range(11)]
        self.assertIn("too-many-source-files", miner.classify_files(many)["reasons"])
        big = [f("src/util/a.cpp", additions=300, deletions=200)]
        self.assertIn("too-large", miner.classify_files(big)["reasons"])
        tiny = [f("src/util/a.cpp", additions=1, deletions=0)]
        self.assertIn("too-small", miner.classify_files(tiny)["reasons"])
        self.assertTrue(miner.classify_files(big, max_changed_lines=1000)["eligible"])

    def test_cpp_api_header_counts_as_source(self):
        self.assertTrue(miner.classify_files([f("src/api/c++/z3++.h")])["eligible"])

    def test_bots(self):
        self.assertTrue(miner.is_bot("dependabot[bot]"))
        self.assertTrue(miner.is_bot("github-actions"))
        self.assertFalse(miner.is_bot("NikolajBjorner"))


class ReferenceTests(unittest.TestCase):
    def kinds(self, text):
        return {(ref["pr"], ref["kind"]) for ref in miner.fix_references(text)}

    def test_revert_forms(self):
        self.assertIn((12059, "revert"), self.kinds('Revert "feat: global mutex (#12059)"'))
        self.assertIn((12059, "revert"), self.kinds("Reverts Z3Prover/z3#12059"))

    def test_regression_and_fix_forms(self):
        self.assertIn((321, "regression"), self.kinds("fix regression introduced by #321"))
        self.assertIn((321, "regression"), self.kinds("PR #321 broke model generation"))
        self.assertIn((77, "fix"), self.kinds("Fix bug in #77 when bound is strict"))
        self.assertIn((77, "fix"), self.kinds("follow-up to #77: handle negative case"))

    def test_plain_mentions_are_not_fix_references(self):
        self.assertEqual(self.kinds("Merge pull request #900 from user/branch"), set())
        self.assertEqual(self.kinds("Same idea as #12 but for strings"), set())

    def test_snippet_is_bounded(self):
        refs = miner.fix_references("x " * 500 + "fix regression from #5 " + "y " * 500)
        self.assertLessEqual(len(refs[0]["snippet"]), 240)

    def test_reverted_commits(self):
        text = "This reverts commit 0123456789abcdef0123456789abcdef01234567."
        self.assertEqual(miner.reverted_commits(text), ["0123456789abcdef0123456789abcdef01234567"])


DIFF = """\
diff --git a/src/math/lp/lar_solver.cpp b/src/math/lp/lar_solver.cpp
--- a/src/math/lp/lar_solver.cpp
+++ b/src/math/lp/lar_solver.cpp
@@ -120,3 +120,4 @@ bool lar_solver::get_bound(unsigned j, rational& r) {
-    return x;
+    if (strict) return false;
+    return x;
@@ -300 +301 @@ void lar_solver::update_column(unsigned j)
-a
+b
diff --git a/src/util/rational.h b/src/util/rational.h
--- a/src/util/rational.h
+++ b/src/util/rational.h
@@ -10,0 +11,2 @@ class rational {
+x
+y
"""


class DiffTests(unittest.TestCase):
    def test_hunks_record_new_side_ranges_and_functions(self):
        hunks = miner.diff_hunks(DIFF)
        self.assertEqual([(h["path"], h["new"], h["function"]) for h in hunks], [
            ("src/math/lp/lar_solver.cpp", (120, 123), "get_bound"),
            ("src/math/lp/lar_solver.cpp", (301, 301), "update_column"),
            ("src/util/rational.h", (11, 12), "rational"),
        ])

    def test_defect_location_candidates_are_shared_functions(self):
        fix = DIFF.split("diff --git a/src/util")[0].replace("@@ -300 +301 @@", "@@ -400 +400 @@")
        candidates = miner.defect_locations(DIFF, fix)
        self.assertEqual(candidates[0]["path"], "src/math/lp/lar_solver.cpp")
        self.assertEqual({c["function"] for c in candidates}, {"get_bound", "update_column"})
        get_bound = next(c for c in candidates if c["function"] == "get_bound")
        self.assertEqual(get_bound["lines"], [120, 123])

    def test_no_shared_file_gives_no_location(self):
        other = DIFF.replace("src/math/lp/lar_solver.cpp", "src/x.cpp").split("diff --git a/src/util")[0]
        only_rational = "diff --git a/src/util" + DIFF.split("diff --git a/src/util")[1]
        self.assertEqual(miner.defect_locations(other, only_rational), [])

    def test_namespace_context_is_not_a_function(self):
        diff = DIFF.replace("bool lar_solver::get_bound(unsigned j, rational& r) {", "namespace lp {")
        self.assertIsNone(miner.diff_hunks(diff)[0]["function"])

    def test_test_files_are_not_defect_locations(self):
        diff = DIFF.replace("src/math/lp/lar_solver.cpp", "src/test/lp.cpp")
        self.assertFalse(any(c["path"] == "src/test/lp.cpp" for c in miner.defect_locations(diff, diff)))


class CandidateAssemblyTests(unittest.TestCase):
    def pr(self, number, merged=True, user="dev", title="t", body=""):
        return {"number": number, "title": title, "body": body, "user": user,
                "merged_at": "2026-11-01T00:00:00Z" if merged else None,
                "closed_at": "2026-11-01T00:00:00Z", "base_sha": "a" * 40, "head_sha": "b" * 40}

    def test_assembles_kinds_from_all_signals(self):
        prs = [self.pr(1), self.pr(2, title="Fix regression from #1"), self.pr(3),
               self.pr(4, merged=False), self.pr(5, user="dependabot[bot]", merged=False),
               self.pr(6)]
        commits = [{"sha": "c" * 40, "message": "Revert \"x (#3)\""}]
        candidates = miner.assemble_candidates(prs, commits, changes_requested={6})
        by_number = {c["number"]: c for c in candidates}
        self.assertEqual(by_number[1]["kinds"], ["fixed-later"])
        self.assertEqual(by_number[1]["evidence"][0]["ref"], "#2")
        self.assertEqual(by_number[3]["kinds"], ["reverted"])
        self.assertEqual(by_number[3]["evidence"][0]["ref"], "c" * 40)
        self.assertEqual(by_number[4]["kinds"], ["rejected"])
        self.assertNotIn(5, by_number)                 # bot
        self.assertIn("review-round", by_number[6]["kinds"])
        self.assertEqual(by_number[2]["kinds"], ["clean-candidate"])

    def test_reference_must_be_later_than_the_pr(self):
        prs = [self.pr(10, title="Fix regression from #11"), self.pr(11)]
        prs[0]["closed_at"] = "2026-10-01T00:00:00Z"
        by_number = {c["number"]: c for c in miner.assemble_candidates(prs, [], set())}
        self.assertEqual(by_number[11]["kinds"], ["clean-candidate"])

    def test_unmerged_pr_cannot_be_clean(self):
        by_number = {c["number"]: c for c in miner.assemble_candidates([self.pr(7, merged=False)], [], set())}
        self.assertEqual(by_number[7]["kinds"], ["rejected"])


class CleanOrderTests(unittest.TestCase):
    def test_clean_candidates_window_and_order(self):
        cands = [{"number": n, "kinds": ["clean-candidate"], "merged_at": f"2026-{m:02d}-01T00:00:00Z"}
                 for n, m in ((1, 1), (2, 6), (3, 9), (4, 12))]
        cands.append({"number": 9, "kinds": ["fixed-later"], "merged_at": "2026-05-01T00:00:00Z"})
        self.assertEqual([c["number"] for c in miner.clean_pool(cands)], [1, 2, 3, 4])
        self.assertEqual([c["number"] for c in miner.clean_pool(cands, before="2026-10-01", order="newest")],
                         [3, 2, 1])
        with self.assertRaises(ValueError):
            miner.clean_pool(cands, order="random")


class IntentTests(unittest.TestCase):
    def test_fix_evidence_kind_follows_the_case_source(self):
        self.assertEqual(miner.fix_evidence("reverted", "#5"), {"kind": "reverted-by", "ref": "#5"})
        self.assertEqual(miner.fix_evidence("fixed-later", "#5"), {"kind": "fixed-by", "ref": "#5"})
        self.assertEqual(miner.fix_evidence("rejected", "abc"), {"kind": "fixed-by", "ref": "abc"})

    def test_intent_from_pr_strips_html_comments_and_bounds_size(self):
        text = miner.intent_from_pr("Title", "<!-- template -->Body " + "x" * 20000)
        self.assertTrue(text.startswith("Title\n\nBody"))
        self.assertNotIn("template", text)
        self.assertLessEqual(len(text), 12000)
        self.assertEqual(miner.intent_from_pr("Only title", None), "Only title")


if __name__ == "__main__":
    unittest.main()


class SelectCasesTests(unittest.TestCase):
    def cand(self, number, kinds, merged, eligible=True, evidence=(), later_fixes=()):
        return {"number": number, "kinds": kinds, "merged_at": merged, "files": {"eligible": eligible},
                "evidence": list(evidence), "later_fix_commits": list(later_fixes)}

    def setUp(self):
        fix = {"kind": "fixed-later", "relation": "regression", "ref": "#900"}
        revert = {"kind": "reverted", "relation": "revert", "ref": "a" * 40}
        self.candidates = [
            self.cand(1, ["fixed-later"], "2026-01-01", evidence=[fix]),
            self.cand(2, ["fixed-later", "reverted"], "2026-03-01", evidence=[fix, revert]),
            self.cand(3, ["fixed-later"], "2026-02-01", eligible=False, evidence=[fix]),
            self.cand(4, ["rejected"], None),
            self.cand(5, ["clean-candidate"], "2026-01-05"),
            self.cand(6, ["clean-candidate"], "2026-02-05"),
            self.cand(7, ["clean-candidate"], "2026-03-05", later_fixes=[{"sha": "b" * 40}]),
            self.cand(8, ["clean-candidate"], "2026-01-02"),
        ]

    def test_balanced_newest_first_with_fix_refs(self):
        chosen = miner.select_cases(self.candidates, 4, prefix="z3")
        self.assertEqual(chosen, [
            {"number": 2, "id": "z3-2", "source": "reverted", "fix_ref": "a" * 40},
            {"number": 1, "id": "z3-1", "source": "fixed-later", "fix_ref": "#900"},
            {"number": 6, "id": "z3-6", "source": "clean", "fix_ref": None},
            {"number": 5, "id": "z3-5", "source": "clean", "fix_ref": None}])

    def test_odd_counts_favour_buggy_and_existing_cases_count(self):
        chosen = miner.select_cases(self.candidates, 3, prefix="z3", existing={"z3-2"})
        self.assertEqual([c["id"] for c in chosen], ["z3-1", "z3-6"])

    def test_short_pools_return_what_is_available(self):
        self.assertEqual(len(miner.select_cases(self.candidates, 20, prefix="z3")), 5)
