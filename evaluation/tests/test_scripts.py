# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Offline checks of the end-to-end shell scripts (no GitHub, NFV or model calls)."""

import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

from evaluation.tests.helpers import buggy_case, clean_case, write_case

ROOT = Path(__file__).resolve().parents[2]
EVALUATE = ROOT / "evaluation" / "evaluate.sh"
MINE = ROOT / "data" / "mining" / "real-prs" / "mine.sh"


def sh(script, *args, env=None):
    return subprocess.run(["bash", str(script), *args], capture_output=True, text=True, cwd=tempfile.gettempdir(),
                          env={**os.environ, "PYTHON": sys.executable, **(env or {})}, timeout=120)


def git(repo, *args):
    return subprocess.run(["git", "-C", str(repo), *args], check=True, capture_output=True, text=True).stdout.strip()


class EvaluateScriptTests(unittest.TestCase):
    def dataset(self, root):
        data = Path(root) / "ds"
        repo = data / "repos" / "z3"
        repo.mkdir(parents=True)
        git(repo, "init", "-q")
        git(repo, "config", "user.email", "t@e")
        git(repo, "config", "user.name", "t")
        git(repo, "commit", "-q", "--allow-empty", "-m", "base")
        base = git(repo, "rev-parse", "HEAD")
        git(repo, "commit", "-q", "--allow-empty", "-m", "head")
        head = git(repo, "rev-parse", "HEAD")
        write_case(data, buggy_case("b1", base_sha=base, head_sha=head))
        write_case(data, clean_case("c1", base_sha=base, head_sha=head))
        return data

    def test_dry_run_validates_and_plans_into_an_inferred_workspace(self):
        with tempfile.TemporaryDirectory() as tmp:
            data = self.dataset(tmp)
            result = sh(EVALUATE, "--dataset", str(data), "--dry-run", env={"NFV_WORK": str(Path(tmp) / "work")})
            self.assertEqual(result.returncode, 0, result.stderr)
            plan = Path(tmp) / "work" / "evaluations" / "test-dataset" / "run-plan.sh"
            self.assertTrue(plan.is_file(), result.stdout + result.stderr)
            text = plan.read_text()
        self.assertIn("# case b1", text)
        self.assertIn("# case c1", text)
        self.assertFalse((Path(tmp) / "work" / "evaluations" / "test-dataset" / "runs").exists())

    def test_explicit_workspace_and_invalid_dataset(self):
        with tempfile.TemporaryDirectory() as tmp:
            data = self.dataset(tmp)
            out = Path(tmp) / "mine"
            self.assertEqual(sh(EVALUATE, "--dataset", str(data), "--workspace", str(out), "--dry-run").returncode, 0)
            self.assertTrue((out / "run-plan.sh").is_file())
            (data / "cases" / "b1" / "change.diff").unlink()
            self.assertNotEqual(sh(EVALUATE, "--dataset", str(data), "--workspace", str(out), "--dry-run").returncode, 0)

    def test_usage_errors(self):
        self.assertNotEqual(sh(EVALUATE).returncode, 0)
        self.assertIn("--dataset", sh(EVALUATE, "--help").stdout)


class MineScriptTests(unittest.TestCase):
    def test_usage_errors(self):
        for option in ("--intent-from-fix", "--judge-closed", "--judge-model", "--max-judged", "--min-confidence"):
            self.assertIn(option, sh(MINE, "--help").stdout)
        self.assertNotEqual(sh(MINE, "--repo", "a/b", "--number", "4", "--min-confidence", "7").returncode, 0)
        self.assertNotEqual(sh(MINE, "--number", "4").returncode, 0)
        self.assertNotEqual(sh(MINE, "--repo", "a/b").returncode, 0)
        self.assertNotEqual(sh(MINE, "--repo", "not a repo", "--number", "4").returncode, 0)


if __name__ == "__main__":
    unittest.main()
