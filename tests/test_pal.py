# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import asyncio
from contextlib import redirect_stderr
import io
import json
import os
from pathlib import Path
import subprocess
import tempfile
from types import SimpleNamespace
import unittest
from unittest.mock import patch

from nfv import pal as evaluation
from nfv.agent import translate
from nfv.backends import pal
from nfv.backends.dafny import Outcome
from nfv.backends.registry import get


GOOD = '#include "pal.h"\nint identity(int x) _ensures(return == x) { return x; }\n'
BAD = GOOD.replace("return == x", "return != x")


class PalTests(unittest.TestCase):
    def test_unsupported_language_and_modes_fail_before_tool_discovery(self):
        with patch.object(pal, "toolchain", side_effect=AssertionError("must not run")):
            for language in ("python", "c++", "rust", "javascript"):
                with self.subTest(language=language), self.assertRaises(ValueError):
                    pal.run_pal(GOOD, language=language)
            for kwargs in ({"mode": "bounded"}, {"mode": "refute"}, {"unroll": 5}):
                with self.subTest(kwargs=kwargs), self.assertRaises(ValueError):
                    get("pal").run(GOOD, **kwargs)

    def test_native_backend_cannot_enter_agent_translation(self):
        chat = SimpleNamespace(ask=lambda *args: self.fail("inference must not run"))
        with self.assertRaisesRegex(ValueError, "agent code translation is prohibited"):
            asyncio.run(translate.translate(chat, {}, Path("unused.py"), backend="pal"))

    def test_shared_runner_routes_native_pal_without_opening_inference_session(self):
        from nfv import run
        args = SimpleNamespace(
            _resolved_backend=get("pal"), phase="unbounded", data="native.json",
            out="evidence", verify_timeout=30,
        )
        with patch.object(evaluation, "evaluate", return_value=2) as evaluate:
            with patch.object(run, "CopilotChat", side_effect=AssertionError("no agents")):
                self.assertEqual(asyncio.run(run.main_async(args)), 2)
        evaluate.assert_called_once_with(Path("native.json"), Path("evidence"), timeout=30)

    def test_original_micro_bench_aborts_all_206_entries_without_tools(self):
        with tempfile.TemporaryDirectory() as tmp:
            out = Path(tmp) / "evidence"
            with patch.object(pal, "toolchain", side_effect=AssertionError("must not install")):
                with patch.object(pal, "run_pal", side_effect=AssertionError("must not translate")):
                    with redirect_stderr(io.StringIO()):
                        status = evaluation.evaluate(Path("paper/data/nl2post_safe.json"), out)
            summary = json.loads((out / "summary.json").read_text())
            self.assertEqual(status, 2)
            self.assertEqual(summary["languages"], {"python": 206})
            self.assertEqual(len(summary["unsupported"]), 206)
            self.assertFalse(summary["completed"])
            self.assertEqual(summary["inference_calls"], 0)
            self.assertFalse((out / "results.jsonl").exists())

    def test_mixed_languages_abort_instead_of_silently_scoring_subset(self):
        entries, summary = evaluation.preflight([
            {"entry_id": "c", "language": "c", "code": GOOD},
            {"entry_id": "cpp", "language": "c++", "code": GOOD},
        ])
        self.assertEqual(len(entries), 2)
        self.assertEqual(summary["unsupported"], [{"entry_id": "cpp", "language": "c++"}])
        for entry in (
            {"entry_id": "c", "language": "c", "code": "int f(void) { return 0; }"},
            {"entry_id": "c", "language": "c", "code": "// _ensures(true)\nint f(void) { return 0; }"},
        ):
            with self.assertRaisesRegex(ValueError, "_ensures contracts"):
                evaluation.preflight([entry])

    def test_actions_pal_job_aborts_before_tool_install_and_isolated_from_inference(self):
        workflow = Path(".github/workflows/nfv-micro-bench.yml").read_text()
        job = workflow.split("\n  pal:", 1)[1].split("\n  prepare:", 1)[0]
        self.assertIn("runs-on: ubuntu-22.04", job)
        self.assertIn("inputs.backend == 'pal'", job)
        self.assertIn("copilot-requests: none", job)
        self.assertNotIn("COPILOT_GITHUB_TOKEN", job)
        self.assertNotIn("[inference]", job)
        self.assertLess(job.index("--preflight"), job.index("Install pinned Ubuntu PAL"))
        self.assertIn("if: always()", job)
        self.assertIn("nfv-pal-evidence", job)
        self.assertIn("inputs.backend != 'pal'", workflow)
        self.assertIn("format('-pal-{0}', github.run_id)", workflow)

    def test_c_source_is_sent_unchanged_and_nonproof_never_becomes_refutation(self):
        with tempfile.TemporaryDirectory() as tmp:
            data = Path(tmp) / "input.json"
            data.write_text(json.dumps({"language": "c", "entries": [
                {"entry_id": "good", "code": GOOD},
                {"entry_id": "bad", "code": BAD},
            ]}))
            results = [pal.PalResult(outcome, 0, "", "", 1, "unbounded")
                       for outcome in (Outcome.VERIFIED, Outcome.VERIFICATION_FAILED)]
            with patch.object(pal, "toolchain"), patch.object(pal, "run_pal", side_effect=results) as run:
                self.assertEqual(evaluation.evaluate(data, Path(tmp) / "out"), 0)
            self.assertEqual([call.args[0] for call in run.call_args_list], [GOOD, BAD])
            records = [json.loads(line) for line in (Path(tmp) / "out" / "results.jsonl").read_text().splitlines()]
            self.assertEqual([record["prediction"] for record in records], ["correct", "abstain"])
            self.assertTrue(all(not result.is_cex and not result.has_witness for result in results))

    def run_mocked(self, *, errors=False, admit=False, no_files=False,
                   proof_code=0, typecheck=False, timeout=False):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            calls = []

            def invoke(cmd, **kwargs):
                calls.append(cmd)
                if len(calls) == 1:
                    self.assertEqual(Path(cmd[-1]).read_text(), GOOD)
                    self.assertIn("--portable", cmd)
                    if timeout:
                        raise subprocess.TimeoutExpired(cmd, 1, output=b"partial output", stderr=b"timeout")
                    output = Path(cmd[cmd.index("--outdir") + 1])
                    output.mkdir()
                    if not no_files:
                        (output / "TranslationErrors.fst").write_text(
                            "module TranslationErrors\n" + ("let _ = assert False\n" if errors else ""))
                        (output / "Func_identity.fst").write_text(
                            "module Func_identity\n" + ("let bad = admit ()\n" if admit else ""))
                        (output / "Func_identity.fsti").write_text("module Func_identity\n")
                    return subprocess.CompletedProcess(cmd, 0, "", "")
                return subprocess.CompletedProcess(
                    cmd, proof_code, "All verification conditions discharged successfully\n", "")

            with patch.object(pal, "toolchain", return_value=("pal", "fstar", root)):
                with patch.object(pal.subprocess, "run", side_effect=invoke):
                    result = (pal.type_check(GOOD, workdir=root) if typecheck
                              else pal.run_pal(GOOD, workdir=root))
            return result, calls

    def test_translation_gate_checks_zero_exit_error_sentinel_without_fstar(self):
        result, calls = self.run_mocked(errors=True, typecheck=True)
        self.assertIs(result.outcome, Outcome.TYPE_ERROR)
        self.assertEqual(len(calls), 1)
        result, calls = self.run_mocked(typecheck=True)
        self.assertIs(result.outcome, Outcome.VERIFIED)
        self.assertEqual(len(calls), 1)

    def test_multi_file_translation_stages_relative_includes_and_retains_diagnostics(self):
        context = {"nfv_environment.h": "typedef int value;\n",
                   "src/source.c": '#include "../nfv_environment.h"\nint f(void) { return 1; }\n',
                   "properties/property.c": "int f_post(int x) { return x == 1; }\n"}
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)

            def invoke(cmd, **kwargs):
                self.assertIn("--portable", cmd)
                self.assertEqual(Path(cmd[-2]).read_text(), context["src/source.c"])
                self.assertEqual(Path(cmd[-1]).read_text(), context["properties/property.c"])
                self.assertEqual((Path(cmd[-2]).parent.parent / "nfv_environment.h").read_text(),
                                 context["nfv_environment.h"])
                output = Path(cmd[cmd.index("--outdir") + 1])
                output.mkdir()
                (output / "TranslationErrors.fst").write_text("let _ = assert False\n")
                (output / "Func_f.fst").write_text("module Func_f\n")
                (output / "diagnostics.json").write_text('{"error":"unsupported arrays"}')
                return subprocess.CompletedProcess(cmd, 0, "", "translation error")

            with patch.object(pal, "toolchain", return_value=("pal", "fstar", root)):
                with patch.object(pal.subprocess, "run", side_effect=invoke) as run:
                    result = pal.translate_bundle(context, ["src/source.c", "properties/property.c"])
            self.assertIs(result.outcome, Outcome.TYPE_ERROR)
            self.assertEqual(run.call_count, 1)
            self.assertIn("diagnostics.json", result.generated)
            self.assertIn("unsupported arrays", result.stderr)
        with patch.object(pal, "toolchain", side_effect=AssertionError("no tools")):
            for path in ("../source.c", "/source.c", "C:\\source.c", "a/./source.c"):
                with self.subTest(path=path), self.assertRaises(ValueError):
                    pal.translate_bundle({path: "int f(void);"}, [path])

    def test_verification_checks_every_emitted_interface_and_implementation(self):
        result, calls = self.run_mocked()
        self.assertIs(result.outcome, Outcome.VERIFIED)
        self.assertEqual(len(calls), 4)
        self.assertEqual({Path(cmd[-1]).name for cmd in calls[1:]},
                         {"Func_identity.fsti", "Func_identity.fst", "TranslationErrors.fst"})
        result, _ = self.run_mocked(proof_code=1)
        self.assertIs(result.outcome, Outcome.VERIFICATION_FAILED)
        self.assertFalse(result.is_cex)
        result, _ = self.run_mocked(proof_code=127)
        self.assertIs(result.outcome, Outcome.TOOL_ERROR)

    def test_empty_admitted_and_timed_out_output_cannot_become_proof(self):
        for kwargs, expected in (
            ({"no_files": True}, Outcome.TOOL_ERROR),
            ({"admit": True}, Outcome.TYPE_ERROR),
            ({"timeout": True}, Outcome.TIMEOUT),
        ):
            with self.subTest(kwargs=kwargs):
                result, calls = self.run_mocked(**kwargs)
                self.assertIs(result.outcome, expected)
                self.assertEqual(len(calls), 1)
                if kwargs.get("timeout"):
                    self.assertIn("partial output", result.stdout)

    @unittest.skipUnless(os.environ.get("NFV_PAL_ROOT"), "PAL binary package not configured")
    def test_real_pal_proof_nonproof_and_translation_failure(self):
        good = pal.run_pal(GOOD, timeout=60)
        self.assertIs(good.outcome, Outcome.VERIFIED, good.stderr)
        bad = pal.run_pal(BAD, timeout=60)
        self.assertIs(bad.outcome, Outcome.VERIFICATION_FAILED, bad.stderr)
        self.assertFalse(bad.is_cex)
        malformed = pal.type_check(GOOD.replace("return x;", "return missing;"))
        self.assertIs(malformed.outcome, Outcome.TYPE_ERROR, malformed.stderr)


if __name__ == "__main__":
    unittest.main()
