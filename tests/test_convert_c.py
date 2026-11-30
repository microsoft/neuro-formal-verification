# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

import ast
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
import tempfile
import unittest

from paper import convert_c


DIRECTORY = convert_c.OUTPUT


class ConversionTests(unittest.TestCase):
    def test_complete_companion_regenerates_with_unchanged_frozen_source(self):
        before = convert_c.SOURCE.read_bytes()
        expected = json.loads((DIRECTORY / "manifest.json").read_text())
        originals = {entry["entry_id"]: entry for entry in json.loads(before)["entries"]}
        with tempfile.TemporaryDirectory() as temp:
            actual = convert_c.build(out=Path(temp))
            self.assertEqual(actual, expected)
            self.assertEqual(len(actual["entries"]), 206)
            self.assertEqual(len({entry["task_id"] for entry in actual["entries"]}), 103)
            for entry in actual["entries"]:
                original = originals[entry["entry_id"]]
                generated = Path(temp, entry["source_path"]).read_bytes()
                self.assertEqual(generated, (DIRECTORY / entry["source_path"]).read_bytes())
                self.assertEqual(hashlib.sha256(generated).hexdigest(), entry["source_sha256"])
                self.assertEqual(hashlib.sha256(original["code"].encode()).hexdigest(),
                                 entry["original_source_sha256"])
                self.assertEqual(entry["intent"], original["docstring"])
                self.assertEqual(entry["original_postcondition_python"], original["postcondition"])
                property_code = Path(temp, entry["assertion_path"]).read_bytes()
                self.assertEqual(property_code, (DIRECTORY / entry["assertion_path"]).read_bytes())
                self.assertEqual(hashlib.sha256(property_code).hexdigest(), entry["assertion_sha256"])
                self.assertEqual(hashlib.sha256(original["postcondition"].encode()).hexdigest(),
                                 entry["original_assertion_sha256"])
                assertion = next(node for node in ast.parse(original["postcondition"]).body
                                 if isinstance(node, ast.Assert))
                self.assertEqual(
                    hashlib.sha256(ast.dump(assertion.test, include_attributes=False).encode()).hexdigest(),
                    entry["assertion_ast_sha256"])
                self.assertEqual(entry["assertion_conversion_status"],
                                 "whole_assertion_structurally_lowered")
                self.assertEqual(entry["label"], original["label"])
                self.assertEqual(entry["semantic_equivalence"], "not established")
            self.assertEqual(Path(temp, "DATA_LICENSE.md").read_bytes(),
                             (convert_c.ROOT / "paper" / "DATA_LICENSE.md").read_bytes())
            self.assertEqual(Path(temp, "nfv_environment.h").read_bytes(),
                             (DIRECTORY / "nfv_environment.h").read_bytes())
        self.assertEqual(convert_c.SOURCE.read_bytes(), before)

    def test_all_103_pairs_preserve_different_computations_and_shared_intent(self):
        manifest = json.loads((DIRECTORY / "manifest.json").read_text())
        pairs = {}
        for entry in manifest["entries"]:
            pairs.setdefault(entry["task_id"], []).append(entry)
        for task, entries in pairs.items():
            with self.subTest(task=task):
                self.assertEqual(len(entries), 2)
                self.assertEqual({entry["label"] for entry in entries}, {"correct", "incorrect"})
                self.assertEqual(entries[0]["intent"], entries[1]["intent"])
                self.assertEqual(entries[0]["original_postcondition_python"],
                                 entries[1]["original_postcondition_python"])
                self.assertNotEqual(entries[0]["source_sha256"], entries[1]["source_sha256"])
                self.assertEqual(entries[0]["assertion_ast_sha256"], entries[1]["assertion_ast_sha256"])
                self.assertEqual(entries[0]["assertion_runtime_dependencies"],
                                 entries[1]["assertion_runtime_dependencies"])
                left = (DIRECTORY / entries[0]["assertion_path"]).read_text()
                right = (DIRECTORY / entries[1]["assertion_path"]).read_text()
                # Only provenance tags differ between members of the same pair.
                self.assertEqual(re.sub(r"// src: [^:]+:", "// src: PROPERTY:", left),
                                 re.sub(r"// src: [^:]+:", "// src: PROPERTY:", right))

    def test_source_anchors_are_exact_and_no_fixed_input_bounds_are_inserted(self):
        originals = {entry["entry_id"]: entry
                     for entry in json.loads(convert_c.SOURCE.read_text())["entries"]}
        manifest = json.loads((DIRECTORY / "manifest.json").read_text())
        for entry in manifest["entries"]:
            code = (DIRECTORY / entry["source_path"]).read_text()
            lines = originals[entry["entry_id"]]["code"].splitlines()
            for number, text in re.findall(r"// src: [^:\n]+:(\d+) \| ([^\n]*)", code):
                self.assertEqual(text, lines[int(number) - 1].strip())
            self.assertNotIn("__CPROVER_assume", code)
            self.assertNotIn("NFV_LEN_MAX", code)
            self.assertNotIn("long long", code)
            self.assertNotIn("PyRun_", code)
            self.assertNotIn("_ensures(", code)
        self.assertTrue(all(entry["conversion_status"] == "structurally_lowered"
                            for entry in manifest["entries"]))

    def test_property_anchors_and_single_whole_checker_are_preserved(self):
        entries = json.loads((DIRECTORY / "manifest.json").read_text())["entries"]
        for entry in entries:
            code = (DIRECTORY / entry["assertion_path"]).read_text()
            original_lines = entry["original_postcondition_python"].splitlines()
            for number, text in re.findall(r"// src: [^:\n]+:(\d+) \| ([^\n]*)", code):
                self.assertEqual(text, original_lines[int(number) - 1].strip())
            self.assertEqual(code.count("    assert("), 1)
            self.assertIn("    assert(" + entry["assertion_entry_point"] + "(ctx", code)
            self.assertIn("void " + entry["assertion_checker"] + "(", code)
            self.assertNotIn("_ensures(", code)
            self.assertIn("#ifdef NDEBUG", code)

    def test_assertion_preserves_imports_identity_type_tests_and_short_circuiting(self):
        source = ("import re\n"
                  "assert return_value is not None and isinstance(return_value, str) "
                  "and re.match(pattern, return_value)\n")
        code, metadata = convert_c.Lowerer(source, "property.py", symbol_prefix="nfv_post_").assertion(
            "f", ["pattern"])
        self.assertIn('nfv_scope_declare(ctx, scope, "re")', code)
        self.assertIn('nfv_import(ctx, "re")', code)
        self.assertIn('nfv_scope_set(ctx, scope, "return_value", return_value)', code)
        self.assertIn("nfv_isnot(ctx,", code)
        self.assertNotIn("nfv_ne(ctx,", code)
        for lookup in ('"isinstance"', '"re"'):
            position = code.index("nfv_scope_get(ctx, scope, " + lookup + ")")
            self.assertGreater(code.rfind("if (", 0, position), code.rfind("}", 0, position))
        self.assertIn("isinstance", metadata["assertion_call_names"])
        self.assertIn("re.match", metadata["assertion_call_names"])
        for invalid in ("assert a\nassert b", "assert a, message()", "a = 1\nassert a",
                        "assert a\nimport re"):
            with self.subTest(invalid=invalid), self.assertRaises(ValueError):
                convert_c.Lowerer(invalid, "property.py").assertion("f", [])

    def lower(self, source):
        return convert_c.Lowerer(source, "sample.py").convert("f")[0]

    def test_side_effecting_operands_have_sequenced_c_temporaries(self):
        code = self.lower("def f(a):\n    return a.pop() + a.pop()\n")
        body = code.split("static nfv_value *nfv_f_", 2)[-1]
        calls = [match.start() for match in re.finditer(r"= nfv_call\(", body)]
        addition = body.index("= nfv_add(")
        self.assertGreaterEqual(len(calls), 2)
        self.assertLess(calls[0], calls[1])
        self.assertLess(calls[1], addition)
        self.assertNotRegex(body, r"nfv_add\([^;\n]*nfv_call")

    def test_short_circuit_and_chained_comparison_do_not_eagerly_call_rhs(self):
        for source in (
            "def f(a):\n    return a and fail()\n",
            "def f(a):\n    return a or fail()\n",
            "def f(a):\n    return a < middle() < fail()\n",
        ):
            code = self.lower(source)
            position = code.index('nfv_scope_get(ctx, scope, "fail")')
            self.assertGreater(code.rfind("if (", 0, position), code.rfind("}", 0, position))
        code = self.lower("def f(a):\n    return a < middle() < fail()\n")
        self.assertEqual(code.count('nfv_scope_get(ctx, scope, "middle")'), 1)

    def test_augmented_subscript_evaluates_container_and_index_once_before_rhs(self):
        code = self.lower("def f(a):\n    a[index()] += rhs()\n    return a\n")
        self.assertEqual(code.count('nfv_scope_get(ctx, scope, "index")'), 1)
        load = code.index("= nfv_getitem(")
        rhs = code.index('nfv_scope_get(ctx, scope, "rhs")')
        operation = code.index("= nfv_iadd(")
        store = code.index("nfv_setitem(")
        self.assertLess(load, rhs)
        self.assertLess(rhs, operation)
        self.assertLess(operation, store)

    def test_generator_predicate_is_lazy_and_iteration_scope_is_persistent(self):
        code = self.lower("def f(a):\n    return (effect(x) for x in a if keep(x))\n")
        callback = code.split("static nfv_value *nfv_generator_", 2)[-1].split("\nnfv_value *f(", 1)[0]
        self.assertIn('"$iterator"', callback)
        self.assertIn('nfv_scope_get(ctx, scope, "effect")', callback)
        self.assertIn('nfv_scope_get(ctx, scope, "keep")', callback)
        creation = code.split("\nnfv_value *f(", 1)[0].split("static nfv_value *nfv_f_", 2)[-1]
        self.assertIn("nfv_generator(ctx,", creation)
        self.assertIn("nfv_iter(ctx,", creation)
        self.assertIn("return NULL;", callback)

    @unittest.skipUnless(shutil.which("gcc") or shutil.which("clang"), "C compiler not available")
    def test_lazy_generators_and_truth_contexts_match_python(self):
        source = ("assert all(effect(x, y) for x in outer() if keep_outer(x) "
                  "for y in inner(x) if keep_inner(y))\n")
        code, _ = convert_c.Lowerer(source, "property.py", symbol_prefix="nfv_post_").assertion("f", [])
        # This finite synthetic test double is not a benchmark environment or
        # a PAL model. Only the converter's generated control flow is exercised.
        runtime = r'''
#include "nfv_environment.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
enum { NUMBER, CALL, SEQUENCE, ITERATOR, GENERATOR, PROBE };
struct nfv_value {
    int kind, number, position;
    const char *name;
    nfv_value *sequence;
    nfv_generator_callback callback;
    nfv_scope *scope;
};
struct slot { const char *name; nfv_value *value; };
struct nfv_scope { nfv_scope *parent; int count; struct slot slots[16]; };
struct nfv_context { int mode, truth_calls; };
static nfv_value *value(int kind, int number) {
    nfv_value *v = calloc(1, sizeof(*v));
    assert(v);
    v->kind = kind; v->number = number;
    return v;
}
nfv_value *nfv_none(nfv_context *ctx) { (void)ctx; return value(NUMBER, 0); }
nfv_value *nfv_bool(nfv_context *ctx, int n) { (void)ctx; return value(NUMBER, n); }
int nfv_truth(nfv_context *ctx, nfv_value *v) {
    if (v->kind == PROBE) {
        printf("T%d;", ctx->truth_calls);
        return ctx->truth_calls++ > 0;
    }
    return v->number != 0;
}
nfv_value *nfv_not(nfv_context *ctx, nfv_value *v) {
    return nfv_bool(ctx, !nfv_truth(ctx, v));
}
nfv_value *nfv_lt(nfv_context *ctx, nfv_value *a, nfv_value *b) {
    (void)ctx; (void)a; (void)b;
    printf("L;"); return value(PROBE, 0);
}
nfv_scope *nfv_scope_child(nfv_context *ctx, nfv_scope *parent) {
    (void)ctx;
    nfv_scope *scope = calloc(1, sizeof(*scope));
    assert(scope);
    scope->parent = parent;
    return scope;
}
nfv_scope *nfv_module_scope(nfv_context *ctx) { return nfv_scope_child(ctx, NULL); }
void nfv_scope_declare(nfv_context *ctx, nfv_scope *scope, const char *name) {
    (void)ctx;
    assert(scope->count < 16);
    scope->slots[scope->count++].name = name;
}
void nfv_scope_set(nfv_context *ctx, nfv_scope *scope, const char *name, nfv_value *v) {
    (void)ctx;
    for (int i = 0; i < scope->count; ++i)
        if (!strcmp(scope->slots[i].name, name)) { scope->slots[i].value = v; return; }
    assert(0);
}
nfv_value *nfv_scope_get(nfv_context *ctx, nfv_scope *scope, const char *name) {
    (void)ctx;
    for (; scope; scope = scope->parent)
        for (int i = 0; i < scope->count; ++i)
            if (!strcmp(scope->slots[i].name, name)) {
                assert(scope->slots[i].value);
                return scope->slots[i].value;
            }
    nfv_value *v = value(CALL, 0); v->name = name; return v;
}
nfv_value *nfv_generator(nfv_context *ctx, nfv_generator_callback cb, nfv_scope *scope) {
    (void)ctx;
    nfv_value *v = value(GENERATOR, 0); v->callback = cb; v->scope = scope; return v;
}
nfv_value *nfv_iter(nfv_context *ctx, nfv_value *v) {
    (void)ctx;
    if (v->kind == GENERATOR) return v;
    assert(v->kind == SEQUENCE);
    nfv_value *iterator = value(ITERATOR, 0); iterator->sequence = v; return iterator;
}
nfv_value *nfv_next(nfv_context *ctx, nfv_value *v) {
    if (v->kind == GENERATOR) return v->callback(ctx, v->scope);
    assert(v->kind == ITERATOR);
    if (v->position == 2) return NULL;
    int i = v->position++, x = v->sequence->number;
    return value(NUMBER, x ? x * 10 + i : i + 1);
}
nfv_value *nfv_call(nfv_context *ctx, nfv_value *fn, nfv_value **args, size_t n,
                    const char **keywords, size_t k) {
    (void)keywords;
    assert(fn->kind == CALL && k == 0);
    if (!strcmp(fn->name, "first")) { assert(n == 0); printf("F;"); return value(PROBE, 0); }
    if (!strcmp(fn->name, "second")) { assert(n == 0); printf("S;"); return value(NUMBER, 1); }
    if (!strcmp(fn->name, "third")) { assert(n == 0); printf("C;"); return value(NUMBER, 2); }
    if (!strcmp(fn->name, "identity")) { assert(n == 1); return args[0]; }
    if (!strcmp(fn->name, "outer")) { assert(n == 0); printf("O;"); return value(SEQUENCE, 0); }
    if (!strcmp(fn->name, "inner")) {
        assert(n == 1); printf("I%d;", args[0]->number); return value(SEQUENCE, args[0]->number);
    }
    if (!strcmp(fn->name, "keep_outer")) {
        assert(n == 1);
        return nfv_bool(ctx, ctx->mode != 3 && (ctx->mode != 2 || args[0]->number == 2));
    }
    if (!strcmp(fn->name, "keep_inner")) {
        assert(n == 1); return nfv_bool(ctx, ctx->mode != 2 || args[0]->number % 2 == 0);
    }
    if (!strcmp(fn->name, "effect")) {
        assert(n == 2); printf("P%d,%d;", args[0]->number, args[1]->number);
        return nfv_bool(ctx, ctx->mode != 0 || args[0]->number != 1 || args[1]->number != 11);
    }
    assert(!strcmp(fn->name, "all") && n == 1);
    printf("A;");
    nfv_value *iterator = nfv_iter(ctx, args[0]), *next;
    while ((next = nfv_next(ctx, iterator)) != NULL)
        if (!nfv_truth(ctx, next)) return nfv_bool(ctx, 0);
    return nfv_bool(ctx, 1);
}
int f_post(nfv_context *, nfv_value *);
int g_post(nfv_context *, nfv_value *);
int h_post(nfv_context *, nfv_value *);
int i_post(nfv_context *, nfv_value *);
int j_post(nfv_context *, nfv_value *);
int main(void) {
    for (int mode = 0; mode < 4; ++mode) {
        nfv_context ctx = { mode };
        int result = f_post(&ctx, nfv_none(&ctx));
        printf("R%d\n", result);
    }
    int (*tests[])(nfv_context *, nfv_value *) = { g_post, h_post, i_post, j_post };
    const char *labels[] = { "B;", "C;", "V;", "N;" };
    for (int i = 0; i < 4; ++i) {
        nfv_context ctx = { 0, 0 };
        printf("%s", labels[i]);
        int result = tests[i](&ctx, nfv_none(&ctx));
        printf("R%d\n", result);
    }
}
'''
        expected = []
        for mode in range(4):
            events = []

            def outer():
                events.append("O;")
                return [1, 2]

            def inner(x):
                events.append(f"I{x};")
                return [x * 10, x * 10 + 1]

            def effect(x, y):
                events.append(f"P{x},{y};")
                return mode != 0 or x != 1 or y != 11

            generator = (effect(x, y) for x in outer()
                         if mode != 3 and (mode != 2 or x == 2)
                         for y in inner(x) if mode != 2 or y % 2 == 0)
            events.append("A;")
            result = all(generator)
            expected.append("".join(events) + f"R{int(result)}")
        for label in ("B;", "C;", "V;", "N;"):
            events, truth_calls = [label], [0]

            class Probe:
                def __bool__(self):
                    count = truth_calls[0]
                    events.append(f"T{count};")
                    truth_calls[0] += 1
                    return count > 0

                def __lt__(self, other):
                    events.append("L;")
                    return Probe()

            def first():
                events.append("F;")
                return Probe()

            def second():
                events.append("S;")
                return 1

            def third():
                events.append("C;")
                return 2

            def identity(value):
                return value

            if label == "B;":
                if first() and second() and third():
                    result = True
                else:
                    result = False
            elif label == "C;":
                if first() < second() < third():
                    result = True
                else:
                    result = False
            elif label == "V;":
                result = bool(identity(first() and second() and third()))
            else:
                result = bool(identity(not (first() and second() and third())))
            expected.append("".join(events) + f"R{int(result)}")
        compiler = shutil.which("gcc") or shutil.which("clang")
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            (root / "properties").mkdir()
            shutil.copyfile(DIRECTORY / "nfv_environment.h", root / "nfv_environment.h")
            property_path = root / "properties" / "property.c"
            property_path.write_text(code)
            extras = []
            for entry, expression in (
                ("g", "first() and second() and third()"),
                ("h", "first() < second() < third()"),
                ("i", "identity(first() and second() and third())"),
                ("j", "identity(not (first() and second() and third()))"),
            ):
                extra_code, _ = convert_c.Lowerer("assert " + expression, "property.py").assertion(entry, [])
                extra = root / "properties" / (entry + ".c")
                extra.write_text(extra_code)
                extras.append(str(extra))
            runtime_path = root / "runtime.c"
            runtime_path.write_text(runtime)
            executable = root / "test.exe"
            result = subprocess.run(
                [compiler, "-std=c11", "-pedantic-errors", "-Werror=implicit-function-declaration",
                 str(property_path), *extras, str(runtime_path), "-o", str(executable)],
                capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stderr)
            result = subprocess.run([str(executable)], capture_output=True, text=True, timeout=10)
            self.assertEqual(result.returncode, 0, result.stderr)
            self.assertEqual(result.stdout.splitlines(), expected)
            disabled = subprocess.run(
                [compiler, "-std=c11", "-DNDEBUG", "-fsyntax-only", str(property_path)],
                capture_output=True, text=True, timeout=30)
            self.assertNotEqual(disabled.returncode, 0)
            self.assertIn("NFV property checks must not be disabled", disabled.stderr)

    def test_local_shadowing_and_closures_do_not_capture_definition_time_values(self):
        code = self.lower("def f(a):\n    g = lambda: a\n    a = 7\n    return g()\n")
        self.assertIn('nfv_scope_declare(ctx, scope, "a")', code)
        self.assertIn("nfv_function(ctx,", code)
        self.assertIn(", scope, NULL, 0)", code)
        self.assertIn('nfv_scope_get(ctx, scope, "a")', code)
        self.assertNotIn("capture_copy", code)

    def test_literals_preserve_unbounded_decimal_utf8_and_embedded_nul(self):
        big = 2 ** 200
        code = self.lower(f"def f():\n    return ({big}, 'é\\x00')\n")
        self.assertIn(f'nfv_integer(ctx, "{big}")', code)
        self.assertIn('nfv_string(ctx, "\\303\\251\\000", 3)', code)
        self.assertEqual(convert_c.quote('"\n\\'), '"\\042\\012\\134"')

    def test_unsupported_constructs_fail_instead_of_dropping_computation(self):
        for source in (
            "def f(a):\n    try:\n        return a\n    finally:\n        pass\n",
            "def f(a=1):\n    return a\n",
            "def f(a):\n    return await a\n",
        ):
            with self.subTest(source=source), self.assertRaises(ValueError):
                self.lower(source)

    def test_failed_conversion_cannot_overwrite_previous_companion(self):
        payload = json.loads(convert_c.SOURCE.read_text())
        entry = payload["entries"][-1]
        entry["code"] = f"def {entry['entry_point']}():\n    with resource():\n        return 1\n"
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            input_path = root / "input.json"
            input_path.write_text(json.dumps(payload))
            output = root / "output"
            output.mkdir()
            (output / "manifest.json").write_text("existing evidence")
            with self.assertRaisesRegex(ValueError, "unsupported statement With"):
                convert_c.build(source=input_path, out=output)
            self.assertEqual((output / "manifest.json").read_text(), "existing evidence")
            self.assertFalse((output / "src").exists())

    def test_failed_property_conversion_cannot_overwrite_previous_companion(self):
        payload = json.loads(convert_c.SOURCE.read_text())
        payload["entries"][-1]["postcondition"] = "assert return_value\nassert False\n"
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            input_path = root / "input.json"
            input_path.write_text(json.dumps(payload))
            output = root / "output"
            output.mkdir()
            (output / "manifest.json").write_text("existing evidence")
            with self.assertRaisesRegex(ValueError, "exactly one complete assertion"):
                convert_c.build(source=input_path, out=output)
            self.assertEqual((output / "manifest.json").read_text(), "existing evidence")
            self.assertFalse((output / "src").exists())
            self.assertFalse((output / "properties").exists())

    @unittest.skipUnless(shutil.which("gcc") or shutil.which("clang"), "C compiler not available")
    def test_all_412_translation_units_are_valid_c_without_linking_an_environment(self):
        compiler = shutil.which("gcc") or shutil.which("clang")
        entries = json.loads((DIRECTORY / "manifest.json").read_text())["entries"]
        for offset in range(0, len(entries), 12):
            paths = [str(DIRECTORY / entry[key]) for entry in entries[offset:offset + 12]
                     for key in ("source_path", "assertion_path")]
            result = subprocess.run(
                [compiler, "-std=c11", "-pedantic-errors", "-Werror=implicit-function-declaration",
                 "-fsyntax-only", *paths], capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stderr)


if __name__ == "__main__":
    unittest.main()
