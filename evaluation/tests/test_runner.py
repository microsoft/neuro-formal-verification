# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import shlex
import tempfile
import unittest
from pathlib import Path

from evaluation.real_prs import runner
from evaluation.tests.helpers import BASE, HEAD, buggy_case, clean_case, write_case


class PlanTests(unittest.TestCase):
    def test_commands_fetch_then_start_review(self):
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case())
            commands = runner.case_commands(directory, buggy_case(), clone=Path(tmp) / "z3",
                                            runs=Path(tmp) / "runs", model="gpt-x", backend="dafny")
            fetch, start = commands[0], commands[-1]
            self.assertEqual(fetch[:3], ["git", "-C", str(Path(tmp) / "z3")])
            self.assertIn("pull/1001/head", fetch)
            # `--runs-dir` belongs to the `local` parser and must precede `start`.
            self.assertEqual(start[:5], ["nfv-workflow", "local", "--runs-dir",
                                         str(Path(tmp) / "runs" / "z3-1001"), "start"])
            joined = " ".join(start)
            for expected in (f"--base {BASE}", f"--head {HEAD}", "--model gpt-x", "--backend dafny",
                             "--review-mode auto", "--authorize-inference",
                             f"--intent-file {directory / 'intent.md'}",
                             "--repository Z3Prover/z3", f"--repo-path {Path(tmp) / 'z3'}"):
                self.assertIn(expected, joined)

    def test_case_without_pr_skips_pull_fetch(self):
        with tempfile.TemporaryDirectory() as tmp:
            case = clean_case(pr=None)
            directory = write_case(tmp, case)
            commands = runner.case_commands(directory, case, clone=Path(tmp) / "z3",
                                            runs=Path(tmp) / "runs", model="m", backend="lean")
            self.assertFalse(any("pull/" in part for cmd in commands for part in cmd))
            self.assertIn("lean", commands[-1])

    def test_docker_runtime_requires_image(self):
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case())
            with self.assertRaises(ValueError):
                runner.case_commands(directory, buggy_case(), clone=Path(tmp), runs=Path(tmp),
                                     model="m", backend="dafny", runtime="docker")
            start = runner.case_commands(directory, buggy_case(), clone=Path(tmp), runs=Path(tmp),
                                         model="m", backend="dafny", runtime="docker",
                                         image="nfv-local:abc")[-1]
            self.assertIn("--runtime docker --image nfv-local:abc", " ".join(start))

    def test_unsafe_model_or_backend_rejected(self):
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case())
            for model, backend in (("", "dafny"), ("m", "cbmc")):
                with self.subTest(model=model, backend=backend), self.assertRaises(ValueError):
                    runner.case_commands(directory, buggy_case(), clone=Path(tmp), runs=Path(tmp),
                                         model=model, backend=backend)

    def test_script_is_quoted_and_never_executes(self):
        with tempfile.TemporaryDirectory() as tmp:
            write_case(tmp, buggy_case())
            write_case(tmp, clean_case())
            script = runner.render_script(tmp, clone=Path(tmp) / "my z3", model="gpt-x", backend="dafny")
            self.assertTrue(script.startswith("#!/usr/bin/env bash\nset -euo pipefail\n"))
            self.assertIn(shlex.quote(str(Path(tmp) / "my z3")), script)
            self.assertIn("# case z3-1001", script)
            self.assertIn("# case z3-2002", script)
            self.assertIn("billable", script.lower())


if __name__ == "__main__":
    unittest.main()
