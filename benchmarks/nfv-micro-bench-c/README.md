<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# nfv-micro-bench-C: open-environment structural companion

**206 C implementations and 206 complete assertion ports**, preserving the
103 original reference/mutant pairs.
This companion is generated from the frozen Python nfv-micro-bench without
modifying its dataset, labels or retained paper results.

This is **not a validated semantic port, PAL proof result or runnable C library**.
Its opaque Python-like value API avoids silently narrowing Python integers,
strings and collections to bounded C substitutes. It is less idiomatic than a
handwritten native-type C port, and moves substantial semantics into the modeled
environment. PAL support for that environment has not been established.

## Inputs for NFV

`manifest.json` retains each entry's original identifier, task, label and
natural-language intent, its C path, original/C source hashes, Python parameter
annotations and external dependencies. `properties/` contains a C truth-valued
predicate and a single C `assert` checker for every original complete assertion.
The original assertion text, AST and C port are separately hash-bound. These
are **not accepted PAL contracts**. Hide labels from all agents; hide the
supplied assertion as well if running a separate intent-extraction experiment.

`src/` contains standalone C translation units using `nfv_environment.h`.
Computation is lowered structurally: assignments, branches, loop traversal,
early returns, mutations, helper bodies, lambdas and lazy generators remain
source-derived C. `// src:` comments map generated operations to the unchanged
original lines. Typing-only imports and type annotations are retained as metadata,
not executed as C.

The shared header declares external value, arithmetic, container, iterator,
scope, callback and library operations. [Environment documentation](ENVIRONMENT.md)
states their intended semantics; it supplies neither implementations nor
formal proof assumptions. Input values and lengths are not fixed or bounded.
Names from Python libraries remain explicit environment dependencies.

For PAL-based NFV, agents must formalize intent, environment contracts, ownership
and proof annotations **without changing these C computations**. Freeze the
environment before exposing the target property. PAL then translates annotated
C to Pulse; F* decides proof outcomes. The existing preannotated native PAL
evaluator intentionally rejects these files until that formalization is supplied.
The [PAL NFV run design](PAL_RUN.md) specifies a five-pair Ubuntu pilot,
pair-shared frozen environment contracts, complete-property correspondence,
annotation-only proof repairs, budgets and retained evidence. It is a design,
not a runnable or authorized inference sweep.

`backend=pal-companion` in `nfv-micro-bench.yml` runs the **full 206-entry source
admission stage** on the selected trusted branch. It verifies captured hashes
before tool installation, sends each implementation/assertion bundle to pinned
Ubuntu PAL and retains all translation diagnostics in `nfv-pal-evidence`.
It neither runs agents nor executes benchmark code. Translation failures and the
missing accepted environment/property models keep the job visibly unsuccessful;
the artifact is not an NFV proof score or completed NFV evaluation.

## Reproduce and validate

From the repository root:

```text
python -m paper.convert_c
python -m unittest discover -s tests -p test_convert_c.py
```

The tests check exact regeneration, all pair identities and source hashes,
literal fidelity, selected control-flow/evaluation-order properties and C syntax
for all 206 implementations and 206 property files when GCC or Clang is available.
These checks do **not** establish
Python/C equivalence or verify PAL models. No benchmark inference is performed.

Each entry explicitly records `semantic_equivalence: "not established"` and
`pal_acceptance: "not evaluated"`. Unsupported AST constructs fail conversion;
there is no fallback that copies Python into a C comment or drops an entry.

## Licensing and provenance

Derived benchmark data is shared under the [CDLA-Permissive-2.0](DATA_LICENSE.md)
terms of the source dataset. Incorporated upstream material retains its applicable
licenses; see `licenses/` and the original
[dataset attribution](../../paper/DATA_PROVENANCE.md).
The converter and shared interface documentation/header are MIT-licensed.
The manifest binds the complete original dataset by SHA-256. Original labels
remain inherited test-validated labels, not independently proved ground truth.
