# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

from contextlib import redirect_stderr, redirect_stdout
import io
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from nfv import pal_companion
from nfv.backends import pal
from nfv.backends.dafny import Outcome


ROOT = Path("benchmarks/nfv-micro-bench-c")
MANIFEST = ROOT / "manifest.json"


class CompanionAdmissionTests(unittest.TestCase):
    def test_capture_preserves_all_206_complete_bundles_and_original_bytes(self):
        entries, cases, summary = pal_companion.capture(MANIFEST)
        self.assertEqual(len(entries), 206)
        self.assertEqual(summary["pairs"], 103)
        self.assertEqual(summary["languages"], {"c": 206})
        self.assertFalse(summary["completed"])
        for entry, case in zip(entries, cases):
            self.assertEqual(case["inputs"], [entry["source_path"], entry["assertion_path"]])
            for path, source in case["context"].items():
                self.assertEqual(source.encode("utf-8"), (ROOT / path).read_bytes())

    def test_full_attempt_retains_every_diagnostic_without_claiming_property_proofs(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            result = pal.PalResult(Outcome.TYPE_ERROR, 0, "", "unsupported array", 0.1, "typecheck",
                                   {"TranslationErrors.fst": "let _ = assert False",
                                    "diagnostics.json": '{"error":"array"}'})
            with patch.object(pal, "toolchain", return_value=("pal", "fstar", root)):
                with patch.object(pal, "translate_bundle", return_value=result) as translate:
                    with redirect_stderr(io.StringIO()), redirect_stdout(io.StringIO()):
                        status = pal_companion.evaluate(MANIFEST, root / "out")
            self.assertEqual(status, 2)
            self.assertEqual(translate.call_count, 206)
            summary = json.loads((root / "out/summary.json").read_text())
            records = [json.loads(line) for line in (root / "out/results.jsonl").read_text().splitlines()]
            self.assertTrue(summary["admission_completed"])
            self.assertEqual(summary["evaluated"], 206)
            self.assertEqual(summary["outcomes"], {"type_error": 206})
            self.assertFalse(summary["completed"])
            self.assertFalse(summary["nfv_evaluation_completed"])
            self.assertTrue(all(not record["property_verified"] for record in records))
            self.assertTrue(all(record["inference_calls"] == 0 for record in records))
            self.assertTrue(all("diagnostics.json" in record["translation"]["generated"] for record in records))
            self.assertTrue(all("prediction" not in record and "label" not in record for record in records))
            with self.assertRaisesRegex(ValueError, "fresh run directory"):
                pal_companion.evaluate(MANIFEST, root / "out")

    def test_clean_translation_cannot_be_promoted_to_nfv_proof_or_completed_evaluation(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            result = pal.PalResult(Outcome.VERIFIED, 0, "", "", 0.1, "typecheck")
            with patch.object(pal, "toolchain", return_value=("pal", "fstar", root)):
                with patch.object(pal, "translate_bundle", return_value=result):
                    with redirect_stderr(io.StringIO()), redirect_stdout(io.StringIO()):
                        self.assertEqual(pal_companion.evaluate(MANIFEST, root / "out"), 2)
            summary = json.loads((root / "out/summary.json").read_text())
            self.assertEqual(summary["outcomes"], {"translated": 206})
            self.assertTrue(summary["translation_passed"])
            self.assertFalse(summary["completed"])
            self.assertFalse(summary["nfv_evaluation_completed"])

    def test_language_abort_precedes_source_reads_and_tool_discovery(self):
        payload = json.loads(MANIFEST.read_text())
        payload["entries"][-1]["language"] = "python"
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            manifest = root / "manifest.json"
            manifest.write_text(json.dumps(payload))
            with patch.object(pal, "toolchain", side_effect=AssertionError("no tools")):
                with redirect_stderr(io.StringIO()):
                    self.assertEqual(pal_companion.evaluate(manifest, root / "out"), 2)
            summary = json.loads((root / "out/summary.json").read_text())
            self.assertEqual(summary["languages"], {"c": 205, "python": 1})
            self.assertEqual(len(summary["unsupported"]), 1)
            self.assertFalse((root / "out/results.jsonl").exists())

    def test_hash_mismatch_and_path_escape_fail_before_tools(self):
        for kind in ("hash", "path"):
            with self.subTest(kind=kind), tempfile.TemporaryDirectory() as directory:
                root = Path(directory)
                payload = json.loads(MANIFEST.read_text())
                (root / "nfv_environment.h").write_bytes((ROOT / "nfv_environment.h").read_bytes())
                if kind == "hash":
                    payload["environment_header_sha256"] = "0" * 64
                else:
                    payload["entries"][0]["source_path"] = "../outside.c"
                manifest = root / "manifest.json"
                manifest.write_text(json.dumps(payload))
                with patch.object(pal, "toolchain", side_effect=AssertionError("no tools")):
                    with redirect_stderr(io.StringIO()):
                        self.assertEqual(pal_companion.evaluate(manifest, root / "out", preflight=True), 2)
                summary = json.loads((root / "out/summary.json").read_text())
                self.assertIn("mismatch" if kind == "hash" else "unsafe", summary["reason"])
                self.assertFalse(summary["completed"])

    def test_actions_companion_admission_is_isolated_and_always_retains_evidence(self):
        workflow = Path(".github/workflows/nfv-micro-bench.yml").read_text()
        job = workflow.split("\n  pal:", 1)[1].split("\n  prepare:", 1)[0]
        self.assertIn("inputs.backend == 'pal-companion'", job)
        self.assertIn("python -m nfv.pal_companion", job)
        self.assertIn("--timeout 30", job)
        self.assertIn("inputs.backend != 'pal-companion'", workflow)
        self.assertIn("copilot-requests: none", job)
        self.assertNotIn("COPILOT_GITHUB_TOKEN", job)
        self.assertIn("if: always()", job)


if __name__ == "__main__":
    unittest.main()
