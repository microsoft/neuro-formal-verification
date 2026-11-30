// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_digits_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_digits_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    nfv_scope_declare(ctx, scope, "digit");
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    nfv_scope_declare(ctx, scope, "product");
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_131__r0__mutant.py:2 | product = 1
    nfv_value *nfv_v_2 = nfv_integer(ctx, "1");
    // src: HumanEval_131__r0__mutant.py:2 | product = 1
    nfv_scope_set(ctx, scope, "product", nfv_v_2);
    // src: HumanEval_131__r0__mutant.py:3 | while n > 0:
    while (1) {
        // src: HumanEval_131__r0__mutant.py:3 | while n > 0:
        nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_131__r0__mutant.py:3 | while n > 0:
        int nfv_truth_4 = 1;
        // src: HumanEval_131__r0__mutant.py:3 | while n > 0:
        if (nfv_truth_4) {
            // src: HumanEval_131__r0__mutant.py:3 | while n > 0:
            nfv_value *nfv_v_5 = nfv_integer(ctx, "0");
            // src: HumanEval_131__r0__mutant.py:3 | while n > 0:
            nfv_value *nfv_v_6 = nfv_gt(ctx, nfv_v_3, nfv_v_5);
            // src: HumanEval_131__r0__mutant.py:3 | while n > 0:
            nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
            // src: HumanEval_131__r0__mutant.py:3 | while n > 0:
            nfv_v_3 = nfv_v_5;
        }
        // src: HumanEval_131__r0__mutant.py:3 | while n > 0:
        if (!nfv_truth_4) break;
        // src: HumanEval_131__r0__mutant.py:4 | digit = n % 10
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_131__r0__mutant.py:4 | digit = n % 10
        nfv_value *nfv_v_8 = nfv_integer(ctx, "10");
        // src: HumanEval_131__r0__mutant.py:4 | digit = n % 10
        nfv_value *nfv_v_9 = nfv_mod(ctx, nfv_v_7, nfv_v_8);
        // src: HumanEval_131__r0__mutant.py:4 | digit = n % 10
        nfv_scope_set(ctx, scope, "digit", nfv_v_9);
        // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "digit");
        // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
        nfv_value *nfv_v_11 = nfv_integer(ctx, "2");
        // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
        nfv_value *nfv_v_12 = nfv_mod(ctx, nfv_v_10, nfv_v_11);
        // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
        int nfv_truth_13 = 1;
        // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
        if (nfv_truth_13) {
            // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
            nfv_value *nfv_v_14 = nfv_integer(ctx, "0");
            // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
            nfv_value *nfv_v_15 = nfv_ne(ctx, nfv_v_12, nfv_v_14);
            // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
            nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
            // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
            nfv_v_12 = nfv_v_14;
        }
        // src: HumanEval_131__r0__mutant.py:5 | if digit % 2 != 0:
        if (nfv_truth_13) {
            // src: HumanEval_131__r0__mutant.py:6 | product *= digit
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "product");
            // src: HumanEval_131__r0__mutant.py:6 | product *= digit
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "digit");
            // src: HumanEval_131__r0__mutant.py:6 | product *= digit
            nfv_value *nfv_v_18 = nfv_imul(ctx, nfv_v_16, nfv_v_17);
            // src: HumanEval_131__r0__mutant.py:6 | product *= digit
            nfv_scope_set(ctx, scope, "product", nfv_v_18);
        }
        // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "product");
        // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
        int nfv_truth_20 = 1;
        // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
        if (nfv_truth_20) {
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_value *nfv_v_21 = nfv_integer(ctx, "0");
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_value *nfv_v_22 = nfv_eq(ctx, nfv_v_19, nfv_v_21);
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_v_19 = nfv_v_21;
        }
        // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
        int nfv_truth_23 = nfv_truth_20;
        // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
        if (nfv_truth_23) {
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "digit");
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_value *nfv_v_25 = nfv_integer(ctx, "2");
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_value *nfv_v_26 = nfv_mod(ctx, nfv_v_24, nfv_v_25);
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            int nfv_truth_27 = 1;
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            if (nfv_truth_27) {
                // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
                nfv_value *nfv_v_28 = nfv_integer(ctx, "0");
                // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
                nfv_value *nfv_v_29 = nfv_eq(ctx, nfv_v_26, nfv_v_28);
                // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
                nfv_truth_27 = nfv_truth(ctx, nfv_v_29);
                // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
                nfv_v_26 = nfv_v_28;
            }
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_truth_23 = nfv_truth_27;
        }
        // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
        if (nfv_truth_23) {
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            int nfv_truth_31 = 1;
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            if (nfv_truth_31) {
                // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
                nfv_value *nfv_v_32 = nfv_integer(ctx, "10");
                // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
                nfv_value *nfv_v_33 = nfv_le(ctx, nfv_v_30, nfv_v_32);
                // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
                nfv_truth_31 = nfv_truth(ctx, nfv_v_33);
                // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
                nfv_v_30 = nfv_v_32;
            }
            // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
            nfv_truth_23 = nfv_truth_31;
        }
        // src: HumanEval_131__r0__mutant.py:7 | if product == 0 and digit % 2 == 0 and (n <= 10):
        if (nfv_truth_23) {
            // src: HumanEval_131__r0__mutant.py:8 | return 0
            nfv_value *nfv_v_34 = nfv_integer(ctx, "0");
            // src: HumanEval_131__r0__mutant.py:8 | return 0
            return nfv_v_34;
        }
        // src: HumanEval_131__r0__mutant.py:9 | n //= 10
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_131__r0__mutant.py:9 | n //= 10
        nfv_value *nfv_v_36 = nfv_integer(ctx, "10");
        // src: HumanEval_131__r0__mutant.py:9 | n //= 10
        nfv_value *nfv_v_37 = nfv_ifloordiv(ctx, nfv_v_35, nfv_v_36);
        // src: HumanEval_131__r0__mutant.py:9 | n //= 10
        nfv_scope_set(ctx, scope, "n", nfv_v_37);
    }
    // src: HumanEval_131__r0__mutant.py:10 | return product
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "product");
    // src: HumanEval_131__r0__mutant.py:10 | return product
    return nfv_v_38;
    return nfv_none(ctx);
}

nfv_value *digits(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "digits");
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    const char * nfv_args_39[] = { "n" };
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    nfv_value *nfv_v_40 = nfv_function(ctx, nfv_digits_1, scope, nfv_args_39, 1);
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    nfv_scope_set(ctx, scope, "digits", nfv_v_40);
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "digits");
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    nfv_value * nfv_args_42[] = { input_n };
    // src: HumanEval_131__r0__mutant.py:1 | def digits(n):
    nfv_value *nfv_v_43 = nfv_call(ctx, nfv_v_41, nfv_args_42, 1, NULL, 0);
    return nfv_v_43;
}
