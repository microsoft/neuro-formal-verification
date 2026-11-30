// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_digits_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_digits_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_scope_declare(ctx, scope, "has_odd");
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_scope_declare(ctx, scope, "prod");
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_131__r0__reference.py:2 | has_odd, prod = (False, 1)
    nfv_value *nfv_v_2 = nfv_bool(ctx, 0);
    // src: HumanEval_131__r0__reference.py:2 | has_odd, prod = (False, 1)
    nfv_value *nfv_v_3 = nfv_integer(ctx, "1");
    // src: HumanEval_131__r0__reference.py:2 | has_odd, prod = (False, 1)
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_131__r0__reference.py:2 | has_odd, prod = (False, 1)
    nfv_value *nfv_v_5 = nfv_tuple(ctx, nfv_args_4, 2);
    // src: HumanEval_131__r0__reference.py:2 | has_odd, prod = (False, 1)
    nfv_unpack_check(ctx, nfv_v_5, 2);
    // src: HumanEval_131__r0__reference.py:2 | has_odd, prod = (False, 1)
    nfv_value *nfv_v_6 = nfv_unpack_get(ctx, nfv_v_5, 0);
    // src: HumanEval_131__r0__reference.py:2 | has_odd, prod = (False, 1)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_5, 1);
    // src: HumanEval_131__r0__reference.py:2 | has_odd, prod = (False, 1)
    nfv_scope_set(ctx, scope, "has_odd", nfv_v_6);
    // src: HumanEval_131__r0__reference.py:2 | has_odd, prod = (False, 1)
    nfv_scope_set(ctx, scope, "prod", nfv_v_7);
    // src: HumanEval_131__r0__reference.py:3 | for ch in str(n):
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_131__r0__reference.py:3 | for ch in str(n):
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_131__r0__reference.py:3 | for ch in str(n):
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_131__r0__reference.py:3 | for ch in str(n):
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_131__r0__reference.py:3 | for ch in str(n):
    nfv_value *nfv_v_12 = nfv_iter(ctx, nfv_v_11);
    // src: HumanEval_131__r0__reference.py:3 | for ch in str(n):
    while (1) {
        // src: HumanEval_131__r0__reference.py:3 | for ch in str(n):
        nfv_value *nfv_v_13 = nfv_next(ctx, nfv_v_12);
        // src: HumanEval_131__r0__reference.py:3 | for ch in str(n):
        if (nfv_v_13 == NULL) break;
        // src: HumanEval_131__r0__reference.py:3 | for ch in str(n):
        nfv_scope_set(ctx, scope, "ch", nfv_v_13);
        // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
        nfv_value * nfv_args_16[] = { nfv_v_15 };
        // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
        nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_14, nfv_args_16, 1, NULL, 0);
        // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
        nfv_value *nfv_v_18 = nfv_integer(ctx, "2");
        // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
        nfv_value *nfv_v_19 = nfv_mod(ctx, nfv_v_17, nfv_v_18);
        // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
        int nfv_truth_20 = 1;
        // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
        if (nfv_truth_20) {
            // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
            nfv_value *nfv_v_21 = nfv_integer(ctx, "1");
            // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
            nfv_value *nfv_v_22 = nfv_eq(ctx, nfv_v_19, nfv_v_21);
            // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
            nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
            // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
            nfv_v_19 = nfv_v_21;
        }
        // src: HumanEval_131__r0__reference.py:4 | if int(ch) % 2 == 1:
        if (nfv_truth_20) {
            // src: HumanEval_131__r0__reference.py:5 | has_odd = True
            nfv_value *nfv_v_23 = nfv_bool(ctx, 1);
            // src: HumanEval_131__r0__reference.py:5 | has_odd = True
            nfv_scope_set(ctx, scope, "has_odd", nfv_v_23);
            // src: HumanEval_131__r0__reference.py:6 | prod *= int(ch)
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "prod");
            // src: HumanEval_131__r0__reference.py:6 | prod *= int(ch)
            nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_131__r0__reference.py:6 | prod *= int(ch)
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_131__r0__reference.py:6 | prod *= int(ch)
            nfv_value * nfv_args_27[] = { nfv_v_26 };
            // src: HumanEval_131__r0__reference.py:6 | prod *= int(ch)
            nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_25, nfv_args_27, 1, NULL, 0);
            // src: HumanEval_131__r0__reference.py:6 | prod *= int(ch)
            nfv_value *nfv_v_29 = nfv_imul(ctx, nfv_v_24, nfv_v_28);
            // src: HumanEval_131__r0__reference.py:6 | prod *= int(ch)
            nfv_scope_set(ctx, scope, "prod", nfv_v_29);
        }
    }
    // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "has_odd");
    // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
    int nfv_truth_31 = nfv_truth(ctx, nfv_v_30);
    // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
    int nfv_truth_32 = !nfv_truth_31;
    // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
    nfv_value *nfv_v_33 = NULL;
    // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
    if (nfv_truth_32) {
        // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
        nfv_value *nfv_v_34 = nfv_integer(ctx, "0");
        // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
        nfv_v_33 = nfv_v_34;
    } else {
        // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "prod");
        // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
        nfv_v_33 = nfv_v_35;
    }
    // src: HumanEval_131__r0__reference.py:7 | return 0 if not has_odd else prod
    return nfv_v_33;
    return nfv_none(ctx);
}

nfv_value *digits(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "digits");
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    const char * nfv_args_36[] = { "n" };
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_value *nfv_v_37 = nfv_function(ctx, nfv_digits_1, scope, nfv_args_36, 1);
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_scope_set(ctx, scope, "digits", nfv_v_37);
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "digits");
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_value * nfv_args_39[] = { input_n };
    // src: HumanEval_131__r0__reference.py:1 | def digits(n):
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_38, nfv_args_39, 1, NULL, 0);
    return nfv_v_40;
}
