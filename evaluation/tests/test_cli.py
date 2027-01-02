# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import contextlib
import io
import subprocess
import tempfile
import unittest
from pathlib import Path

from evaluation.real_prs import cli
from evaluation.tests.helpers import buggy_case, clean_case, write_case, write_run


def run(*argv):
    out = io.StringIO()
    with contextlib.redirect_stdout(out):
        cli.main(list(argv))
    return out.getvalue()


class CliTests(unittest.TestCase):
    def test_evaluation_does_not_mine_or_draft(self):
        for command in ("mine", "draft"):
            with self.subTest(command=command), self.assertRaises(SystemExit), \
                    contextlib.redirect_stderr(io.StringIO()):
                cli.main([command, "--help"])

    def test_validate_reports_missing_commits(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case("b1"))
            subprocess.run(["git", "init", "-q", str(Path(tmp) / "repos" / "z3")], check=True)
            with self.assertRaises(SystemExit) as caught:
                run("validate", "--dataset", tmp)
            self.assertIn("b1: base_sha", str(caught.exception))
            self.assertIn("1 valid cases", run("validate", "--dataset", tmp, "--skip-commit-check"))

    def test_plan_writes_into_the_output_directory(self):
        with tempfile.TemporaryDirectory() as tmp:
            data, out = Path(tmp) / "ds", Path(tmp) / "out"
            write_case(data, buggy_case("b1"))
            write_case(data, clean_case("c1"))
            run("plan", "--dataset", str(data), "--out", str(out), "--model", "m")
            script = (out / "run-plan.sh").read_text()
            self.assertFalse((data / "run-plan.sh").exists())
        self.assertIn("# case b1", script)
        self.assertIn(str(out / "runs" / "c1"), script)

    def test_score_reads_dataset_and_writes_output(self):
        with tempfile.TemporaryDirectory() as tmp:
            data, out = Path(tmp) / "ds", Path(tmp) / "out"
            write_case(data, buggy_case("b1"))
            run("score", "--dataset", str(data), "--out", str(out))
            self.assertTrue((out / "scores" / "scores.json").is_file())
            self.assertFalse((data / "scores").exists())

    def test_status_lists_latest_run_status_and_run_count(self):
        with tempfile.TemporaryDirectory() as tmp:
            data, out = Path(tmp) / "ds", Path(tmp) / "out"
            for case_id in ("a1", "b1", "c1"):
                write_case(data, buggy_case(case_id))
            write_case(data, clean_case("r1", label_status="rejected"))
            write_run(out / "runs" / "a1", "1" * 32, status="failed", updated_at="2026-12-30T09:00:00+00:00")
            write_run(out / "runs" / "b1", "2" * 32, status="failed", updated_at="2026-12-30T09:00:00+00:00")
            write_run(out / "runs" / "b1", "3" * 32, status="completed")
            lines = run("status", "--dataset", str(data), "--out", str(out)).splitlines()
        self.assertEqual(lines, ["a1\tfailed\t1", "b1\tcompleted\t2", "c1\tnot-started\t0"])


if __name__ == "__main__":
    unittest.main()
