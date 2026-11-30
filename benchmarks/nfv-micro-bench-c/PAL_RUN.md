<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# NFV evaluation design: open-environment C with PAL

**Status: design, not an implemented or executed NFV run.** The repository has a
native preannotated PAL verifier and structural C implementation/assertion ports.
The full 206-entry PAL source-admission stage is runnable through
`backend=pal-companion` in `nfv-micro-bench.yml`; its artifacts retain diagnostics,
not accepted NFV results.
It does not yet have PAL-specific environment formalization, property acceptance,
annotation-only repair or benchmark orchestration. Passing C syntax checks does
not establish PAL support for the opaque runtime, semantic equivalence or proof
acceptance. No inference credits are authorized or spent by this document.

## Question and frozen inputs

Measure whether agents can supply faithful intent/environment formalizations and
proof annotations that let **PAL translate the existing C computation** and
F*/Pulse establish the supplied complete assertions.

Use all 103 reference/mutant pairs, one whole assertion per implementation.
The inputs are each `src/` C file, its `properties/` C predicate/checker, the
declaration-only environment header and its documented semantics.
The manifest binds the original Python dataset, C files, assertion text and AST,
converter and environment header by SHA-256.

Labels are withheld from every agent and revealed only for final scoring.
The original Python assertion and its C port are the supplied property in this
experiment, **not** an oracle a goal-selection agent is allowed to peek at. This
is the paper-style supplied-assertion NFV task, not a new intent-extraction
accuracy experiment. Natural-language intent/documentation remains available for
formalization correspondence and justified input domains.

The assertion uses the result and the same live input-object references that the
original assertion uses, including mutations already made by the implementation.
Do not silently replace these with pre-state snapshots. The implementation and
property files remain separate; neither invokes the implementation during
predicate evaluation. The `_check` function asserts the predicate once, on a
supplied result. No generated code is executed to obtain a verdict.

## Admission and pilot: before a full inference sweep

1. Verify every artifact hash, all 206 pair identities and complete property
   ports. Reject unsupported source languages before installation or inference.
   Check C syntax and reject `NDEBUG`/other verification-disabling flags.
2. On Ubuntu, pin PAL and its matching F*/Pulse toolchain, including package
   checksum and F*/Pulse cache identity. Preserve `--portable`. Inspect whether
   PAL can express the opaque values/scopes, generic callbacks, lazy iterators,
   ownership and exceptional-completion interfaces. Require strict translation:
   reject unsupported semantics instead of using permissive translation.
3. Obtain explicit authorization for a **five-pair / ten-entry** inference pilot:
   HumanEval 97 (integer arithmetic), 20 (in-place sorting), 90 (identity/None),
   114 (nested lazy quantification), and 67 (regular-expression dependency).
   This pilot deliberately exercises the likely modeling blockers; it is not
   selected from successful results.
4. Stop for modeling/translator failures that require changing the runtime
   representation or weakening semantics. Do not replace open calls with
   concrete helper implementations to get a closed-program proof. Do not
   launch all 206 until the pilot establishes a faithful usable modeling path.

The native two-entry identity smoke in this PR only validates PAL installation
and invocation. It is not evidence that this pilot's environment is supported.
Source-admission records have `stage: source_admission`,
`nfv_evaluation_completed: false`, and no proof prediction. Even successful PAL
translation cannot mark this NFV evaluation complete. Both failed and interrupted
full admissions retain `nfv-pal-evidence`; there is no empty-success fallback.
The existing `nfv.pal` CLI requires preannotated C and cannot execute this NFV
design as-is. The C companion manifest is also not its inline-code dataset format.

## Formalization and freeze boundaries

| Stage | Agent may see | Permitted output and acceptance |
|---|---|---|
| Environment baseline | Fixed runtime declarations and public interface/library documentation, no properties or labels | PAL/Pulse environment contracts and ownership model; record every trusted assumption and unsupported operation. |
| Pair input domain | Both captured implementations and their shared input documentation, no properties or labels | One justified domain for both members. No artificial numeric/length bounds or witness-specific constraints. |
| Property formalization | Frozen environment/domain, implementation, complete C assertion and original assertion | PAL contracts/ghost definitions corresponding to the **whole** property; no computation rewriting, obligation dropping or environment amendments. |
| Verification/repair | Frozen accepted artifacts and verifier diagnostics | Invariants and proved ghost lemmas only; contracts, input domain, runtime semantics and C computation stay fixed. |
| Scoring | Saved deterministic acceptance evidence and inherited labels | No further inference, editing or proof reruns. |

The baseline must cover assertion-only dependencies such as `isinstance`, `re`
and `eval` from a fixed documentation corpus rather than deriving favorable
contracts from a particular goal. Pair members must share the same environment
artifact and domain hashes. Source-derived callback/helper bodies remain tied
to their actual C definitions; `nfv_call` must model invocation of the supplied
callback, not return an arbitrary convenient value independently of that body.

Unspecified environment results/effects remain unconstrained within documented
type, ownership and frame guarantees. There are no benchmark-local implementations
of libraries and no assumptions chosen from test outcomes. Assumption provenance
is part of the result, not evidence that the assumptions are semantically true.

Acceptance must check:

- Exact implementation and assertion computation preservation, not merely
  preservation of `// src:` comments. Reject changed operators, moved side
  effects, added guards, eager generators and altered callback bindings.
- Complete-property correspondence, including conjunctions, disjunctions,
  implications, nested quantifiers, identity, type tests and partial operations.
  Do not remove type predicates because the formal type system absorbs them.
- Annotations inserted only in mechanically recognized PAL annotation/ghost
  positions; strings/comments containing annotation-looking text confer no
  editing permission. No new executable C bodies in the environment.
- Strict PAL translation validation followed by F*/Pulse type/model checks.
  Retain all generated interfaces, implementations, diagnostics and hashes.
- No admits, disabled verification or unchecked proof helpers. Expected external
  contracts are a separately recorded trusted base, never a blanket waiver for
  generated `assume` statements. The current native backend's admission scanner
  is not a substitute for this finer NFV acceptance boundary.
- Nonvacuous input-domain and consistency checks. A proved contradiction rejects
  a model; failure to prove a contradiction does **not** establish consistency.
  Retain concrete feasible-domain evidence where obtainable without label/oracle
  leakage, and distinguish unknown checks from passing checks.

Freeze the first fully accepted model before proof repair. No later phase can
repair its way into a different property or a stronger environment.

## Connect the goal to the implementation

The future runner must stage the captured source tree with its relative includes
intact, add accepted annotations and generate a verification-only harness
deterministically from the manifest's entry/parameter/checker names. For example:

```c
void nfv_verify_multiply(nfv_context *ctx,
                         nfv_value *input_a, nfv_value *input_b) {
    nfv_value *result = multiply(ctx, input_a, input_b);
    multiply_check(ctx, input_a, input_b, result);
}
```

There are no concrete inputs or initialized environment responses. `ctx` and
input values are arbitrary within the frozen justified domain. PAL translates
the captured implementation, complete property and harness; F*/Pulse checks
them symbolically. Neither the harness nor the benchmark C is executed.
This is an open-environment verification goal, not a closed runtime experiment.

Do not verify the property checker in isolation with an arbitrary disconnected
result, or assume the entry's desired contract without proving its captured body.
PAL must resolve calls to the actual selected implementation and source-derived
helper definitions. Any missing body/unsupported cross-module linkage is a
model-validation failure, not a new environment oracle. Property contracts must
correspond to the complete retained predicate, including exceptional behavior;
they may not replace its body by an unchecked `true` summary.

The current inline-code native driver cannot stage this multi-file context or
construct/accept these NFV contracts. That capability is part of the future
runner, not something this document claims the existing CLI already provides.

## Verification, budgets and outcome meaning

The intended run is **proof-only**, matching current PAL backend capability.
Attempt verification first, then annotation-only proof repair on the same
frozen model. No counterexample or `incorrect` verdict may be inferred from an
unproved contract. PAL refutation would require a separate future accepted
negative-property/witness/input-domain mechanism; this design does not add one.

For the pilot, start with the existing repository repair ceilings: at most
6 syntax/model repairs and 10 annotation-only proof repairs per property.
Use a 120-second timeout per verifier invocation and a separate 600-second
total verifier budget per entry. These are proposed experiment settings, not an
authorization to spend credits. Set a model-call/credit ceiling explicitly with
the user before running; do not silently inherit a nightly sweep's budget.
Use identical settings for pair members and record actual calls, credits and
verifier time. Do not redraw environment models until a mutant happens to prove.

Record one result per entry: `verified`, `resources exhausted`, or descriptive
type-check/model-validation failure, preserving existing machine identifiers
when the runner is implemented. There is no `refuted` outcome on this path.
Only an accepted whole-property proof maps to `correct`; all non-proofs abstain.
Tool/access failures remain visible operational failures, never empty successful
arrays. Unsupported C constructs/modeling failures remain accounted for, not
silently excluded from a 206-entry coverage denominator.

## Retained evidence and scoring

Keep separate hash-bound artifacts for the source/assertion inputs, pair-shared
environment/domain, each draft, the frozen accepted model, every repair and
verifier output, original complete property, dependency assumptions and usage.
An interrupted sweep retains partial evidence and has `completed: false`.

Report translation/model-acceptance coverage, proofs on reference-labeled entries,
proofs despite mutant labels (requiring triage), abstentions by cause, pair-level
proof patterns, trusted-assumption counts, and verifier/inference cost.
Original labels are inherited benchmark labels, not independently proved truth.
These results concern the C/environment formalizations; do not claim Python
source verification or equivalence from successful F* proofs.

Use a dedicated Ubuntu workflow and evidence artifact for the future NFV runner,
separate from the scheduled Dafny benchmark. Publish no score for an incomplete
or unsupported run, and never label the earlier Python-language abort as a C
benchmark result. A future Dafny comparison should use the same C/property
inputs and explicit environment/domain assumptions, not substitute retained
Python-run scores.
