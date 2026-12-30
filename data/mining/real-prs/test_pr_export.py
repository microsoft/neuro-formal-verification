# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import json
import subprocess
import tempfile
import unittest
from pathlib import Path

import pr_export
from evaluation.real_prs import dataset, schema


def git(repo, *args):
    return subprocess.run(["git", "-C", str(repo), *args], check=True, capture_output=True,
                          text=True).stdout.strip()


def case(case_id, base, head, label="buggy", evidence=()):
    record = {"id": case_id, "repository": "Z3Prover/z3", "pr": 5, "base_sha": base, "head_sha": head,
              "label": label, "source": "fixed-later" if label == "buggy" else "clean",
              "label_status": "inferred", "intent_file": "intent.md", "notes": "",
              "defect": None, "provenance": {"title": "t"}}
    if label == "buggy":
        record["defect"] = {"path": "a.cpp", "function": "f", "property": "", "evidence": list(evidence)}
    return record


class DraftTests(unittest.TestCase):
    def test_draft_validates_and_refuses_overwrite(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = pr_export.draft_case(tmp, case("z3-1", "a" * 40, "b" * 40), "Intent text")
            self.assertEqual(schema.load_case(path)["id"], "z3-1")
            with self.assertRaises(schema.CaseError):
                pr_export.draft_case(tmp, case("z3-1", "a" * 40, "b" * 40), "Intent text")
            bad = {**case("z3-9", "a" * 40, "b" * 40), "label": "nope"}
            with self.assertRaises(schema.CaseError):
                pr_export.draft_case(tmp, bad, "Intent")
            self.assertFalse((Path(tmp) / "cases" / "z3-9").exists())


class ExportTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        root = Path(self.tmp.name)
        self.clone = root / "clone"
        self.clone.mkdir()
        git(self.clone, "init", "-q")
        git(self.clone, "config", "user.email", "t@example.com")
        git(self.clone, "config", "user.name", "t")
        (self.clone / "a.cpp").write_text("int f() {\n  return 1;\n}\n")
        git(self.clone, "add", "a.cpp")
        git(self.clone, "commit", "-qm", "base")
        self.base = git(self.clone, "rev-parse", "HEAD")
        git(self.clone, "checkout", "-qb", "pr")
        (self.clone / "a.cpp").write_text("int f() {\n  return 2;\n}\n")
        git(self.clone, "commit", "-qam", "head")
        self.head = git(self.clone, "rev-parse", "HEAD")
        (self.clone / "a.cpp").write_text("int f() {\n  return 3;\n}\n")
        git(self.clone, "commit", "-qam", "Fix f again")
        self.fix = git(self.clone, "rev-parse", "HEAD")
        git(self.clone, "checkout", "-q", "-")
        # Like a fetched pull/N/head: the PR commits are reachable from no branch of the clone.
        git(self.clone, "branch", "-qD", "pr")
        self.workspace = root / "workspace"
        evidence = [{"kind": "fixed-by", "ref": self.fix}, {"kind": "fixed-by", "ref": "#77"},
                    {"kind": "changes-requested-review", "ref": "https://example.com/review"}]
        pr_export.draft_case(self.workspace, case("b1", self.base, self.head, evidence=evidence), "Fix intent")
        pr_export.draft_case(self.workspace, case("c1", self.base, self.head, label="clean"), "Clean intent")
        self.out = root / "dataset"
        self.pr_calls = []

    def tearDown(self):
        self.tmp.cleanup()

    def pr_diff(self, repository, number):
        self.pr_calls.append((repository, number))
        return "diff --git a/b.cpp b/b.cpp\n+fixed\n"

    def export(self, **kwargs):
        return pr_export.export_dataset(self.workspace, {"Z3Prover/z3": self.clone}, self.out, name="tiny",
                                        description="fixture", pr_diff=self.pr_diff, **kwargs)

    def test_export_produces_a_valid_self_contained_dataset(self):
        self.export()
        ds = dataset.load_dataset(self.out)
        self.assertEqual((ds.name, ds.description), ("tiny", "fixture"))
        self.assertEqual(ds.repositories, {"Z3Prover/z3": (self.out / "repos" / "z3").resolve()})
        self.assertEqual([c["id"] for _, c in ds.cases()], ["b1", "c1"])
        self.assertEqual(dataset.check_commits(ds), [])
        b1 = ds.case("b1")
        self.assertEqual(ds.intent(b1), "Fix intent")
        self.assertIn("+  return 2;", ds.change_diff(b1))
        self.assertIn("Fix f again", ds.evidence_diff(b1, self.fix))
        self.assertIn("+fixed", ds.evidence_diff(b1, "#77"))
        self.assertIsNone(ds.evidence_diff(b1, "https://example.com/review"))
        self.assertEqual(self.pr_calls, [("Z3Prover/z3", 77)])

    def test_dataset_repository_pins_commits_and_has_no_remote(self):
        self.export()
        repo = self.out / "repos" / "z3"
        self.assertEqual(git(repo, "rev-parse", "refs/nfv/b1/head"), self.head)
        self.assertEqual(git(repo, "rev-parse", "refs/nfv/b1/base"), self.base)
        self.assertEqual(git(repo, "remote"), "")
        subprocess.run(["git", "-C", str(repo), "gc", "-q", "--prune=now"], check=True)
        git(repo, "cat-file", "-e", f"{self.fix}^{{commit}}")

    def test_intent_from_fix_replaces_only_buggy_intents(self):
        calls = []

        def describe(repository, ref, repo):
            calls.append(ref)
            return f"Fix description for {ref}"

        self.export(intent_from_fix=True, fix_description=describe)
        ds = dataset.load_dataset(self.out)
        self.assertEqual(ds.intent(ds.case("b1")), f"Fix description for {self.fix}")
        self.assertEqual(ds.intent(ds.case("c1")), "Clean intent")
        self.assertEqual(calls, [self.fix])
        manifest = json.loads((self.out / "dataset.json").read_text())
        self.assertEqual(manifest["intent_variant"]["cases"]["b1"]["ref"], self.fix)
        original = json.loads((self.workspace / "cases" / "b1" / "case.json").read_text())
        exported = ds.case("b1")
        exported["defect"]["evidence"] = [{k: v for k, v in e.items() if k != "diff"}
                                          for e in exported["defect"]["evidence"]]
        self.assertEqual(exported, original)
        self.assertEqual((self.workspace / "cases" / "b1" / "intent.md").read_text(), "Fix intent")

    def test_intent_from_fix_keeps_intents_of_cases_without_a_fix(self):
        rejected = {**case("r1", self.base, self.head), "source": "rejected"}
        rejected["defect"]["evidence"] = [{"kind": "review-comment", "ref": "https://example.com/r"}]
        pr_export.draft_case(self.workspace, rejected, "Closed PR intent")
        self.export(intent_from_fix=True, fix_description=lambda repository, ref, repo: "Fix text")
        ds = dataset.load_dataset(self.out)
        self.assertEqual(ds.intent(ds.case("r1")), "Closed PR intent")
        self.assertEqual(ds.intent(ds.case("b1")), "Fix text")
        manifest = json.loads((self.out / "dataset.json").read_text())
        self.assertEqual(set(manifest["intent_variant"]["cases"]), {"b1"})
        self.assertEqual(manifest["intent_variant"]["unchanged"], ["r1"])

    def test_commit_fix_description_is_its_message(self):
        repo = self.export() / "repos" / "z3"
        text = pr_export.fix_description("Z3Prover/z3", self.fix, repo)
        self.assertEqual(text, "Fix f again")

    def test_case_ids_select_cases(self):
        self.export(case_ids={"c1"})
        self.assertEqual([c["id"] for _, c in dataset.load_dataset(self.out).cases()], ["c1"])

    def test_refuses_to_overwrite_and_missing_commits(self):
        self.out.mkdir()
        with self.assertRaises(FileExistsError):
            self.export()
        self.out.rmdir()
        broken = json.loads((self.workspace / "cases" / "c1" / "case.json").read_text())
        broken["head_sha"] = "e" * 40
        (self.workspace / "cases" / "c1" / "case.json").write_text(json.dumps(broken))
        with self.assertRaises(pr_export.ExportError) as caught:
            self.export()
        self.assertIn("c1", str(caught.exception))
        self.assertFalse(self.out.exists())


if __name__ == "__main__":
    unittest.main()
