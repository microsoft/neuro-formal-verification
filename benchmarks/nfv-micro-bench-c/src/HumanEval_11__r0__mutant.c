// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_string_xor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_string_xor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value *nfv_v_4 = nfv_integer(ctx, "2");
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value * nfv_args_5[] = { nfv_v_3, nfv_v_4 };
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_2, nfv_args_5, 2, NULL, 0);
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value *nfv_v_9 = nfv_integer(ctx, "2");
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value * nfv_args_10[] = { nfv_v_8, nfv_v_9 };
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_7, nfv_args_10, 2, NULL, 0);
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_value *nfv_v_12 = nfv_xor(ctx, nfv_v_6, nfv_v_11);
    // src: HumanEval_11__r0__mutant.py:4 | result = int(a, 2) ^ int(b, 2)
    nfv_scope_set(ctx, scope, "result", nfv_v_12);
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "bin");
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    nfv_value * nfv_args_15[] = { nfv_v_14 };
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_13, nfv_args_15, 1, NULL, 0);
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    nfv_value *nfv_v_17 = nfv_integer(ctx, "2");
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    nfv_value *nfv_v_18 = nfv_none(ctx);
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    nfv_value *nfv_v_19 = nfv_none(ctx);
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    nfv_value *nfv_v_20 = nfv_slice(ctx, nfv_v_17, nfv_v_18, nfv_v_19);
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    nfv_value *nfv_v_21 = nfv_getitem(ctx, nfv_v_16, nfv_v_20);
    // src: HumanEval_11__r0__mutant.py:5 | return bin(result)[2:]
    return nfv_v_21;
    return nfv_none(ctx);
}

nfv_value *string_xor(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "string_xor");
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    const char * nfv_args_22[] = { "a", "b" };
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_value *nfv_v_23 = nfv_function(ctx, nfv_string_xor_1, scope, nfv_args_22, 2);
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_set(ctx, scope, "string_xor", nfv_v_23);
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "string_xor");
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_value * nfv_args_25[] = { input_a, input_b };
    // src: HumanEval_11__r0__mutant.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_24, nfv_args_25, 2, NULL, 0);
    return nfv_v_26;
}
