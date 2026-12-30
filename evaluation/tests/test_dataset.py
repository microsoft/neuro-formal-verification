# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import json
import subprocess
import tempfile
import unittest
from pathlib import Path

from evaluation.real_prs import dataset, schema
from evaluation.tests.helpers import BASE, HEAD, buggy_case, clean_case, write_case, write_dataset


class LoadDatasetTests(unittest.TestCase):
    def test_loads_metadata_repositories_and_cases(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("z3-1"))
            write_case(tmp, clean_case("z3-2"))
            write_case(tmp, clean_case("z3-3", label_status="rejected"))
            ds = dataset.load_dataset(tmp)
            self.assertEqual(ds.name, "test-dataset")
            self.assertEqual(ds.repositories, {"Z3Prover/z3": Path(tmp).resolve() / "repos" / "z3"})
            self.assertEqual([c["id"] for _, c in ds.cases()], ["z3-1", "z3-2"])
            self.assertEqual([c["id"] for _, c in ds.cases(include_rejected=True)], ["z3-1", "z3-2", "z3-3"])
            self.assertEqual(ds.repo(buggy_case("z3-1")), Path(tmp).resolve() / "repos" / "z3")

    def test_rejects_missing_or_foreign_manifest(self):
        with tempfile.TemporaryDirectory() as tmp:
            with self.assertRaises(dataset.DatasetError):
                dataset.load_dataset(tmp)
            (Path(tmp) / "dataset.json").write_text(json.dumps({"format": "other", "version": 1}))
            with self.assertRaises(dataset.DatasetError):
                dataset.load_dataset(tmp)

    def test_repository_paths_stay_inside_the_dataset_and_exist(self):
        for repos in ({"Z3Prover/z3": "../z3"}, {"Z3Prover/z3": "/tmp"}, {"bad name": "repos/x"}):
            with tempfile.TemporaryDirectory() as tmp, self.subTest(repos=repos):
                write_dataset(tmp, repositories={"Z3Prover/z3": "repos/z3.git"})
                manifest = json.loads((Path(tmp) / "dataset.json").read_text())
                (Path(tmp) / "dataset.json").write_text(json.dumps({**manifest, "repositories": repos}))
                with self.assertRaises(dataset.DatasetError):
                    dataset.load_dataset(tmp)
        with tempfile.TemporaryDirectory() as tmp:
            write_dataset(tmp)
            (Path(tmp) / "repos" / "z3").rmdir()
            with self.assertRaises(dataset.DatasetError):
                dataset.load_dataset(tmp)

    def test_case_must_name_a_dataset_repository(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("z3-1", repository="other/repo"))
            with self.assertRaises(schema.CaseError):
                dataset.load_dataset(tmp).cases()


class CaseFilesTests(unittest.TestCase):
    def test_intent_change_diff_and_evidence_diffs(self):
        with tempfile.TemporaryDirectory() as tmp:
            defect = {**buggy_case()["defect"], "evidence": [{"kind": "fixed-by", "ref": "#77"},
                                                             {"kind": "fixed-by", "ref": "c" * 40}]}
            write_case(tmp, buggy_case("z3-1", defect=defect), intent="The intent",
                       change_diff="CHANGE", evidence_diffs={"#77": "FIX PR"})
            ds = dataset.load_dataset(tmp)
            case = ds.case("z3-1")
            self.assertEqual((ds.intent(case), ds.change_diff(case)), ("The intent", "CHANGE"))
            self.assertEqual(ds.evidence_diff(case, "#77"), "FIX PR")
            self.assertIsNone(ds.evidence_diff(case, "c" * 40))      # recorded, but no diff shipped
            with self.assertRaises(KeyError):
                ds.evidence_diff(case, "#99")                       # not evidence of this case
            for unknown in ("nope", "../z3-1", ""):
                with self.assertRaises(KeyError):
                    ds.case(unknown)

    def test_change_diff_is_required(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("z3-1"), change_diff=None)
            with self.assertRaises(schema.CaseError):
                dataset.load_dataset(tmp).cases()

    def test_id_must_match_directory_and_intent_must_fit_nfv_budget(self):
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case("z3-1"))
            directory.rename(Path(tmp) / "cases" / "other")
            with self.assertRaises(schema.CaseError):
                dataset.load_dataset(tmp).cases()
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case("z3-1"), intent="x" * 12001)
            with self.assertRaises(schema.CaseError):
                dataset.load_dataset(tmp).cases()

    def test_scan_reports_invalid_cases_without_failing(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("z3-1"))
            bad = Path(tmp) / "cases" / "bad"
            bad.mkdir()
            (bad / "case.json").write_text("{not json")
            valid, invalid = dataset.load_dataset(tmp).scan()
            self.assertEqual([c["id"] for _, c in valid], ["z3-1"])
            self.assertEqual(len(invalid), 1)


class CommitCheckTests(unittest.TestCase):
    def test_reports_commits_missing_from_the_dataset_repository(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_dataset(tmp)
            repo = Path(tmp) / "repos" / "z3"
            subprocess.run(["git", "init", "-q", str(repo)], check=True)
            work = Path(tmp) / "work"
            subprocess.run(["git", "init", "-q", str(work)], check=True)
            for args in (["config", "user.email", "t@e"], ["config", "user.name", "t"],
                         ["commit", "-q", "--allow-empty", "-m", "base"]):
                subprocess.run(["git", "-C", str(work), *args], check=True)
            sha = subprocess.run(["git", "-C", str(work), "rev-parse", "HEAD"], check=True,
                                 capture_output=True, text=True).stdout.strip()
            subprocess.run(["git", "-C", str(work), "push", "-q", str(repo), "HEAD:refs/nfv/x"], check=True)
            write_case(tmp, buggy_case("z3-1", base_sha=sha, head_sha=HEAD))
            problems = dataset.check_commits(dataset.load_dataset(tmp))
        self.assertEqual(len(problems), 1)
        self.assertIn(HEAD[:10], problems[0])
        self.assertNotIn(BASE[:10], problems[0])


if __name__ == "__main__":
    unittest.main()
