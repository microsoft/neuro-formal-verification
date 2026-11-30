# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Deterministic annotated C -> PAL -> Pulse -> F* verification.

No source is executed and no inference is used. A failed proof is inconclusive,
not a refutation. PAL currently supports C, not Python or C++.
"""
from __future__ import annotations

from dataclasses import dataclass, field
import hashlib
import os
from pathlib import Path, PurePosixPath
import re
import shutil
import subprocess
import time

from nfv.backends._scratch import scratch_dir
from nfv.backends.dafny import Outcome

SUPPORTED_LANGUAGES = frozenset({"c"})


@dataclass
class PalResult:
    outcome: Outcome
    exit_code: int | None
    stdout: str
    stderr: str
    duration_s: float
    mode: str
    generated: dict[str, str] = field(default_factory=dict)

    @property
    def is_cex(self) -> bool:
        return False

    @property
    def has_witness(self) -> bool:
        return False

    def to_dict(self) -> dict:
        return {
            "outcome": self.outcome.value,
            "exit_code": self.exit_code,
            "stdout": self.stdout,
            "stderr": self.stderr,
            "duration_s": round(self.duration_s, 3),
            "mode": self.mode,
            "generated": self.generated,
        }


def toolchain() -> tuple[str, str, Path]:
    """Resolve a PAL binary package and its matching F*/Pulse installation."""
    root_value = os.environ.get("NFV_PAL_ROOT")
    pal = os.environ.get("NFV_PAL_PATH") or shutil.which("pal")
    if root_value:
        root = Path(root_value).resolve()
        pal = pal or str(root / "bin" / ("pal.exe" if os.name == "nt" else "pal"))
    elif pal:
        root = Path(pal).resolve().parent.parent
    else:
        raise RuntimeError("PAL not found; set NFV_PAL_ROOT to an unpacked PAL binary package")
    fstar = os.environ.get("NFV_FSTAR_PATH") or str(root / "fstar" / "bin" / "fstar.exe")
    for name, path in (("PAL", pal), ("F*", fstar)):
        if not path or not Path(path).is_file():
            raise RuntimeError(f"{name} executable not found: {path}")
    for path in (root / "include" / "pal.h", root / "pulse"):
        if not path.exists():
            raise RuntimeError(f"PAL support files not found: {path}")
    stamp = root / "pulse" / "_cache" / ".fstar-exe.sha256"
    if not stamp.is_file():
        raise RuntimeError("PAL package lacks a checked Pulse cache; use a package bundling F*")
    expected = stamp.read_text(encoding="utf-8").split()[0]
    actual = hashlib.sha256(Path(fstar).read_bytes()).hexdigest()
    if actual.lower() != expected.lower():
        raise RuntimeError("PAL Pulse cache was checked by a different F* executable")
    return str(Path(pal).resolve()), str(Path(fstar).resolve()), root


def _run(
    source: str, *, mode: str, timeout: float, workdir: str | Path | None,
    context: dict[str, str] | None = None, inputs: list[str] | None = None,
) -> PalResult:
    if timeout <= 0:
        raise ValueError("timeout must be positive")
    pal, fstar, root = toolchain()
    start = time.monotonic()
    stdout: list[str] = []
    stderr: list[str] = []
    generated: dict[str, str] = {}

    def result(outcome: Outcome, code: int | None) -> PalResult:
        return PalResult(outcome, code, "".join(stdout), "".join(stderr),
                         time.monotonic() - start, mode, generated)

    def invoke(cmd: list[str], cwd: Path) -> subprocess.CompletedProcess:
        remaining = timeout - (time.monotonic() - start)
        if remaining <= 0:
            raise subprocess.TimeoutExpired(cmd, timeout)
        proc = subprocess.run(cmd, cwd=cwd, capture_output=True, text=True,
                              encoding="utf-8", errors="replace", timeout=remaining)
        stdout.append(proc.stdout)
        stderr.append(proc.stderr)
        return proc

    # Even an explicit workdir gets a fresh invocation directory: stale .fst or
    # .checked files must never make an empty/failed translation look verified.
    with scratch_dir(workdir, "nfv_pal_") as parent:
        import tempfile
        with tempfile.TemporaryDirectory(prefix="invocation_", dir=parent) as directory:
            tmp = Path(directory).resolve()
            if context is None:
                source_path = tmp / "model.c"
                source_path.write_text(source, encoding="utf-8", newline="\n")
                input_paths = [str(source_path)]
            else:
                if inputs is None:
                    raise ValueError("captured context requires explicit input paths")
                for name, text in context.items():
                    path = tmp.joinpath(*PurePosixPath(name).parts)
                    path.parent.mkdir(parents=True, exist_ok=True)
                    path.write_text(text, encoding="utf-8", newline="\n")
                input_paths = [str(tmp.joinpath(*PurePosixPath(name).parts)) for name in inputs]
            output = tmp / "pulse"
            cmd = [pal, "--portable", "-I", str(root / "include"),
                   "--outdir", str(output)]
            cmd.extend(input_paths)
            try:
                proc = invoke(cmd, tmp)
                if output.is_dir():
                    for path in sorted(output.iterdir()):
                        if path.suffix in (".fst", ".fsti", ".json") and path.is_file():
                            generated[path.name] = path.read_text(encoding="utf-8", errors="replace")
                if proc.returncode != 0:
                    # Translation failure is model validation, not a counterexample.
                    return result(Outcome.TYPE_ERROR if proc.returncode == 1
                                  else Outcome.TOOL_ERROR, proc.returncode)
                files = sorted(output.glob("*.fsti")) + sorted(output.glob("*.fst"))
                if not any(path.suffix == ".fst" and path.name != "TranslationErrors.fst"
                           for path in files):
                    stderr.append("PAL emitted no implementation modules\n")
                    return result(Outcome.TOOL_ERROR, proc.returncode)
                generated.update({path.name: path.read_text(encoding="utf-8") for path in files})
                # PAL may exit zero on translation diagnostics, emitting a
                # failing TranslationErrors.fst instead. Check that sentinel
                # even in the translation-only gate.
                errors = generated.get("TranslationErrors.fst")
                if errors is None:
                    stderr.append("PAL emitted no translation-validation sentinel\n")
                    return result(Outcome.TOOL_ERROR, proc.returncode)
                if re.search(r"\bassert\s+False\b", errors):
                    diagnostics = output / "diagnostics.json"
                    if diagnostics.is_file():
                        stderr.append(diagnostics.read_text(encoding="utf-8"))
                    return result(Outcome.TYPE_ERROR, proc.returncode)
                # Never accept admitted generated obligations as checked proofs.
                for name, text in generated.items():
                    if not name.endswith((".fst", ".fsti")):
                        continue
                    code = re.sub(r"//[^\n]*|\(\*.*?\*\)", "", text, flags=re.S)
                    if re.search(r"\b(?:admit|assume|admit_smt_queries)\b|--lax", code):
                        stderr.append("Generated Pulse contains an unchecked assumption/admission\n")
                        return result(Outcome.TYPE_ERROR, None)
                if mode == "typecheck":
                    return result(Outcome.VERIFIED, proc.returncode)
                for path in files:
                    proc = invoke([
                        fstar, "--include", str(root / "pulse"),
                        "--include", str(root / "pulse" / "_cache"),
                        "--include", str(output), "--cache_checked_modules",
                        "--cache_dir", str(tmp / "_cache"), "--already_cached",
                        "Prims,FStar,Pulse.Nolib,Pulse.Class,Pulse.Lib,PulseCore",
                        str(path),
                    ], tmp)
                    if proc.returncode != 0:
                        return result(Outcome.VERIFICATION_FAILED if proc.returncode == 1
                                      else Outcome.TOOL_ERROR, proc.returncode)
                    if "All verification conditions discharged successfully" not in proc.stdout:
                        stderr.append(f"F* returned success without proof confirmation for {path.name}\n")
                        return result(Outcome.TOOL_ERROR, proc.returncode)
                return result(Outcome.VERIFIED, 0)
            except subprocess.TimeoutExpired as exc:
                if exc.stdout:
                    stdout.append(exc.stdout.decode("utf-8", errors="replace")
                                  if isinstance(exc.stdout, bytes) else exc.stdout)
                if exc.stderr:
                    stderr.append(exc.stderr.decode("utf-8", errors="replace")
                                  if isinstance(exc.stderr, bytes) else exc.stderr)
                return result(Outcome.TIMEOUT, None)
            except OSError as exc:
                stderr.append(f"Cannot execute verifier: {exc}\n")
                return result(Outcome.TOOL_ERROR, None)


def run_pal(
    source: str, *, language: str = "c", mode: str = "unbounded",
    unroll: int | None = None, timeout: float = 120.0,
    workdir: str | Path | None = None,
) -> PalResult:
    if language not in SUPPORTED_LANGUAGES:
        raise ValueError(f"PAL does not support {language!r}; only C source is accepted")
    if mode != "unbounded" or unroll is not None:
        raise ValueError("PAL supports deductive verification only, not bounded/refutation mode")
    return _run(source, mode=mode, timeout=timeout, workdir=workdir)


def type_check(
    source: str, *, language: str = "c", timeout: float = 60.0,
    workdir: str | Path | None = None,
) -> PalResult:
    """PAL parsing/IR validation only; never disclose F* proof feedback."""
    if language not in SUPPORTED_LANGUAGES:
        raise ValueError(f"PAL does not support {language!r}; only C source is accepted")
    return _run(source, mode="typecheck", timeout=timeout, workdir=workdir)


def translate_bundle(
    context: dict[str, str], inputs: list[str], *,
    timeout: float = 30, workdir: str | Path | None = None,
) -> PalResult:
    """Strict multi-file translation admission, not an F* or property proof."""
    if not context or not inputs or len(inputs) != len(set(inputs)):
        raise ValueError("translation requires a nonempty context and unique input paths")
    for name, text in context.items():
        path = PurePosixPath(name)
        if (not name or "\\" in name or ":" in name or path.is_absolute()
                or ".." in path.parts or str(path) != name):
            raise ValueError(f"unsafe context path: {name!r}")
        if not isinstance(text, str):
            raise ValueError(f"context file must contain text: {name}")
    if any(name not in context or not name.endswith(".c") for name in inputs):
        raise ValueError("every input must identify a captured C file")
    return _run("", mode="typecheck", timeout=timeout, workdir=workdir,
                context=context, inputs=inputs)
