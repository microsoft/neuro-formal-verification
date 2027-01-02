# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import shlex
import tempfile
import unittest
from pathlib import Path

from evaluation.real_prs import dataset, runner
from evaluation.tests.helpers import BASE, HEAD, buggy_case, clean_case, write_case


class PlanTests(unittest.TestCase):
    def test_commands_check_dataset_commits_then_start_review(self):
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case())
            repo = Path(tmp) / "repos" / "z3"
            commands = runner.case_commands(directory, buggy_case(), repo=repo,
                                            runs=Path(tmp) / "out" / "runs", model="gpt-x", backend="dafny")
            self.assertFalse(any(part in ("fetch", "clone") for cmd in commands for part in cmd))
            self.assertEqual(commands[0], ["git", "-C", str(repo), "cat-file", "-e", f"{BASE}^{{commit}}"])
            start = commands[-1]
            # `--runs-dir` belongs to the `local` parser and must precede `start`.
            self.assertEqual(start[:5], ["nfv-workflow", "local", "--runs-dir",
                                         str(Path(tmp) / "out" / "runs" / "z3-1001"), "start"])
            joined = " ".join(start)
            for expected in (f"--base {BASE}", f"--head {HEAD}", "--model gpt-x", "--backend dafny",
                             "--review-mode auto", "--authorize-inference",
                             f"--intent-file {directory / 'intent.md'}",
                             "--repository Z3Prover/z3", f"--repo-path {repo}"):
                self.assertIn(expected, joined)

    def test_docker_runtime_requires_image(self):
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case())
            with self.assertRaises(ValueError):
                runner.case_commands(directory, buggy_case(), repo=Path(tmp), runs=Path(tmp),
                                     model="m", backend="dafny", runtime="docker")
            start = runner.case_commands(directory, buggy_case(), repo=Path(tmp), runs=Path(tmp),
                                         model="m", backend="dafny", runtime="docker",
                                         image="nfv-local:abc")[-1]
            self.assertIn("--runtime docker --image nfv-local:abc", " ".join(start))

    def test_unsafe_model_or_backend_rejected(self):
        with tempfile.TemporaryDirectory() as tmp:
            directory = write_case(tmp, buggy_case())
            for model, backend in (("", "dafny"), ("m", "cbmc")):
                with self.subTest(model=model, backend=backend), self.assertRaises(ValueError):
                    runner.case_commands(directory, buggy_case(), repo=Path(tmp), runs=Path(tmp),
                                         model=model, backend=backend)

    def test_script_uses_dataset_and_output_and_never_executes(self):
        with tempfile.TemporaryDirectory() as tmp:
            data = Path(tmp) / "my dataset"
            write_case(data, buggy_case())
            write_case(data, clean_case())
            write_case(data, clean_case("z3-3", label_status="rejected"))
            out = Path(tmp) / "out"
            script = runner.render_script(dataset.load_dataset(data), out, model="gpt-x", backend="lean")
        self.assertTrue(script.startswith("#!/usr/bin/env bash\nset -euo pipefail\n"))
        self.assertIn(shlex.quote(str(data.resolve() / "repos" / "z3")), script)
        self.assertIn(shlex.quote(str(out / "runs" / "z3-1001")), script)
        self.assertIn("# case z3-1001", script)
        self.assertIn("# case z3-2002", script)
        self.assertNotIn("z3-3", script)
        self.assertIn("billable", script.lower())


if __name__ == "__main__":
    unittest.main()
