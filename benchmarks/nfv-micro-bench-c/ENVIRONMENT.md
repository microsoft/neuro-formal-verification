<!-- Copyright (c) Microsoft Corporation.
Licensed under the MIT License. -->

# Open environment interface

`nfv_environment.h` supplies declarations only. There is no linked library,
embedded Python interpreter, executable input harness, fixed-size container,
bounded integer, preselected external response or formal axiom.

The descriptions below state the **intended interface semantics**, not validated
PAL contracts. An NFV environment formalizer must derive explicit contracts,
record assumptions and abstain when semantics or ownership cannot be modeled.
Leaving a function unspecified does not entitle the agent to assume its result.
No contract may assert the benchmark's desired output merely to close a proof.

## Values and arithmetic

`nfv_value` is an abstract Python-like value. A value is not a machine integer
or a fixed-size buffer. Normal value results are non-null; Python `None` has its
own value object. `NULL` is reserved for iterator exhaustion and C bookkeeping.
Object identities and mutable-container aliasing are retained by references.

- `nfv_integer` constructs the arbitrary-precision integer described by its
  decimal string. There is no integer input-range restriction.
- `nfv_float` constructs a Python-like floating-point literal from its decimal
  spelling; it does not assert arbitrary-precision real semantics.
- `nfv_string` constructs a Unicode string from UTF-8 bytes and their byte count,
  including embedded zero bytes. It copies the bytes.
- `nfv_none` and `nfv_bool` construct the corresponding values.
- `nfv_truth` returns Python truthiness, including empty-container falsity.
- Arithmetic operations have the corresponding Python operator semantics,
  including overloaded addition/multiplication for sequences, floor division,
  negative remainder, exponentiation and integer bit operations. They do not
  replace Python arithmetic by overflowing C arithmetic.
- `nfv_i*` operations implement augmented assignment: mutable operands can change
  in place, while immutable operands produce a replacement value.
- Comparisons implement Python value comparisons. `nfv_in(item, container)`
  tests membership; `nfv_notin` negates membership. Chained comparisons and
  `and`/`or` short-circuit in the generated C, not in an assumed library body.
- `nfv_is`/`nfv_isnot` implement identity/nonidentity, not value equality.
  `None` is a singleton; repeated `nfv_none` calls must denote that same object.
  Do not implement Python identity by an unvalidated pointer-equality shortcut.

## Containers and iterators

`nfv_list`, `nfv_tuple` and `nfv_set` copy the supplied references into a new
container of the appropriate kind. The `size_t` argument counts elements in an
explicit **source literal**, not a bound on input container lengths.
`nfv_dict` creates an empty insertion-ordered dictionary.

`nfv_getitem`/`nfv_setitem` preserve Python indexing, dictionary lookup, mutation,
negative indices and slice behavior. `nfv_slice` represents a slice with distinct
omitted bounds (`None`), including negative steps. `nfv_list_append` appends
without a fixed capacity assumption.

`nfv_unpack_check` validates exact-length iterable unpacking.
`nfv_unpack_get` retrieves the corresponding element of that unpacking;
retrieval does not advance the same iterator again. The runtime must preserve
the unpacked values for these accesses.

`nfv_iter` implements Python's iterator protocol. `nfv_next` returns the next
value, or `NULL` exclusively for exhaustion. It preserves source collection
iteration order and source-defined effects of mutation during iteration.
No loop-unwinding or sequence-length bound is imposed.

## Lexical scopes, functions and lazy callbacks

`nfv_module_scope` creates a fresh module scope containing the Python builtins.
`nfv_scope_child` creates a lexical child referencing its parent.
`nfv_scope_declare` creates an initially unbound **local** slot; reads of that
slot must raise an unbound-local exception rather than fall through to the
parent. `nfv_scope_get` otherwise follows lexical lookup; `nfv_scope_set` writes
a local binding. Scopes survive as long as captured closures need them.

`nfv_function` creates a callable with the generated C callback, its definition
scope and a copied positional-parameter name array. `nfv_call` binds positional
and keyword arguments as Python does, creates a fresh child call scope and
invokes that callback. Keyword names describe the trailing values in the
argument array. The arrays are borrowed only during the call; callable creation
must not retain stack-array addresses.

Captured variables are **live lexical bindings**, not definition-time copies.
Nested source helpers and lambdas have emitted C bodies. Their execution is not
replaced by arbitrary helper responses; any abstraction of those helpers during
NFV evaluation must be recorded separately.

`nfv_generator` creates a lazy iterator over the supplied C callback and persistent
scope. Each advance calls the callback exactly once until exhaustion. The
outermost iterable is evaluated and turned into an iterator at generator
creation; predicates and yielded expressions run only when advanced. Generator
and comprehension targets are isolated from the enclosing lexical scope.
For multiple clauses, inner iterables are evaluated only after the outer target
and filters have selected an element. Persistent iterator/binding state survives
each yield; exhausting an inner iterator resumes the enclosing iterator.
An `all`/`any` consumer must stop advancing at its first decisive element.

## Library surface and errors

`nfv_import` resolves the named module; `nfv_getattr` resolves attributes and
bound methods. Builtins such as `range`, `sorted`, `sum`, `map`, `filter`,
`int`, `str` and `len`, string/list/dictionary methods, `math` and
`functools.cmp_to_key` remain external dependencies. Their contracts must follow
their documented behavior, including stable sorting, iterator laziness, Unicode
handling, exceptions and mutation where applicable. They have no benchmark-local
implementations. The per-entry manifest lists referenced call names and runtime
interfaces to scope that modeling work.

Assertion ports additionally depend on Python type objects and `isinstance`,
`all`/`any`, `min`/`max` with keyword `default`, `eval`, `re.match`/`re.findall`
and string predicates such as `startswith`. Type objects in the builtin scope
remain callable where Python allows it; `isinstance` retains Python subtype
behavior, including `bool` as a subtype of `int`. `default` applies only to the
empty-iterable case, not an arbitrary missing result.

`eval` is a modeled dependency, never executed Python. Its assertion uses a
constructed expression; no arbitrary expression evaluation is authorized.
Do not substitute multiplication for that expression without a justified
correspondence proof, including empty/invalid expressions and exceptional
completion. Regex matching is not substring containment or an arbitrary
boolean oracle. Unsupported dependencies cause model-validation failure.

`properties/` binds the original argument references and result to a fresh scope,
retains imports and evaluates the complete assertion once. Its C `assert` checker
does not strengthen the environment or formalize a PAL postcondition.

`nfv_format_default` implements the default string-format conversion;
`nfv_concat_strings` concatenates the supplied strings in order.

Invalid types, missing names, invalid indices, division by zero and other Python
errors cause abrupt exceptional completion, not a fabricated ordinary return.
`nfv_raise_arity` and `nfv_raise_assertion` do not return normally.
An eventual C runtime would need an explicit exception mechanism and lifetime
management. PAL evaluation must model or explicitly exclude exceptional outcomes
according to the input documentation; it must not silently assume every call
succeeds or impose a new convenient precondition.

Allocation/ownership, callback contracts and non-returning exception propagation
are substantial **unvalidated PAL modeling obligations**. The declaration header
alone does not establish their consistency, satisfiability or semantic fidelity.
