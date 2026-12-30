# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import tempfile
import unittest
from pathlib import Path

from evaluation.real_prs import schema
from evaluation.tests.helpers import buggy_case, clean_case, write_case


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


class LoadCaseTests(unittest.TestCase):
    def test_load_and_iterate_cases(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("z3-1"))
            write_case(tmp, clean_case("z3-2"))
            write_case(tmp, clean_case("z3-3", label_status="rejected"))
            ids = [case["id"] for _, case in schema.iter_cases(tmp)]
            self.assertEqual(ids, ["z3-1", "z3-2"])
            ids = [case["id"] for _, case in schema.iter_cases(tmp, include_rejected=True)]
            self.assertEqual(ids, ["z3-1", "z3-2", "z3-3"])

    def test_id_must_match_directory(self):
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case("z3-1"))
            directory.rename(Path(tmp) / "cases" / "other")
            with self.assertRaises(schema.CaseError):
                schema.load_case(Path(tmp) / "cases" / "other")

    def test_intent_must_exist_and_respect_nfv_budget(self):
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case(), intent="  ")
            with self.assertRaises(schema.CaseError):
                schema.load_case(directory)
            (directory / "intent.md").write_text("x" * 12001, encoding="utf-8")
            with self.assertRaises(schema.CaseError):
                schema.load_case(directory)
            (directory / "intent.md").unlink()
            with self.assertRaises(schema.CaseError):
                schema.load_case(directory)


class WriteCaseTests(unittest.TestCase):
    def test_write_case_validates_and_refuses_overwrite(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = schema.write_case(tmp, buggy_case(), "Intent text")
            self.assertEqual(schema.load_case(path)["id"], "z3-1001")
            with self.assertRaises(schema.CaseError):
                schema.write_case(tmp, buggy_case(), "Intent text")
            with self.assertRaises(schema.CaseError):
                schema.write_case(tmp, buggy_case("z3-9", label="nope"), "Intent")
            self.assertFalse((Path(tmp) / "cases" / "z3-9").exists())


if __name__ == "__main__":
    unittest.main()
