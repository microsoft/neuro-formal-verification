# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import asyncio
import copy
import json
import os
from pathlib import Path
from types import SimpleNamespace
import unittest
from unittest.mock import patch

from nfv_workflow.cli import inference_chat
from nfv_workflow.extraction import extract
from nfv_workflow.general import select_properties, validate_selected_claim
from nfv_workflow import general
from nfv_workflow.github import Abstain
from nfv_workflow.publish import render
from nfv_workflow.outcomes import EXHAUSTED, INVALID, InferenceFailure, ResourcesExhausted
from nfv_workflow.source_context import REQUEST_BYTES, function_catalog, pre_patch_context, scoped_context
from test_workflow import ScratchTest, bundle


class Chat:
    def __init__(self, answers):
        self.answers, self.requests = iter(answers), []

    async def ask(self, system, prompt, timeout):
        self.requests.append((system, json.loads(prompt), timeout))
        return SimpleNamespace(text=json.dumps(next(self.answers)))


class ExtractionTests(ScratchTest):
    def setUp(self):
        super().setUp()
        environment = patch.dict(os.environ, {"NFV_REVIEW_MODE": "general"})
        environment.start()
        self.addCleanup(environment.stop)
        self.bundle = bundle()
        self.function = function_catalog(self.bundle)["functions"][0]["id"]
        self.property = {"function_id": self.function, "origin": "source",
                         "signal_id": "source:src/f.cpp", "quote": "return x + 1;",
                         "property": "The result increases the input by one.", "language": "cpp"}

    def test_shortlist_then_full_scoped_source_with_cross_file_context(self):
        self.bundle["sources"]["src/helper.h"] = {"text": "int helper(int x);\n"}
        self.bundle["sources"]["src/f.cpp"]["text"] = "int f(int x) {\n  return helper(x);\n}\n"
        self.bundle["repository_context"] = [{"path": "src/helper.h", "symbols": ["helper"]}]
        function = function_catalog(self.bundle)["functions"][0]["id"]
        prop = {**self.property, "function_id": function, "quote": "return helper(x);"}
        before = copy.deepcopy(self.bundle)
        chat = Chat([[function], [prop]])
        result = asyncio.run(extract(self.bundle, chat, output=self.directory))
        self.assertEqual(result, [prop])
        self.assertEqual(self.bundle, before)
        self.assertEqual(len(chat.requests), 2)
        shortlist, inspection = [item[1] for item in chat.requests]
        self.assertNotIn("sources", shortlist)
        self.assertEqual(shortlist["function_catalog"][0]["declaration_preview"], "int f(int x) {")
        self.assertIn("return helper(x);", inspection["context"]["sources"]["src/f.cpp"]["numbered_lines"])
        self.assertIn("int helper(int x);", inspection["context"]["sources"]["src/helper.h"]["numbered_lines"])
        self.assertEqual(inspection["function_catalog"]["functions"][0]["id"], function)
        saved = json.loads((self.directory / "extraction.json").read_text())
        self.assertIs(saved["completed"], True)
        self.assertEqual(saved["inspected_functions"], [function])
        self.assertEqual(saved["proposals"], result)
        for system, data, _ in chat.requests:
            self.assertLessEqual(len(system.encode()) + len(json.dumps(data, ensure_ascii=False).encode()),
                                 REQUEST_BYTES)

    def test_invalid_shortlist_cannot_become_successful_empty_extraction(self):
        for selected in ([], ["unknown"], [self.function] * 2, [{"id": self.function}]):
            with self.subTest(selected=selected):
                with self.assertRaisesRegex(Abstain, "Function selection"):
                    asyncio.run(extract(self.bundle, Chat([selected]), output=self.directory))
                saved = json.loads((self.directory / "extraction.json").read_text())
                self.assertIs(saved["completed"], False)

    def test_empty_results_require_completed_source_inspection(self):
        chat = Chat([[self.function], []])
        self.assertEqual(asyncio.run(extract(self.bundle, chat, output=self.directory)), [])
        saved = json.loads((self.directory / "extraction.json").read_text())
        self.assertIs(saved["completed"], True)
        self.assertEqual(saved["inspected_functions"], [self.function])
        self.assertEqual(len(chat.requests), 2)

    def test_invalid_source_does_not_masquerade_as_no_properties(self):
        self.bundle["sources"]["src/f.cpp"]["text"] = "int f(int x) {\n"
        chat = Chat([])
        with self.assertRaisesRegex(Abstain, "No inspectable"):
            asyncio.run(extract(self.bundle, chat, output=self.directory))
        self.assertEqual(chat.requests, [])
        self.assertIs(json.loads((self.directory / "extraction.json").read_text())["completed"], False)

    def comment_bundle(self, before=None):
        head = "/* Documentation\nfree-standing prose without a star prefix\n*/\nint f() { return 1; }\n"
        self.bundle["sources"]["src/f.cpp"] = {"text": head, "blob_sha": "a" * 40}
        self.bundle["changed"]["src/f.cpp"] = [2]
        self.bundle["comment_only_evidence"] = {
            "src/f.cpp": {"head_blob_sha": "a" * 40,
                          "base": {"text": before or head.replace("free-standing prose", "old prose"),
                                   "blob_sha": "b" * 40}}}
        return self.bundle

    def test_confirmed_block_comment_edit_is_an_explicit_skip_without_analysis(self):
        chat = Chat([])
        self.assertEqual(asyncio.run(extract(self.comment_bundle(), chat, output=self.directory)), [])
        saved = json.loads((self.directory / "extraction.json").read_text())
        self.assertEqual(saved["status"], "skipped")
        self.assertIn("no applicable executable code", saved["diagnostic"])
        self.assertFalse(saved["completed"])
        self.assertEqual(saved["proposals"], [])
        self.assertFalse(chat.requests)

    def test_missing_evidence_changed_code_and_capture_errors_are_not_comment_skips(self):
        for case in ("missing-base", "changed-code", "malformed", "omitted", "out-of-range"):
            with self.subTest(case=case):
                data = self.comment_bundle()
                if case == "missing-base":
                    data.pop("comment_only_evidence")
                elif case == "changed-code":
                    data["comment_only_evidence"]["src/f.cpp"]["base"]["text"] += "int deleted = 1;\n"
                elif case == "malformed":
                    data["sources"]["src/f.cpp"]["text"] += "}\n"
                elif case == "omitted":
                    data["context_omissions"] = ["src/other.cpp: source not captured"]
                else:
                    data["changed"]["src/f.cpp"] = [1000]
                with self.assertRaisesRegex(Abstain, "No inspectable"):
                    asyncio.run(extract(data, Chat([]), output=self.directory))
                saved = json.loads((self.directory / "extraction.json").read_text())
                self.assertNotEqual(saved.get("status"), "skipped")
                self.assertFalse(saved["completed"])
                self.bundle.pop("context_omissions", None)

    def test_global_code_unsupported_boundaries_and_string_literals_are_not_comment_skips(self):
        for source in ("int changed = 1;\n", 'const char* s = R"tag(\nnot a comment\n)tag";\n',
                       "/* unterminated\nnot a comment\n"):
            with self.subTest(source=source):
                data = self.comment_bundle()
                data["sources"]["src/f.cpp"]["text"] = source
                data["changed"]["src/f.cpp"] = [1 if source.startswith("int") else 2]
                with self.assertRaisesRegex(Abstain, "No inspectable"):
                    asyncio.run(extract(data, Chat([]), output=self.directory))

    def test_removed_blank_line_inside_raw_literal_is_not_a_comment_only_edit(self):
        data = self.comment_bundle()
        head = '/* new */\nconst char* s = R"tag(first\nlast)tag";\n'
        data["sources"]["src/f.cpp"]["text"] = head
        data["changed"]["src/f.cpp"] = [1]
        data["comment_only_evidence"]["src/f.cpp"]["base"]["text"] = head.replace(
            "/* new */", "/* old */").replace("first\nlast", "first\n\nlast")
        with self.assertRaisesRegex(Abstain, "could not be confirmed"):
            asyncio.run(extract(data, Chat([]), output=self.directory))

    def test_request_limit_is_enforced_before_model_call(self):
        self.bundle["signals"][0]["text"] = "x" * REQUEST_BYTES
        chat = Chat([])
        with self.assertRaises(ResourcesExhausted):
            asyncio.run(extract(self.bundle, chat))
        self.assertEqual(chat.requests, [])

    def test_shared_property_budget_balances_selected_functions(self):
        self.bundle["sources"]["src/f.cpp"]["text"] += "int g(int x) {\n  return x - 1;\n}\n"
        self.bundle["changed"]["src/f.cpp"] += [5]
        functions = [item["id"] for item in function_catalog(self.bundle)["functions"]]
        chat = Chat([functions, [self.property] * 5, []])
        proposals = asyncio.run(extract(self.bundle, chat))
        self.assertEqual(len(proposals), 5)
        self.assertEqual([item[1]["max_properties"] for item in chat.requests[1:]], [5, 5])

    def test_over_budget_response_is_an_explicit_extraction_failure(self):
        chat = Chat([[self.function], [self.property] * 11])
        self.assertEqual(asyncio.run(extract(self.bundle, chat, output=self.directory)), [])
        saved = json.loads((self.directory / "extraction.json").read_text())
        self.assertTrue(saved["completed"])
        self.assertEqual(saved["inspected_functions"], [])
        self.assertEqual(saved["coverage_gaps"][0]["reason"], INVALID)
        self.assertIn("max_properties", saved["coverage_gaps"][0]["diagnostic"])

    def test_function_failures_do_not_skip_later_functions_or_fabricate_properties(self):
        self.bundle["sources"]["src/f.cpp"]["text"] += "int g(int x) {\n  return x - 1;\n}\n"
        self.bundle["changed"]["src/f.cpp"] += [5]
        functions = [item["id"] for item in function_catalog(self.bundle)["functions"]]
        prop = {**self.property, "function_id": functions[1], "quote": "return x - 1;"}
        before = copy.deepcopy(self.bundle)
        context = scoped_context(self.bundle, {**function_catalog(self.bundle)["functions"][1]})
        for error, reason in (
                (ResourcesExhausted("Scoped source context exceeds its byte budget"), EXHAUSTED),
                (TimeoutError("model deadline"), EXHAUSTED),
                (Abstain("Invalid captured source"), INVALID),
                (InferenceFailure("Provider HTTP 403"), "infrastructure failure"),
                (OSError("storage unavailable"), "infrastructure failure"),
                (TypeError("unexpected NFV defect"), "infrastructure failure"),
                (AssertionError("unexpected invariant"), "infrastructure failure")):
            with self.subTest(error=type(error).__name__):
                chat = Chat([functions, [prop]])
                with patch("nfv_workflow.extraction.scoped_context", side_effect=[error, context]):
                    result = asyncio.run(extract(self.bundle, chat, output=self.directory))
                self.assertEqual(result, [prop])
                saved = json.loads((self.directory / "extraction.json").read_text())
                self.assertTrue(saved["completed"])
                self.assertEqual(saved["inspected_functions"], [functions[1]])
                self.assertEqual(len(chat.requests), 2)
                gap, = saved["coverage_gaps"]
                self.assertEqual((gap["function_id"], gap["reason"], gap["error_type"]),
                                 (functions[0], reason, type(error).__name__))
                self.assertEqual(gap["diagnostic"], str(error))
                self.assertEqual("traceback" in gap, reason == "infrastructure failure")
                self.assertEqual(self.bundle, before)

    def test_all_functions_exhausted_are_visible_coverage_gaps_not_empty_success(self):
        chat = Chat([[self.function]])
        with patch("nfv_workflow.extraction.scoped_context",
                   side_effect=ResourcesExhausted("Scoped source context exceeds its byte budget")):
            proposals = asyncio.run(extract(self.bundle, chat, output=self.directory))
        extraction = json.loads((self.directory / "extraction.json").read_text())
        report = asyncio.run(general.run(
            self.bundle, proposals, self.directory / "analysis", None, verifier=object()))
        before = copy.deepcopy(report)
        body = render(report, self.bundle, "https://github.com/owner/project/actions/runs/1",
                      pr_comment=True, extraction=extraction)
        visible = body.split("<details>", 1)[0]
        self.assertIn("Extraction coverage incomplete", visible)
        self.assertIn("Extraction coverage gaps", body)
        self.assertIn("Scoped source context exceeds its byte budget", body)
        self.assertIn("no formal verdict", body)
        self.assertEqual(report["properties"], [])
        self.assertEqual(report, before)
        self.assertEqual(len(chat.requests), 1)

    def test_inference_failure_during_inspection_still_attempts_the_next_function(self):
        self.bundle["sources"]["src/f.cpp"]["text"] += "int g(int x) {\n  return x - 1;\n}\n"
        self.bundle["changed"]["src/f.cpp"] += [5]
        functions = [item["id"] for item in function_catalog(self.bundle)["functions"]]
        prop = {**self.property, "function_id": functions[1], "quote": "return x - 1;"}
        class FailingChat(Chat):
            async def ask(self, system, prompt, timeout):
                if len(self.requests) == 1:
                    self.requests.append((system, json.loads(prompt), timeout))
                    raise InferenceFailure("provider unavailable for this request")
                return await super().ask(system, prompt, timeout)
        chat = FailingChat([functions, [prop]])
        self.assertEqual(asyncio.run(extract(self.bundle, chat, output=self.directory)), [prop])
        saved = json.loads((self.directory / "extraction.json").read_text())
        self.assertEqual(saved["inspected_functions"], [functions[1]])
        self.assertEqual(saved["coverage_gaps"][0]["reason"], "infrastructure failure")
        self.assertEqual(len(chat.requests), 3)

    def patch_fixture(self):
        self.bundle["signals"][0]["text"] = "Fix negative inputs without changing positive results."
        self.bundle["sources"]["src/f.cpp"]["text"] = (
            "int f(int x) {\n  if (x < 0) return 0;\n  return x + 1;\n}\n")
        self.bundle["base_sources"] = {"src/f.cpp": {
            "path": "src/old.cpp", "blob_sha": "e" * 40, "changed_lines": [2],
            "text": "int f(int x) {\n  if (x < 0) return -1;\n  return x + 1;\n}\n"}}
        self.function = function_catalog(self.bundle)["functions"][0]["id"]
        fix = {**self.property, "function_id": self.function, "purpose": "bug_fix",
               "origin": "intent", "signal_id": "comment:1", "quote": "Fix negative inputs",
               "property": "For x < 0 the result is zero."}
        preservation = {**self.property, "function_id": self.function, "purpose": "preservation",
                        "origin": "base", "signal_id": "base:src/old.cpp",
                        "property": "For nonnegative inputs, the result remains x + 1."}
        return fix, preservation

    def classification(self, kind="patch"):
        return {"review_kind": kind, "reason": "Captured corrective intent.",
                "evidence": [{"signal_id": "comment:1", "quote": "Fix negative inputs"}],
                "selected_functions": [self.function]}

    def test_auto_patch_extracts_fix_and_pre_patch_preservation_without_mutating_source(self):
        fix, preservation = self.patch_fixture()
        before = copy.deepcopy(self.bundle)
        chat = Chat([self.classification(), {"properties": [fix, preservation], "coverage_gaps": {}}])
        with patch.dict(os.environ, {"NFV_REVIEW_MODE": ""}):
            result = asyncio.run(extract(self.bundle, chat, output=self.directory))
        self.assertEqual(result, [fix, preservation])
        self.assertEqual(self.bundle, before)
        self.assertEqual(len(chat.requests), 2)
        inspection = chat.requests[1][1]
        self.assertEqual(inspection["review_classification"]["selected"], "patch")
        self.assertIn("return -1;", inspection["pre_patch"]["context"]["sources"]["src/old.cpp"]["numbered_lines"])
        self.assertNotIn("return -1;", inspection["context"]["sources"]["src/f.cpp"]["numbered_lines"])
        self.assertEqual(inspection["pre_patch"]["source_sha"], self.bundle["identity"]["base_sha"])
        saved = json.loads((self.directory / "extraction.json").read_text())
        self.assertTrue(saved["completed"])
        self.assertEqual(saved["patch_coverage"][0]["counts"], {"bug_fix": 1, "preservation": 1})
        claims = select_properties(result, self.bundle)
        preserved = next(c for c in claims if c["purpose"] == "preservation")
        self.assertEqual(preserved["path"], "src/f.cpp")
        self.assertEqual(preserved["base_quote"]["path"], "src/old.cpp")
        self.assertEqual(preserved["base_quote"]["lines"], [3])
        self.assertEqual(preserved["base_quote"]["blob_sha"], "e" * 40)
        self.assertIn("return 0;", scoped_context(self.bundle, preserved)["sources"]["src/f.cpp"]["numbered_lines"])
        validate_selected_claim(preserved, self.bundle)
        preserved["base_quote"]["source_sha"] = "0" * 40
        with self.assertRaisesRegex(Abstain, "identity"):
            validate_selected_claim(preserved, self.bundle)
        preserved.pop("base_quote")
        with self.assertRaisesRegex(Abstain, "identity"):
            validate_selected_claim(preserved, self.bundle)
        for system, data, _ in chat.requests:
            self.assertLessEqual(len(system.encode()) + len(json.dumps(data, ensure_ascii=False).encode()),
                                 REQUEST_BYTES)

    def test_general_override_ignores_patch_intent_and_patch_override_needs_no_classification(self):
        fix, _ = self.patch_fixture()
        chat = Chat([[self.function], [fix]])
        asyncio.run(extract(self.bundle, chat, output=self.directory, mode="general"))
        self.assertNotIn("pre_patch", chat.requests[1][1])
        self.assertNotIn("PATCH REVIEW SPECIALIZATION", chat.requests[1][0])
        self.assertEqual(json.loads((self.directory / "extraction.json").read_text())[
            "review_classification"]["selected"], "general")
        self.bundle.pop("base_sources")
        answer = {"properties": [fix], "coverage_gaps": {"preservation": "No captured base source."}}
        chat = Chat([[self.function], answer])
        asyncio.run(extract(self.bundle, chat, output=self.directory, mode="patch"))
        self.assertFalse(chat.requests[1][1]["pre_patch"]["available"])
        self.assertEqual(json.loads((self.directory / "extraction.json").read_text())[
            "patch_coverage"][0]["coverage_gaps"], answer["coverage_gaps"])

    def test_both_purposes_route_to_head_analysis_and_render_without_claiming_unproved_success(self):
        fix, preservation = self.patch_fixture()
        for backend, target in (("dafny", "nfv_workflow.general.run_property"),
                                ("lean", "nfv_workflow.lean_review.run_property")):
            with self.subTest(backend=backend):
                inspected = []
                async def analyze(claim, data, *args):
                    context = scoped_context(data, claim)
                    inspected.append((claim, context))
                    raise Abstain("Fixture has no proof evidence.")
                with patch(target, side_effect=analyze):
                    report = asyncio.run(general.run(
                        self.bundle, [fix, preservation], self.directory / backend,
                        None, verifier=object(), backend=backend))
                self.assertEqual(len(inspected), 2)
                self.assertEqual({p["purpose"] for p in report["properties"]},
                                 {"bug_fix", "preservation"})
                for claim, context in inspected:
                    self.assertEqual(claim["path"], "src/f.cpp")
                    self.assertIn("return 0;", context["sources"]["src/f.cpp"]["numbered_lines"])
                    self.assertNotIn("src/old.cpp", context["sources"])
                comment = render(report, self.bundle, "https://github.com/owner/project/actions/runs/1")
                self.assertIn("**Patch obligation:** Bug fix.", comment)
                self.assertIn("Preservation of functionality inferred from pre-patch code.", comment)
                self.assertNotIn("The property was verified", comment)

    def test_auto_general_keeps_existing_extraction_shape(self):
        answer = {"review_kind": "general", "reason": "No concrete corrective intent.", "evidence": [],
                  "selected_functions": [self.function]}
        chat = Chat([answer, [self.property]])
        self.assertEqual(asyncio.run(extract(self.bundle, chat, mode="auto")), [self.property])
        self.assertNotIn("pre_patch", chat.requests[1][1])

    def test_invalid_classification_fails_instead_of_silently_using_general(self):
        self.patch_fixture()
        good = self.classification()
        for answer in ([self.function], {**good, "evidence": []},
                       {**good, "evidence": [{"signal_id": "comment:1", "quote": "invented"}]},
                       {**good, "reason": ""}, {**good, "review_kind": "anything"}):
            with self.subTest(answer=answer), self.assertRaises(Abstain):
                asyncio.run(extract(self.bundle, Chat([answer]), mode="auto", output=self.directory))
            self.assertFalse(json.loads((self.directory / "extraction.json").read_text())["completed"])

    def test_patch_rejects_missing_purposes_forged_base_quotes_and_head_only_preservation(self):
        fix, preservation = self.patch_fixture()
        answers = [
            {"properties": [fix], "coverage_gaps": {}},
            {"properties": [fix, preservation], "coverage_gaps": {"preservation": "Contradicts coverage."}},
            {"properties": [{**preservation, "quote": "if (x < 0) return 0;"}],
             "coverage_gaps": {"bug_fix": "Unavailable."}},
            {"properties": [{**preservation, "origin": "source", "signal_id": "source:src/f.cpp"}],
             "coverage_gaps": {"bug_fix": "Unavailable."}},
            {"properties": [{**fix, "function_id": "unknown"}],
             "coverage_gaps": {"preservation": "Unavailable."}},
            {"properties": [], "coverage_gaps": {"bug_fix": "", "preservation": "Unavailable."}},
        ]
        for answer in answers:
            with self.subTest(answer=answer):
                self.assertEqual(asyncio.run(extract(self.bundle, Chat([[self.function], answer]),
                                                    mode="patch", output=self.directory)), [])
                saved = json.loads((self.directory / "extraction.json").read_text())
                self.assertTrue(saved["completed"])
                self.assertEqual(saved["inspected_functions"], [])
                self.assertEqual(saved["coverage_gaps"][0]["reason"], INVALID)

    def test_ambiguous_or_missing_base_function_produces_explicit_context_gap(self):
        self.patch_fixture()
        function = function_catalog(self.bundle)["functions"][0]
        for text in ("int other(int x) { return x; }\n",
                     "int f(int x) { return x; }\nint f(bool x) { return 1; }\n"):
            self.bundle["base_sources"]["src/f.cpp"].update(text=text, changed_lines=[])
            context = pre_patch_context(self.bundle, function)
            self.assertFalse(context["available"])
            self.assertIn("correspondence", context["diagnostic"])

    def test_patch_budget_reserves_two_slots_per_selected_function(self):
        self.patch_fixture()
        self.bundle["sources"]["src/f.cpp"]["text"] += "".join(
            f"int g{i}(int x) {{\n  return x + {i};\n}}\n" for i in range(5))
        self.bundle["changed"]["src/f.cpp"] = [2, 6, 9, 12, 15, 18]
        functions = [f["id"] for f in function_catalog(self.bundle)["functions"]]
        answer = {"properties": [], "coverage_gaps": {
            "bug_fix": "No grounded correction for this function.", "preservation": "Missing base function."}}
        chat = Chat([functions[:5], *[answer for _ in range(5)]])
        asyncio.run(extract(self.bundle, chat, mode="patch"))
        self.assertTrue(all(r[1]["max_properties"] >= 2 for r in chat.requests[1:]))
        with self.assertRaisesRegex(Abstain, "1..5"):
            asyncio.run(extract(self.bundle, Chat([functions]), mode="patch"))


class InferenceCredentialTests(unittest.TestCase):
    def test_foreground_requires_dedicated_token_and_never_reuses_repository_token(self):
        with patch.dict(os.environ, {"GITHUB_ACTIONS": "true", "GITHUB_AW": "false",
                                     "GH_TOKEN": "repository-token", "GITHUB_TOKEN": "repository-token"},
                        clear=True):
            with self.assertRaisesRegex(Abstain, "dedicated COPILOT_GITHUB_TOKEN"):
                inference_chat("test-model", "extraction")
            os.environ["COPILOT_GITHUB_TOKEN"] = "dedicated-token"
            with patch("nfv_workflow.chat.WorkflowChat") as chat:
                inference_chat("test-model", "extraction")
            chat.assert_called_once_with(model="test-model", concurrency=1, provider=None)
            self.assertNotIn("GH_TOKEN", os.environ)
            self.assertNotIn("GITHUB_TOKEN", os.environ)
            self.assertEqual(os.environ["COPILOT_GITHUB_TOKEN"], "dedicated-token")
