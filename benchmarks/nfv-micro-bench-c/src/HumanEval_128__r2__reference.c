// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_prod_signs_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_prod_signs_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_scope_declare(ctx, scope, "sgn");
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_128__r2__reference.py:2 | if arr == []:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_128__r2__reference.py:2 | if arr == []:
    int nfv_truth_3 = 1;
    // src: HumanEval_128__r2__reference.py:2 | if arr == []:
    if (nfv_truth_3) {
        // src: HumanEval_128__r2__reference.py:2 | if arr == []:
        nfv_value *nfv_v_4 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_128__r2__reference.py:2 | if arr == []:
        nfv_value *nfv_v_5 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_128__r2__reference.py:2 | if arr == []:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_128__r2__reference.py:2 | if arr == []:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_128__r2__reference.py:2 | if arr == []:
    if (nfv_truth_3) {
        // src: HumanEval_128__r2__reference.py:3 | return None
        nfv_value *nfv_v_6 = nfv_none(ctx);
        // src: HumanEval_128__r2__reference.py:3 | return None
        return nfv_v_6;
    }
    // src: HumanEval_128__r2__reference.py:4 | if 0 in arr:
    nfv_value *nfv_v_7 = nfv_integer(ctx, "0");
    // src: HumanEval_128__r2__reference.py:4 | if 0 in arr:
    int nfv_truth_8 = 1;
    // src: HumanEval_128__r2__reference.py:4 | if 0 in arr:
    if (nfv_truth_8) {
        // src: HumanEval_128__r2__reference.py:4 | if 0 in arr:
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_128__r2__reference.py:4 | if 0 in arr:
        nfv_value *nfv_v_10 = nfv_in(ctx, nfv_v_7, nfv_v_9);
        // src: HumanEval_128__r2__reference.py:4 | if 0 in arr:
        nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
        // src: HumanEval_128__r2__reference.py:4 | if 0 in arr:
        nfv_v_7 = nfv_v_9;
    }
    // src: HumanEval_128__r2__reference.py:4 | if 0 in arr:
    if (nfv_truth_8) {
        // src: HumanEval_128__r2__reference.py:5 | return 0
        nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
        // src: HumanEval_128__r2__reference.py:5 | return 0
        return nfv_v_11;
    }
    // src: HumanEval_128__r2__reference.py:6 | s, sgn = (0, 1)
    nfv_value *nfv_v_12 = nfv_integer(ctx, "0");
    // src: HumanEval_128__r2__reference.py:6 | s, sgn = (0, 1)
    nfv_value *nfv_v_13 = nfv_integer(ctx, "1");
    // src: HumanEval_128__r2__reference.py:6 | s, sgn = (0, 1)
    nfv_value * nfv_args_14[] = { nfv_v_12, nfv_v_13 };
    // src: HumanEval_128__r2__reference.py:6 | s, sgn = (0, 1)
    nfv_value *nfv_v_15 = nfv_tuple(ctx, nfv_args_14, 2);
    // src: HumanEval_128__r2__reference.py:6 | s, sgn = (0, 1)
    nfv_unpack_check(ctx, nfv_v_15, 2);
    // src: HumanEval_128__r2__reference.py:6 | s, sgn = (0, 1)
    nfv_value *nfv_v_16 = nfv_unpack_get(ctx, nfv_v_15, 0);
    // src: HumanEval_128__r2__reference.py:6 | s, sgn = (0, 1)
    nfv_value *nfv_v_17 = nfv_unpack_get(ctx, nfv_v_15, 1);
    // src: HumanEval_128__r2__reference.py:6 | s, sgn = (0, 1)
    nfv_scope_set(ctx, scope, "s", nfv_v_16);
    // src: HumanEval_128__r2__reference.py:6 | s, sgn = (0, 1)
    nfv_scope_set(ctx, scope, "sgn", nfv_v_17);
    // src: HumanEval_128__r2__reference.py:7 | for x in arr:
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_128__r2__reference.py:7 | for x in arr:
    nfv_value *nfv_v_19 = nfv_iter(ctx, nfv_v_18);
    // src: HumanEval_128__r2__reference.py:7 | for x in arr:
    while (1) {
        // src: HumanEval_128__r2__reference.py:7 | for x in arr:
        nfv_value *nfv_v_20 = nfv_next(ctx, nfv_v_19);
        // src: HumanEval_128__r2__reference.py:7 | for x in arr:
        if (nfv_v_20 == NULL) break;
        // src: HumanEval_128__r2__reference.py:7 | for x in arr:
        nfv_scope_set(ctx, scope, "x", nfv_v_20);
        // src: HumanEval_128__r2__reference.py:8 | s += abs(x)
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_128__r2__reference.py:8 | s += abs(x)
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_128__r2__reference.py:8 | s += abs(x)
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_128__r2__reference.py:8 | s += abs(x)
        nfv_value * nfv_args_24[] = { nfv_v_23 };
        // src: HumanEval_128__r2__reference.py:8 | s += abs(x)
        nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_22, nfv_args_24, 1, NULL, 0);
        // src: HumanEval_128__r2__reference.py:8 | s += abs(x)
        nfv_value *nfv_v_26 = nfv_iadd(ctx, nfv_v_21, nfv_v_25);
        // src: HumanEval_128__r2__reference.py:8 | s += abs(x)
        nfv_scope_set(ctx, scope, "s", nfv_v_26);
        // src: HumanEval_128__r2__reference.py:9 | sgn *= x // abs(x)
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "sgn");
        // src: HumanEval_128__r2__reference.py:9 | sgn *= x // abs(x)
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_128__r2__reference.py:9 | sgn *= x // abs(x)
        nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_128__r2__reference.py:9 | sgn *= x // abs(x)
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_128__r2__reference.py:9 | sgn *= x // abs(x)
        nfv_value * nfv_args_31[] = { nfv_v_30 };
        // src: HumanEval_128__r2__reference.py:9 | sgn *= x // abs(x)
        nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_29, nfv_args_31, 1, NULL, 0);
        // src: HumanEval_128__r2__reference.py:9 | sgn *= x // abs(x)
        nfv_value *nfv_v_33 = nfv_floordiv(ctx, nfv_v_28, nfv_v_32);
        // src: HumanEval_128__r2__reference.py:9 | sgn *= x // abs(x)
        nfv_value *nfv_v_34 = nfv_imul(ctx, nfv_v_27, nfv_v_33);
        // src: HumanEval_128__r2__reference.py:9 | sgn *= x // abs(x)
        nfv_scope_set(ctx, scope, "sgn", nfv_v_34);
    }
    // src: HumanEval_128__r2__reference.py:10 | return s * sgn
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_128__r2__reference.py:10 | return s * sgn
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "sgn");
    // src: HumanEval_128__r2__reference.py:10 | return s * sgn
    nfv_value *nfv_v_37 = nfv_mul(ctx, nfv_v_35, nfv_v_36);
    // src: HumanEval_128__r2__reference.py:10 | return s * sgn
    return nfv_v_37;
    return nfv_none(ctx);
}

nfv_value *prod_signs(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "prod_signs");
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    const char * nfv_args_38[] = { "arr" };
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_value *nfv_v_39 = nfv_function(ctx, nfv_prod_signs_1, scope, nfv_args_38, 1);
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_scope_set(ctx, scope, "prod_signs", nfv_v_39);
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "prod_signs");
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_value * nfv_args_41[] = { input_arr };
    // src: HumanEval_128__r2__reference.py:1 | def prod_signs(arr):
    nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_40, nfv_args_41, 1, NULL, 0);
    return nfv_v_42;
}
