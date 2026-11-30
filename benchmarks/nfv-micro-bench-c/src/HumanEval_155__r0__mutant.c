// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_even_odd_count_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_even_odd_count_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_scope_declare(ctx, scope, "digit");
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_scope_declare(ctx, scope, "even");
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_scope_declare(ctx, scope, "odd");
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_scope_set(ctx, scope, "num", argv[0]);
    // src: HumanEval_155__r0__mutant.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_155__r0__mutant.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_3 = nfv_integer(ctx, "0");
    // src: HumanEval_155__r0__mutant.py:2 | even, odd = (0, 0)
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_155__r0__mutant.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_5 = nfv_tuple(ctx, nfv_args_4, 2);
    // src: HumanEval_155__r0__mutant.py:2 | even, odd = (0, 0)
    nfv_unpack_check(ctx, nfv_v_5, 2);
    // src: HumanEval_155__r0__mutant.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_6 = nfv_unpack_get(ctx, nfv_v_5, 0);
    // src: HumanEval_155__r0__mutant.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_5, 1);
    // src: HumanEval_155__r0__mutant.py:2 | even, odd = (0, 0)
    nfv_scope_set(ctx, scope, "even", nfv_v_6);
    // src: HumanEval_155__r0__mutant.py:2 | even, odd = (0, 0)
    nfv_scope_set(ctx, scope, "odd", nfv_v_7);
    // src: HumanEval_155__r0__mutant.py:3 | num = abs(num)
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "abs");
    // src: HumanEval_155__r0__mutant.py:3 | num = abs(num)
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "num");
    // src: HumanEval_155__r0__mutant.py:3 | num = abs(num)
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_155__r0__mutant.py:3 | num = abs(num)
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_155__r0__mutant.py:3 | num = abs(num)
    nfv_scope_set(ctx, scope, "num", nfv_v_11);
    // src: HumanEval_155__r0__mutant.py:4 | while num > 0:
    while (1) {
        // src: HumanEval_155__r0__mutant.py:4 | while num > 0:
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_155__r0__mutant.py:4 | while num > 0:
        int nfv_truth_13 = 1;
        // src: HumanEval_155__r0__mutant.py:4 | while num > 0:
        if (nfv_truth_13) {
            // src: HumanEval_155__r0__mutant.py:4 | while num > 0:
            nfv_value *nfv_v_14 = nfv_integer(ctx, "0");
            // src: HumanEval_155__r0__mutant.py:4 | while num > 0:
            nfv_value *nfv_v_15 = nfv_gt(ctx, nfv_v_12, nfv_v_14);
            // src: HumanEval_155__r0__mutant.py:4 | while num > 0:
            nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
            // src: HumanEval_155__r0__mutant.py:4 | while num > 0:
            nfv_v_12 = nfv_v_14;
        }
        // src: HumanEval_155__r0__mutant.py:4 | while num > 0:
        if (!nfv_truth_13) break;
        // src: HumanEval_155__r0__mutant.py:5 | digit = num % 10
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_155__r0__mutant.py:5 | digit = num % 10
        nfv_value *nfv_v_17 = nfv_integer(ctx, "10");
        // src: HumanEval_155__r0__mutant.py:5 | digit = num % 10
        nfv_value *nfv_v_18 = nfv_mod(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_155__r0__mutant.py:5 | digit = num % 10
        nfv_scope_set(ctx, scope, "digit", nfv_v_18);
        // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "digit");
        // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
        nfv_value *nfv_v_20 = nfv_integer(ctx, "2");
        // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
        nfv_value *nfv_v_21 = nfv_mod(ctx, nfv_v_19, nfv_v_20);
        // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
        int nfv_truth_22 = 1;
        // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
        if (nfv_truth_22) {
            // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
            nfv_value *nfv_v_23 = nfv_integer(ctx, "0");
            // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
            nfv_value *nfv_v_24 = nfv_eq(ctx, nfv_v_21, nfv_v_23);
            // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
            nfv_truth_22 = nfv_truth(ctx, nfv_v_24);
            // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
            nfv_v_21 = nfv_v_23;
        }
        // src: HumanEval_155__r0__mutant.py:6 | if digit % 2 == 0:
        if (nfv_truth_22) {
            // src: HumanEval_155__r0__mutant.py:7 | even += 1
            nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "even");
            // src: HumanEval_155__r0__mutant.py:7 | even += 1
            nfv_value *nfv_v_26 = nfv_integer(ctx, "1");
            // src: HumanEval_155__r0__mutant.py:7 | even += 1
            nfv_value *nfv_v_27 = nfv_iadd(ctx, nfv_v_25, nfv_v_26);
            // src: HumanEval_155__r0__mutant.py:7 | even += 1
            nfv_scope_set(ctx, scope, "even", nfv_v_27);
        } else {
            // src: HumanEval_155__r0__mutant.py:9 | odd += 1
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "odd");
            // src: HumanEval_155__r0__mutant.py:9 | odd += 1
            nfv_value *nfv_v_29 = nfv_integer(ctx, "1");
            // src: HumanEval_155__r0__mutant.py:9 | odd += 1
            nfv_value *nfv_v_30 = nfv_iadd(ctx, nfv_v_28, nfv_v_29);
            // src: HumanEval_155__r0__mutant.py:9 | odd += 1
            nfv_scope_set(ctx, scope, "odd", nfv_v_30);
        }
        // src: HumanEval_155__r0__mutant.py:10 | num //= 10
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_155__r0__mutant.py:10 | num //= 10
        nfv_value *nfv_v_32 = nfv_integer(ctx, "10");
        // src: HumanEval_155__r0__mutant.py:10 | num //= 10
        nfv_value *nfv_v_33 = nfv_ifloordiv(ctx, nfv_v_31, nfv_v_32);
        // src: HumanEval_155__r0__mutant.py:10 | num //= 10
        nfv_scope_set(ctx, scope, "num", nfv_v_33);
    }
    // src: HumanEval_155__r0__mutant.py:11 | return (even, odd)
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "even");
    // src: HumanEval_155__r0__mutant.py:11 | return (even, odd)
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "odd");
    // src: HumanEval_155__r0__mutant.py:11 | return (even, odd)
    nfv_value * nfv_args_36[] = { nfv_v_34, nfv_v_35 };
    // src: HumanEval_155__r0__mutant.py:11 | return (even, odd)
    nfv_value *nfv_v_37 = nfv_tuple(ctx, nfv_args_36, 2);
    // src: HumanEval_155__r0__mutant.py:11 | return (even, odd)
    return nfv_v_37;
    return nfv_none(ctx);
}

nfv_value *even_odd_count(nfv_context *ctx, nfv_value *input_num) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "even_odd_count");
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    const char * nfv_args_38[] = { "num" };
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_value *nfv_v_39 = nfv_function(ctx, nfv_even_odd_count_1, scope, nfv_args_38, 1);
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_scope_set(ctx, scope, "even_odd_count", nfv_v_39);
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "even_odd_count");
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_value * nfv_args_41[] = { input_num };
    // src: HumanEval_155__r0__mutant.py:1 | def even_odd_count(num):
    nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_40, nfv_args_41, 1, NULL, 0);
    return nfv_v_42;
}
