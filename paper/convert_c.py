# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Lower the frozen Python micro-benchmark to open-environment C.

Computations and control flow are emitted as C. Python value/library semantics
are declared external interfaces, not bounded substitutes or embedded Python.
This is a structural conversion, not a proof of Python/C semantic equivalence.
"""
from __future__ import annotations

import argparse
import ast
import hashlib
import json
from pathlib import Path
import shutil

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "paper" / "data" / "nl2post_safe.json"
OUTPUT = ROOT / "benchmarks" / "nfv-micro-bench-c"

OPS = {
    ast.Add: "add", ast.Sub: "sub", ast.Mult: "mul", ast.Div: "div",
    ast.FloorDiv: "floordiv", ast.Mod: "mod", ast.Pow: "pow",
    ast.BitXor: "xor", ast.BitAnd: "bitand", ast.RShift: "rshift",
    ast.Eq: "eq", ast.NotEq: "ne", ast.Lt: "lt", ast.LtE: "le",
    ast.Gt: "gt", ast.GtE: "ge", ast.In: "in", ast.NotIn: "notin",
    ast.USub: "neg", ast.UAdd: "pos", ast.Not: "not",
    ast.Is: "is", ast.IsNot: "isnot",
}


def quote(value: str) -> str:
    """C literals use UTF-8 octets, not C's platform-dependent wide characters."""
    return '"' + "".join(
        chr(byte) if 32 <= byte < 127 and byte not in (34, 92)
        else f"\\{byte:03o}" for byte in value.encode("utf-8")) + '"'


def names_target(node: ast.AST) -> set[str]:
    if isinstance(node, ast.Name):
        return {node.id}
    if isinstance(node, (ast.Tuple, ast.List)):
        return set().union(*(names_target(item) for item in node.elts))
    return set()


def locals_of(body: list[ast.stmt]) -> set[str]:
    result: set[str] = set()

    def visit(node: ast.AST) -> None:
        if isinstance(node, ast.FunctionDef):
            result.add(node.name)
            return
        if isinstance(node, (ast.Lambda, ast.ListComp, ast.DictComp, ast.GeneratorExp)):
            return
        if isinstance(node, ast.Name) and isinstance(node.ctx, ast.Store):
            result.add(node.id)
        if isinstance(node, ast.Import):
            result.update(item.asname or item.name.split(".")[0] for item in node.names)
        if isinstance(node, ast.ImportFrom) and node.module != "typing":
            result.update(item.asname or item.name for item in node.names)
        for child in ast.iter_child_nodes(node):
            visit(child)

    for statement in body:
        visit(statement)
    return result


class Lowerer:
    def __init__(self, source: str, source_name: str, *, symbol_prefix: str = "nfv_"):
        self.source = source
        self.source_name = source_name
        self.lines = source.splitlines()
        self.counter = 0
        self.functions: list[str] = []
        self.prototypes: list[str] = []
        self.dependencies: set[str] = set()
        self.library_names: set[str] = set()
        self.body: list[str] = []
        self.indent = 1
        self.scope = "scope"
        self.anchors: set[int] = set()
        self.symbol_prefix = symbol_prefix

    def fresh(self, prefix: str = "v") -> str:
        self.counter += 1
        return f"{self.symbol_prefix}{prefix}_{self.counter}"

    def emit(self, text: str, node: ast.AST | None = None) -> None:
        if node is not None and hasattr(node, "lineno"):
            line = node.lineno
            self.anchors.add(line)
            self.body.append("    " * self.indent +
                             f"// src: {self.source_name}:{line} | {self.lines[line - 1].strip()}")
        self.body.append("    " * self.indent + text)

    def runtime(self, operation: str, *args: str) -> str:
        self.dependencies.add(operation)
        return f"{operation}(ctx{', ' if args else ''}{', '.join(args)})"

    def value(self, expression: str, node: ast.AST) -> str:
        name = self.fresh()
        self.emit(f"nfv_value *{name} = {expression};", node)
        return name

    def get(self, name: str, node: ast.AST) -> str:
        return self.value(self.runtime("nfv_scope_get", self.scope, quote(name)), node)

    def set(self, name: str, value: str, node: ast.AST) -> None:
        self.emit(self.runtime("nfv_scope_set", self.scope, quote(name), value) + ";", node)

    def array(self, values: list[str], ctype: str, node: ast.AST) -> str:
        if not values:
            return "NULL"
        name = self.fresh("args")
        self.emit(f"{ctype} {name}[] = {{ {', '.join(values)} }};", node)
        return name

    def expr(self, node: ast.expr) -> str:
        if isinstance(node, ast.Name):
            return self.get(node.id, node)
        if isinstance(node, ast.Constant):
            if node.value is None:
                return self.value(self.runtime("nfv_none"), node)
            if isinstance(node.value, bool):
                return self.value(self.runtime("nfv_bool", "1" if node.value else "0"), node)
            if isinstance(node.value, int):
                return self.value(self.runtime("nfv_integer", quote(str(node.value))), node)
            if isinstance(node.value, float):
                return self.value(self.runtime("nfv_float", quote(repr(node.value))), node)
            if isinstance(node.value, str):
                return self.value(self.runtime("nfv_string", quote(node.value),
                                               str(len(node.value.encode("utf-8")))), node)
        if isinstance(node, ast.BinOp):
            left, right = self.expr(node.left), self.expr(node.right)
            return self.value(self.runtime("nfv_" + OPS[type(node.op)], left, right), node)
        if isinstance(node, ast.UnaryOp):
            operand = self.expr(node.operand)
            return self.value(self.runtime("nfv_" + OPS[type(node.op)], operand), node)
        if isinstance(node, ast.BoolOp):
            result = self.expr(node.values[0])
            # Python and/or return an operand, not a coerced boolean.
            out = self.value(result, node)
            for operand in node.values[1:]:
                test = self.runtime("nfv_truth", out)
                self.emit(f"if ({'!' if isinstance(node.op, ast.Or) else ''}{test}) {{", node)
                self.indent += 1
                value = self.expr(operand)
                self.emit(f"{out} = {value};", node)
            for _ in node.values[1:]:
                self.indent -= 1
                self.emit("}")
            return out
        if isinstance(node, ast.Compare):
            left = self.expr(node.left)
            out = self.value("NULL", node)
            for index, (operator, operand) in enumerate(zip(node.ops, node.comparators)):
                right = self.expr(operand)
                self.emit(f"{out} = {self.runtime('nfv_' + OPS[type(operator)], left, right)};", node)
                if index + 1 < len(node.ops):
                    self.emit(f"if ({self.runtime('nfv_truth', out)}) {{", node)
                    self.indent += 1
                    self.emit(f"{left} = {right};", node)
            for _ in node.ops[1:]:
                self.indent -= 1
                self.emit("}")
            return out
        if isinstance(node, ast.IfExp):
            condition = self.condition(node.test)
            out = self.value("NULL", node)
            self.emit(f"if ({condition}) {{", node)
            self.indent += 1
            yes = self.expr(node.body)
            self.emit(f"{out} = {yes};", node)
            self.indent -= 1
            self.emit("} else {")
            self.indent += 1
            no = self.expr(node.orelse)
            self.emit(f"{out} = {no};", node)
            self.indent -= 1
            self.emit("}")
            return out
        if isinstance(node, ast.Attribute):
            value = self.expr(node.value)
            return self.value(self.runtime("nfv_getattr", value, quote(node.attr)), node)
        if isinstance(node, ast.Subscript):
            value = self.expr(node.value)
            key = self.key(node.slice)
            return self.value(self.runtime("nfv_getitem", value, key), node)
        if isinstance(node, (ast.List, ast.Tuple, ast.Set)):
            values = [self.expr(element) for element in node.elts]
            args = self.array(values, "nfv_value *", node)
            operation = {ast.List: "nfv_list", ast.Tuple: "nfv_tuple", ast.Set: "nfv_set"}[type(node)]
            return self.value(self.runtime(operation, args, str(len(values))), node)
        if isinstance(node, ast.Dict):
            result = self.value(self.runtime("nfv_dict"), node)
            for key, value in zip(node.keys, node.values):
                if key is None:
                    raise ValueError("dictionary unpacking is unsupported")
                k, v = self.expr(key), self.expr(value)
                self.emit(self.runtime("nfv_setitem", result, k, v) + ";", node)
            return result
        if isinstance(node, ast.Call):
            function = self.expr(node.func)
            values = [self.expr(argument) for argument in node.args]
            values += [self.expr(keyword.value) for keyword in node.keywords]
            if any(keyword.arg is None for keyword in node.keywords):
                raise ValueError("keyword argument unpacking is unsupported")
            args = self.array(values, "nfv_value *", node)
            keywords = self.array([quote(keyword.arg) for keyword in node.keywords], "const char *", node)
            if isinstance(node.func, (ast.Name, ast.Attribute)):
                self.library_names.add(ast.unparse(node.func))
            return self.value(self.runtime("nfv_call", function, args,
                                           str(len(node.args)), keywords,
                                           str(len(node.keywords))), node)
        if isinstance(node, ast.Lambda):
            callback = self.function(node)
            parameters = self.array([quote(a.arg) for a in node.args.args], "const char *", node)
            return self.value(self.runtime("nfv_function", callback, self.scope,
                                           parameters, str(len(node.args.args))), node)
        if isinstance(node, (ast.ListComp, ast.DictComp)):
            return self.comprehension(node)
        if isinstance(node, ast.GeneratorExp):
            return self.generator(node)
        if isinstance(node, ast.JoinedStr):
            parts = []
            for value in node.values:
                if isinstance(value, ast.Constant):
                    parts.append(self.expr(value))
                elif isinstance(value, ast.FormattedValue):
                    if value.format_spec is not None or value.conversion != -1:
                        raise ValueError("formatted conversion/specification is unsupported")
                    v = self.expr(value.value)
                    parts.append(self.value(self.runtime("nfv_format_default", v), value))
                else:
                    raise ValueError("unsupported formatted string component")
            args = self.array(parts, "nfv_value *", node)
            return self.value(self.runtime("nfv_concat_strings", args, str(len(parts))), node)
        raise ValueError(f"unsupported expression {type(node).__name__} at line {node.lineno}")

    def condition(self, node: ast.expr) -> str:
        """Lower a truth context without re-testing a short-circuited operand."""
        if isinstance(node, ast.BoolOp):
            first = self.condition(node.values[0])
            out = self.fresh("truth")
            self.emit(f"int {out} = {first};", node)
            for operand in node.values[1:]:
                self.emit(f"if ({'!' if isinstance(node.op, ast.Or) else ''}{out}) {{", node)
                self.indent += 1
                test = self.condition(operand)
                self.emit(f"{out} = {test};", node)
                self.indent -= 1
                self.emit("}")
            return out
        if isinstance(node, ast.Compare):
            left = self.expr(node.left)
            out = self.fresh("truth")
            self.emit(f"int {out} = 1;", node)
            for operator, operand in zip(node.ops, node.comparators):
                self.emit(f"if ({out}) {{", node)
                self.indent += 1
                right = self.expr(operand)
                comparison = self.value(self.runtime("nfv_" + OPS[type(operator)], left, right), node)
                self.emit(f"{out} = {self.runtime('nfv_truth', comparison)};", node)
                self.emit(f"{left} = {right};", node)
                self.indent -= 1
                self.emit("}")
            return out
        if isinstance(node, ast.UnaryOp) and isinstance(node.op, ast.Not):
            test = self.condition(node.operand)
            out = self.fresh("truth")
            self.emit(f"int {out} = !{test};", node)
            return out
        if isinstance(node, ast.IfExp):
            test = self.condition(node.test)
            out = self.fresh("truth")
            self.emit(f"int {out};", node)
            self.emit(f"if ({test}) {{", node)
            self.indent += 1
            value = self.condition(node.body)
            self.emit(f"{out} = {value};", node)
            self.indent -= 1
            self.emit("} else {")
            self.indent += 1
            value = self.condition(node.orelse)
            self.emit(f"{out} = {value};", node)
            self.indent -= 1
            self.emit("}")
            return out
        value = self.expr(node)
        out = self.fresh("truth")
        self.emit(f"int {out} = {self.runtime('nfv_truth', value)};", node)
        return out

    def key(self, node: ast.AST) -> str:
        if isinstance(node, ast.Slice):
            values = [self.expr(part) if part is not None else self.value(self.runtime("nfv_none"), node)
                      for part in (node.lower, node.upper, node.step)]
            return self.value(self.runtime("nfv_slice", *values), node)
        return self.expr(node)

    def assign(self, target: ast.expr, value: str) -> None:
        if isinstance(target, ast.Name):
            self.set(target.id, value, target)
        elif isinstance(target, (ast.Tuple, ast.List)):
            self.emit(self.runtime("nfv_unpack_check", value, str(len(target.elts))) + ";", target)
            values = [self.value(self.runtime("nfv_unpack_get", value, str(i)), target)
                      for i in range(len(target.elts))]
            for item, part in zip(target.elts, values):
                self.assign(item, part)
        elif isinstance(target, ast.Subscript):
            container = self.expr(target.value)
            key = self.key(target.slice)
            self.emit(self.runtime("nfv_setitem", container, key, value) + ";", target)
        else:
            raise ValueError(f"unsupported assignment target {type(target).__name__}")

    def statements(self, body: list[ast.stmt]) -> None:
        for node in body:
            self.statement(node)

    def statement(self, node: ast.stmt) -> None:
        if isinstance(node, ast.Assign):
            value = self.expr(node.value)
            for target in node.targets:
                self.assign(target, value)
        elif isinstance(node, ast.AugAssign):
            if isinstance(node.target, ast.Name):
                old = self.get(node.target.id, node.target)
                right = self.expr(node.value)
                value = self.value(self.runtime("nfv_i" + OPS[type(node.op)], old, right), node)
                self.set(node.target.id, value, node)
            elif isinstance(node.target, ast.Subscript):
                container = self.expr(node.target.value)
                key = self.key(node.target.slice)
                old = self.value(self.runtime("nfv_getitem", container, key), node)
                right = self.expr(node.value)
                value = self.value(self.runtime("nfv_i" + OPS[type(node.op)], old, right), node)
                self.emit(self.runtime("nfv_setitem", container, key, value) + ";", node)
            else:
                raise ValueError("unsupported augmented assignment")
        elif isinstance(node, ast.Return):
            value = self.expr(node.value) if node.value else self.value(self.runtime("nfv_none"), node)
            self.emit(f"return {value};", node)
        elif isinstance(node, ast.Expr):
            if not isinstance(node.value, ast.Constant) or not isinstance(node.value.value, str):
                self.expr(node.value)
        elif isinstance(node, ast.If):
            test = self.condition(node.test)
            self.emit(f"if ({test}) {{", node)
            self.indent += 1
            self.statements(node.body)
            self.indent -= 1
            if node.orelse:
                self.emit("} else {")
                self.indent += 1
                self.statements(node.orelse)
                self.indent -= 1
            self.emit("}")
        elif isinstance(node, (ast.For, ast.While)):
            if node.orelse:
                raise ValueError("loop else is unsupported")
            if isinstance(node, ast.For):
                iterable = self.expr(node.iter)
                iterator = self.value(self.runtime("nfv_iter", iterable), node)
            self.emit("while (1) {", node)
            self.indent += 1
            if isinstance(node, ast.For):
                next_value = self.value(self.runtime("nfv_next", iterator), node)
                self.emit(f"if ({next_value} == NULL) break;", node)
                self.assign(node.target, next_value)
            else:
                condition = self.condition(node.test)
                self.emit(f"if (!{condition}) break;", node)
            self.statements(node.body)
            self.indent -= 1
            self.emit("}")
        elif isinstance(node, (ast.Break, ast.Continue)):
            self.emit("break;" if isinstance(node, ast.Break) else "continue;", node)
        elif isinstance(node, ast.FunctionDef):
            callback = self.function(node)
            parameters = self.array([quote(a.arg) for a in node.args.args], "const char *", node)
            value = self.value(self.runtime("nfv_function", callback, self.scope,
                                            parameters, str(len(node.args.args))), node)
            self.set(node.name, value, node)
        elif isinstance(node, (ast.Import, ast.ImportFrom)):
            if isinstance(node, ast.ImportFrom) and node.module == "typing":
                return
            for item in node.names:
                module = node.module if isinstance(node, ast.ImportFrom) else item.name
                value = self.value(self.runtime("nfv_import", quote(module)), node)
                if isinstance(node, ast.ImportFrom):
                    value = self.value(self.runtime("nfv_getattr", value, quote(item.name)), node)
                self.set(item.asname or item.name, value, node)
        elif isinstance(node, ast.Assert):
            condition = self.condition(node.test)
            self.emit(f"if (!{condition}) {{", node)
            self.indent += 1
            message = self.expr(node.msg) if node.msg else self.value(self.runtime("nfv_none"), node)
            self.emit(self.runtime("nfv_raise_assertion", message) + ";", node)
            self.indent -= 1
            self.emit("}")
        else:
            raise ValueError(f"unsupported statement {type(node).__name__} at line {node.lineno}")

    def function(self, node: ast.FunctionDef | ast.Lambda) -> str:
        args = node.args
        if args.defaults or args.kwonlyargs or args.posonlyargs or args.vararg or args.kwarg:
            raise ValueError("non-positional/default function signatures are unsupported")
        name = self.fresh("lambda" if isinstance(node, ast.Lambda) else node.name)
        prototype = (f"static nfv_value *{name}(nfv_context *ctx, nfv_scope *scope, "
                     "nfv_value **argv, size_t argc)")
        self.prototypes.append(prototype + ";")
        saved = self.body, self.indent, self.scope
        self.body, self.indent, self.scope = [], 1, "scope"
        # The runtime supplies a fresh lexical call scope whose parent is the
        # captured definition scope. Locals do not fall through when unbound.
        self.emit(f"if (argc != {len(args.args)}) {self.runtime('nfv_raise_arity')};", node)
        locals_set = locals_of(node.body) if isinstance(node, ast.FunctionDef) else set()
        for local in sorted(locals_set | {arg.arg for arg in args.args}):
            self.emit(self.runtime("nfv_scope_declare", "scope", quote(local)) + ";", node)
        for i, arg in enumerate(args.args):
            self.set(arg.arg, f"argv[{i}]", node)
        if isinstance(node, ast.Lambda):
            result = self.expr(node.body)
            self.emit(f"return {result};", node)
        else:
            self.statements(node.body)
            self.emit(f"return {self.runtime('nfv_none')};")
        function = prototype + " {\n" + "\n".join(self.body) + "\n}\n"
        self.functions.append(function)
        self.body, self.indent, self.scope = saved
        return name

    def comprehension(self, node: ast.ListComp | ast.DictComp) -> str:
        old_scope = self.scope
        # Evaluate the outermost iterable in the enclosing scope first.
        outer = self.expr(node.generators[0].iter)
        scope = self.fresh("scope")
        self.emit(f"nfv_scope *{scope} = {self.runtime('nfv_scope_child', old_scope)};", node)
        self.scope = scope
        for name in sorted(set().union(*(names_target(g.target) for g in node.generators))):
            self.emit(self.runtime("nfv_scope_declare", scope, quote(name)) + ";", node)
        if isinstance(node, ast.ListComp):
            result = self.value(self.runtime("nfv_list", "NULL", "0"), node)
        else:
            result = self.value(self.runtime("nfv_dict"), node)

        def loop(index: int) -> None:
            generator = node.generators[index]
            if generator.is_async:
                raise ValueError("async comprehension is unsupported")
            iterable = outer if index == 0 else self.expr(generator.iter)
            iterator = self.value(self.runtime("nfv_iter", iterable), generator.iter)
            self.emit("while (1) {", generator.iter)
            self.indent += 1
            next_value = self.value(self.runtime("nfv_next", iterator), generator.iter)
            self.emit(f"if ({next_value} == NULL) break;")
            self.assign(generator.target, next_value)
            for condition in generator.ifs:
                test = self.condition(condition)
                self.emit(f"if (!{test}) continue;", condition)
            if index + 1 < len(node.generators):
                loop(index + 1)
            elif isinstance(node, ast.ListComp):
                value = self.expr(node.elt)
                self.emit(self.runtime("nfv_list_append", result, value) + ";", node)
            else:
                key, value = self.expr(node.key), self.expr(node.value)
                self.emit(self.runtime("nfv_setitem", result, key, value) + ";", node)
            self.indent -= 1
            self.emit("}")

        loop(0)
        self.scope = old_scope
        return result

    def generator(self, node: ast.GeneratorExp) -> str:
        if any(generator.is_async for generator in node.generators):
            raise ValueError("async generator expressions are unsupported")
        if len(node.generators) > 1:
            return self.nested_generator(node)
        generator = node.generators[0]
        iterable = self.expr(generator.iter)
        iterator = self.value(self.runtime("nfv_iter", iterable), generator.iter)
        enclosing = self.scope
        scope = self.fresh("gen_scope")
        self.emit(f"nfv_scope *{scope} = {self.runtime('nfv_scope_child', enclosing)};", node)
        for local in sorted(names_target(generator.target) | {"$iterator"}):
            self.emit(self.runtime("nfv_scope_declare", scope, quote(local)) + ";", node)
        self.emit(self.runtime("nfv_scope_set", scope, quote("$iterator"), iterator) + ";", node)
        name = self.fresh("generator")
        prototype = f"static nfv_value *{name}(nfv_context *ctx, nfv_scope *scope)"
        self.prototypes.append(prototype + ";")
        saved = self.body, self.indent, self.scope
        self.body, self.indent, self.scope = [], 1, "scope"
        self.emit("while (1) {", node)
        self.indent += 1
        iterator = self.get("$iterator", node)
        next_value = self.value(self.runtime("nfv_next", iterator), node)
        self.emit(f"if ({next_value} == NULL) return NULL;", node)
        self.assign(generator.target, next_value)
        for condition in generator.ifs:
            test = self.condition(condition)
            self.emit(f"if (!{test}) continue;", condition)
        value = self.expr(node.elt)
        self.emit(f"return {value};", node)
        self.indent -= 1
        self.emit("}")
        self.functions.append(prototype + " {\n" + "\n".join(self.body) + "\n}\n")
        self.body, self.indent, self.scope = saved
        return self.value(self.runtime("nfv_generator", name, scope), node)

    def nested_generator(self, node: ast.GeneratorExp) -> str:
        iterable = self.expr(node.generators[0].iter)
        iterator = self.value(self.runtime("nfv_iter", iterable), node.generators[0].iter)
        scope = self.fresh("gen_scope")
        self.emit(f"nfv_scope *{scope} = {self.runtime('nfv_scope_child', self.scope)};", node)
        targets = set().union(*(names_target(generator.target) for generator in node.generators))
        state_names = {f"$iterator_{i}" for i in range(len(node.generators))}
        state_names |= {f"$active_{i}" for i in range(len(node.generators))}
        for local in sorted(targets | state_names):
            self.emit(self.runtime("nfv_scope_declare", scope, quote(local)) + ";", node)
        self.emit(self.runtime("nfv_scope_set", scope, quote("$iterator_0"), iterator) + ";", node)
        inactive = self.value(self.runtime("nfv_bool", "0"), node)
        self.emit(self.runtime("nfv_scope_set", scope, quote("$active_0"), inactive) + ";", node)
        name = self.fresh("generator")
        prototype = f"static nfv_value *{name}(nfv_context *ctx, nfv_scope *scope)"
        self.prototypes.append(prototype + ";")
        saved = self.body, self.indent, self.scope
        self.body, self.indent, self.scope = [], 1, "scope"

        def loop(index: int) -> None:
            generator = node.generators[index]
            self.emit("while (1) {", generator.iter)
            self.indent += 1
            active = self.get(f"$active_{index}", generator.iter)
            self.emit(f"if (!{self.runtime('nfv_truth', active)}) {{", generator.iter)
            self.indent += 1
            iterator = self.get(f"$iterator_{index}", generator.iter)
            value = self.value(self.runtime("nfv_next", iterator), generator.iter)
            self.emit(f"if ({value} == NULL) {{", generator.iter)
            self.indent += 1
            if index == 0:
                self.emit("return NULL;", generator.iter)
            else:
                inactive = self.value(self.runtime("nfv_bool", "0"), generator.iter)
                self.set(f"$active_{index - 1}", inactive, generator.iter)
                self.emit("break;", generator.iter)
            self.indent -= 1
            self.emit("}")
            self.assign(generator.target, value)
            for condition in generator.ifs:
                test = self.condition(condition)
                self.emit(f"if (!{test}) continue;", condition)
            active = self.value(self.runtime("nfv_bool", "1"), generator.iter)
            self.set(f"$active_{index}", active, generator.iter)
            if index + 1 < len(node.generators):
                child = node.generators[index + 1]
                iterable = self.expr(child.iter)
                iterator = self.value(self.runtime("nfv_iter", iterable), child.iter)
                self.set(f"$iterator_{index + 1}", iterator, child.iter)
                inactive = self.value(self.runtime("nfv_bool", "0"), child.iter)
                self.set(f"$active_{index + 1}", inactive, child.iter)
            self.indent -= 1
            self.emit("}")
            if index + 1 < len(node.generators):
                loop(index + 1)
            else:
                # Retain outer bindings/iterators across yields; only the
                # innermost iterator advances when the callback resumes.
                inactive = self.value(self.runtime("nfv_bool", "0"), node.elt)
                self.set(f"$active_{index}", inactive, node.elt)
                result = self.expr(node.elt)
                self.emit(f"return {result};", node.elt)
            self.indent -= 1
            self.emit("}")

        loop(0)
        self.functions.append(prototype + " {\n" + "\n".join(self.body) + "\n}\n")
        self.body, self.indent, self.scope = saved
        return self.value(self.runtime("nfv_generator", name, scope), node)

    def assertion(self, entry: str, parameters: list[str]) -> tuple[str, dict]:
        tree = ast.parse(self.source)
        assertions = [node for node in tree.body if isinstance(node, ast.Assert)]
        if len(assertions) != 1 or any(
                not isinstance(node, (ast.Assert, ast.Import, ast.ImportFrom)) for node in tree.body):
            raise ValueError("property must contain exactly one complete assertion and optional imports")
        assertion = assertions[0]
        if tree.body[-1] is not assertion:
            raise ValueError("imports must precede the property assertion")
        if assertion.msg is not None:
            raise ValueError("property assertion messages are unsupported")
        if "return_value" in parameters:
            raise ValueError("return_value is reserved for the property result")
        self.emit(f"nfv_scope *scope = {self.runtime('nfv_module_scope')};")
        for local in sorted(set(parameters + ["return_value"]) | locals_of(tree.body)):
            self.emit(self.runtime("nfv_scope_declare", "scope", quote(local)) + ";", assertion)
        for parameter in parameters + ["return_value"]:
            value = "return_value" if parameter == "return_value" else "input_" + parameter
            self.set(parameter, value, assertion)
        for node in tree.body:
            if isinstance(node, (ast.Import, ast.ImportFrom)):
                self.statement(node)
        value = self.condition(assertion.test)
        self.emit(f"return {value};", assertion)
        signature = "nfv_context *ctx"
        signature += "".join(f", nfv_value *input_{parameter}" for parameter in parameters)
        signature += ", nfv_value *return_value"
        predicate = entry + "_post"
        checker = entry + "_check"
        arguments = ", ".join(["ctx"] + ["input_" + parameter for parameter in parameters] + ["return_value"])
        code = (
            "// Derived whole property; see ../README.md and ../DATA_LICENSE.md.\n"
            "// This computes the assertion, not an accepted PAL contract or proof.\n"
            '#include "../nfv_environment.h"\n#include <assert.h>\n'
            '#ifdef NDEBUG\n#error "NFV property checks must not be disabled"\n#endif\n\n' +
            "\n".join(self.prototypes) + "\n\n" +
            "\n".join(self.functions) + "\n" +
            f"int {predicate}({signature}) {{\n" + "\n".join(self.body) + "\n}\n\n" +
            f"void {checker}({signature}) {{\n    assert({predicate}({arguments}));\n}}\n"
        )
        return code, {
            "assertion_entry_point": predicate, "assertion_checker": checker,
            "assertion_runtime_dependencies": sorted(self.dependencies),
            "assertion_call_names": sorted(self.library_names),
            "assertion_source_lines": sorted(self.anchors),
            "assertion_ast_sha256": hashlib.sha256(
                ast.dump(assertion.test, include_attributes=False).encode("utf-8")).hexdigest(),
        }

    def convert(self, entry: str) -> tuple[str, dict]:
        tree = ast.parse(self.source)
        definitions = [n for n in tree.body if isinstance(n, ast.FunctionDef) and n.name == entry]
        if len(definitions) != 1:
            raise ValueError(f"missing or ambiguous entry {entry}")
        parameters = definitions[0].args.args
        self.emit(f"nfv_scope *scope = {self.runtime('nfv_module_scope')};")
        for local in sorted(locals_of(tree.body)):
            self.emit(self.runtime("nfv_scope_declare", "scope", quote(local)) + ";")
        self.statements(tree.body)
        callable_value = self.get(entry, definitions[0])
        arguments = [f"input_{arg.arg}" for arg in parameters]
        args = self.array(arguments, "nfv_value *", definitions[0])
        result = self.value(self.runtime("nfv_call", callable_value, args, str(len(parameters)),
                                         "NULL", "0"), definitions[0])
        self.emit(f"return {result};")
        signature = f"nfv_value *{entry}(nfv_context *ctx"
        signature += "".join(f", nfv_value *input_{arg.arg}" for arg in parameters) + ")"
        code = (
            "// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.\n"
            "// Structural lowering only; environment contracts and PAL acceptance are not validated.\n"
            '#include "../nfv_environment.h"\n\n' +
            "\n".join(self.prototypes) + "\n\n" +
            "\n".join(self.functions) + "\n" +
            signature + " {\n" + "\n".join(self.body) + "\n}\n"
        )
        return code, {
            "parameters": [arg.arg for arg in parameters],
            "parameter_annotations": {arg.arg: ast.unparse(arg.annotation) if arg.annotation else None
                                      for arg in parameters},
            "runtime_dependencies": sorted(self.dependencies),
            "call_names": sorted(self.library_names),
            "source_lines": sorted(self.anchors),
        }


def build(source: Path = SOURCE, out: Path = OUTPUT) -> dict:
    raw = source.read_bytes()
    payload = json.loads(raw)
    if len(payload["entries"]) != 206:
        raise ValueError("expected the complete 206-entry micro-benchmark")
    entries = []
    sources = {}
    properties = {}
    for entry in payload["entries"]:
        entry_id = entry["entry_id"]
        if not entry_id.replace("_", "").isalnum():
            raise ValueError(f"unsafe entry identifier: {entry_id}")
        if entry_id in sources:
            raise ValueError(f"duplicate entry identifier: {entry_id}")
        converter = Lowerer(entry["code"], entry_id + ".py")
        code, metadata = converter.convert(entry["entry_point"])
        filename = entry_id + ".c"
        sources[entry_id] = code
        property_converter = Lowerer(entry["postcondition"], entry_id + ".postcondition.py",
                                     symbol_prefix="nfv_post_")
        property_code, property_metadata = property_converter.assertion(
            entry["entry_point"], metadata["parameters"])
        properties[entry_id] = property_code
        entries.append({
            "entry_id": entry_id, "task_id": entry["task_id"],
            "entry_point": entry["entry_point"], "label": entry["label"],
            "language": "c", "source_path": "src/" + filename,
            "source_sha256": hashlib.sha256(code.encode("utf-8")).hexdigest(),
            "original_source_sha256": hashlib.sha256(entry["code"].encode("utf-8")).hexdigest(),
            "intent": entry["docstring"],
            "original_postcondition_python": entry["postcondition"],
            "assertion_path": "properties/" + filename,
            "assertion_sha256": hashlib.sha256(property_code.encode("utf-8")).hexdigest(),
            "original_assertion_sha256": hashlib.sha256(entry["postcondition"].encode("utf-8")).hexdigest(),
            "assertion_conversion_status": "whole_assertion_structurally_lowered",
            "conversion_status": "structurally_lowered",
            "semantic_equivalence": "not established",
            "pal_acceptance": "not evaluated",
            **metadata,
            **property_metadata,
        })
    manifest = {
        "name": "nfv-micro-bench-C",
        "description": "Open-environment C structural companion; not a validated semantic port or PAL result",
        "source_dataset_sha256": hashlib.sha256(raw).hexdigest(),
        "converter_sha256": hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),
        "environment_header_sha256": hashlib.sha256(
            (OUTPUT / "nfv_environment.h").read_bytes()).hexdigest(),
        "conversion": "python -m paper.convert_c",
        "representation": "opaque Python-like values and documented external APIs; no bounded integers/containers",
        "total": len(entries), "pairs": len(entries) // 2,
        "entries": entries,
    }
    # Finish every lowering before touching an existing generated companion.
    directory = out / "src"
    directory.mkdir(parents=True, exist_ok=True)
    for filename in ("nfv_environment.h", "README.md", "ENVIRONMENT.md", "PAL_RUN.md"):
        template = OUTPUT / filename
        destination = out / filename
        if template.resolve() != destination.resolve():
            shutil.copyfile(template, destination)
    shutil.copyfile(ROOT / "paper" / "DATA_LICENSE.md", out / "DATA_LICENSE.md")
    licenses = out / "licenses"
    licenses.mkdir(exist_ok=True)
    for path in (ROOT / "paper" / "licenses").iterdir():
        if path.is_file():
            shutil.copyfile(path, licenses / path.name)
    for entry_id, code in sources.items():
        (directory / (entry_id + ".c")).write_text(code, encoding="utf-8", newline="\n")
    property_directory = out / "properties"
    property_directory.mkdir(exist_ok=True)
    for entry_id, code in properties.items():
        (property_directory / (entry_id + ".c")).write_text(code, encoding="utf-8", newline="\n")
    manifest_temp = out / "manifest.json.tmp"
    manifest_temp.write_text(json.dumps(manifest, indent=2) + "\n",
                             encoding="utf-8", newline="\n")
    manifest_temp.replace(out / "manifest.json")
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--out", type=Path, default=OUTPUT)
    args = parser.parse_args()
    manifest = build(out=args.out)
    print(f"Converted {manifest['total']} entries ({manifest['pairs']} pairs) to {args.out}")


if __name__ == "__main__":
    main()
