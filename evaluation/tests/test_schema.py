# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import unittest

from evaluation.real_prs import schema
from evaluation.tests.helpers import buggy_case, clean_case


class ValidateCaseTests(unittest.TestCase):
    def test_confirmed_buggy_and_clean_cases_are_valid(self):
        self.assertEqual(schema.validate_case(buggy_case()), [])
        self.assertEqual(schema.validate_case(clean_case()), [])

    def test_shas_must_be_distinct_full_hex(self):
        self.assertTrue(schema.validate_case(buggy_case(base_sha="abc")))
        self.assertTrue(schema.validate_case(buggy_case(head_sha="a" * 40)))  # same as base

    def test_label_and_source_must_agree(self):
        self.assertTrue(schema.validate_case(buggy_case(source="clean")))
        self.assertTrue(schema.validate_case(clean_case(source="fixed-later")))
        self.assertTrue(schema.validate_case(buggy_case(label="maybe")))

    def test_clean_case_has_no_defect(self):
        bad = clean_case(defect=buggy_case()["defect"])
        self.assertTrue(schema.validate_case(bad))

    def test_confirmed_buggy_case_needs_complete_defect(self):
        for field in ("path", "function", "property"):
            defect = {**buggy_case()["defect"], field: ""}
            with self.subTest(field=field):
                self.assertTrue(schema.validate_case(buggy_case(defect=defect)))
        defect = {**buggy_case()["defect"], "evidence": []}
        self.assertTrue(schema.validate_case(buggy_case(defect=defect)))

    def test_draft_buggy_case_may_have_incomplete_defect(self):
        defect = {**buggy_case()["defect"], "function": "", "property": ""}
        case = buggy_case(label_status="inferred", defect=defect)
        self.assertEqual(schema.validate_case(case), [])

    def test_defect_lines_are_an_ordered_pair(self):
        defect = {**buggy_case()["defect"], "lines": [20, 10]}
        self.assertTrue(schema.validate_case(buggy_case(defect=defect)))

    def test_label_status_values(self):
        for status in ("inferred", "confirmed", "rejected"):
            with self.subTest(status=status):
                self.assertEqual(schema.validate_case(buggy_case(label_status=status)), [])
        for status in ("done", "needs-human-review", "excluded"):
            with self.subTest(status=status):
                self.assertTrue(schema.validate_case(buggy_case(label_status=status)))


class EvidenceDiffFieldTests(unittest.TestCase):
    def test_evidence_diff_must_be_a_relative_path_inside_the_case(self):
        for diff, ok in (("evidence/0.diff", True), ("../x.diff", False), ("/etc/passwd", False),
                         ("evidence/../../x", False), ("", False)):
            defect = {**buggy_case()["defect"], "evidence": [{"kind": "fixed-by", "ref": "#7", "diff": diff}]}
            with self.subTest(diff=diff):
                self.assertEqual(schema.validate_case(buggy_case(defect=defect)) == [], ok)


if __name__ == "__main__":
    unittest.main()
