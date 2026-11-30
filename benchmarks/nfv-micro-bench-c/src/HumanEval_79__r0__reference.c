// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_decimal_to_binary_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_decimal_to_binary_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_79__r0__reference.py:1 | def decimal_to_binary(decimal):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_79__r0__reference.py:1 | def decimal_to_binary(decimal):
    nfv_scope_declare(ctx, scope, "decimal");
    // src: HumanEval_79__r0__reference.py:1 | def decimal_to_binary(decimal):
    nfv_scope_set(ctx, scope, "decimal", argv[0]);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_2 = nfv_string(ctx, "db", 2);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "bin");
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "decimal");
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_7 = nfv_integer(ctx, "2");
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_8 = nfv_none(ctx);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_9 = nfv_none(ctx);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_10 = nfv_slice(ctx, nfv_v_7, nfv_v_8, nfv_v_9);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_11 = nfv_getitem(ctx, nfv_v_6, nfv_v_10);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_12 = nfv_add(ctx, nfv_v_2, nfv_v_11);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_13 = nfv_string(ctx, "db", 2);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    nfv_value *nfv_v_14 = nfv_add(ctx, nfv_v_12, nfv_v_13);
    // src: HumanEval_79__r0__reference.py:2 | return 'db' + bin(decimal)[2:] + 'db'
    return nfv_v_14;
    return nfv_none(ctx);
}

nfv_value *decimal_to_binary(nfv_context *ctx, nfv_value *input_decimal) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "decimal_to_binary");
    // src: HumanEval_79__r0__reference.py:1 | def decimal_to_binary(decimal):
    const char * nfv_args_15[] = { "decimal" };
    // src: HumanEval_79__r0__reference.py:1 | def decimal_to_binary(decimal):
    nfv_value *nfv_v_16 = nfv_function(ctx, nfv_decimal_to_binary_1, scope, nfv_args_15, 1);
    // src: HumanEval_79__r0__reference.py:1 | def decimal_to_binary(decimal):
    nfv_scope_set(ctx, scope, "decimal_to_binary", nfv_v_16);
    // src: HumanEval_79__r0__reference.py:1 | def decimal_to_binary(decimal):
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "decimal_to_binary");
    // src: HumanEval_79__r0__reference.py:1 | def decimal_to_binary(decimal):
    nfv_value * nfv_args_18[] = { input_decimal };
    // src: HumanEval_79__r0__reference.py:1 | def decimal_to_binary(decimal):
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_17, nfv_args_18, 1, NULL, 0);
    return nfv_v_19;
}
