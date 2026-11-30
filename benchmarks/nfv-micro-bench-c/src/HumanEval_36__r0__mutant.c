// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_fizz_buzz_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_fizz_buzz_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_scope_declare(ctx, scope, "nums");
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    nfv_scope *nfv_scope_6 = nfv_scope_child(ctx, scope);
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    nfv_scope_declare(ctx, nfv_scope_6, "i");
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    nfv_value *nfv_v_7 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    nfv_value *nfv_v_8 = nfv_iter(ctx, nfv_v_5);
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    while (1) {
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        nfv_value *nfv_v_9 = nfv_next(ctx, nfv_v_8);
        if (nfv_v_9 == NULL) break;
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        nfv_scope_set(ctx, nfv_scope_6, "i", nfv_v_9);
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, nfv_scope_6, "i");
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        nfv_value *nfv_v_11 = nfv_integer(ctx, "11");
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        nfv_value *nfv_v_12 = nfv_mod(ctx, nfv_v_10, nfv_v_11);
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        int nfv_truth_13 = 1;
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        if (nfv_truth_13) {
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            nfv_value *nfv_v_14 = nfv_integer(ctx, "0");
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            nfv_value *nfv_v_15 = nfv_eq(ctx, nfv_v_12, nfv_v_14);
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            nfv_v_12 = nfv_v_14;
        }
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        int nfv_truth_16 = nfv_truth_13;
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        if (!nfv_truth_16) {
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, nfv_scope_6, "i");
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            nfv_value *nfv_v_18 = nfv_integer(ctx, "13");
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            nfv_value *nfv_v_19 = nfv_mod(ctx, nfv_v_17, nfv_v_18);
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            int nfv_truth_20 = 1;
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            if (nfv_truth_20) {
                // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
                nfv_value *nfv_v_21 = nfv_integer(ctx, "0");
                // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
                nfv_value *nfv_v_22 = nfv_eq(ctx, nfv_v_19, nfv_v_21);
                // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
                nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
                // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
                nfv_v_19 = nfv_v_21;
            }
            // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
            nfv_truth_16 = nfv_truth_20;
        }
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        if (!nfv_truth_16) continue;
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, nfv_scope_6, "i");
        // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
        nfv_list_append(ctx, nfv_v_7, nfv_v_23);
    }
    // src: HumanEval_36__r0__mutant.py:2 | nums = [i for i in range(n) if i % 11 == 0 or i % 13 == 0]
    nfv_scope_set(ctx, scope, "nums", nfv_v_7);
    // src: HumanEval_36__r0__mutant.py:3 | count = 0
    nfv_value *nfv_v_24 = nfv_integer(ctx, "0");
    // src: HumanEval_36__r0__mutant.py:3 | count = 0
    nfv_scope_set(ctx, scope, "count", nfv_v_24);
    // src: HumanEval_36__r0__mutant.py:4 | for num in nums:
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "nums");
    // src: HumanEval_36__r0__mutant.py:4 | for num in nums:
    nfv_value *nfv_v_26 = nfv_iter(ctx, nfv_v_25);
    // src: HumanEval_36__r0__mutant.py:4 | for num in nums:
    while (1) {
        // src: HumanEval_36__r0__mutant.py:4 | for num in nums:
        nfv_value *nfv_v_27 = nfv_next(ctx, nfv_v_26);
        // src: HumanEval_36__r0__mutant.py:4 | for num in nums:
        if (nfv_v_27 == NULL) break;
        // src: HumanEval_36__r0__mutant.py:4 | for num in nums:
        nfv_scope_set(ctx, scope, "num", nfv_v_27);
        // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
        nfv_value *nfv_v_28 = nfv_string(ctx, "7", 1);
        // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
        int nfv_truth_29 = 1;
        // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
        if (nfv_truth_29) {
            // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "str");
            // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
            nfv_value * nfv_args_32[] = { nfv_v_31 };
            // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
            nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_30, nfv_args_32, 1, NULL, 0);
            // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
            nfv_value *nfv_v_34 = nfv_in(ctx, nfv_v_28, nfv_v_33);
            // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
            nfv_truth_29 = nfv_truth(ctx, nfv_v_34);
            // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
            nfv_v_28 = nfv_v_33;
        }
        // src: HumanEval_36__r0__mutant.py:5 | if '7' in str(num):
        if (nfv_truth_29) {
            // src: HumanEval_36__r0__mutant.py:6 | count += 1
            nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_36__r0__mutant.py:6 | count += 1
            nfv_value *nfv_v_36 = nfv_integer(ctx, "1");
            // src: HumanEval_36__r0__mutant.py:6 | count += 1
            nfv_value *nfv_v_37 = nfv_iadd(ctx, nfv_v_35, nfv_v_36);
            // src: HumanEval_36__r0__mutant.py:6 | count += 1
            nfv_scope_set(ctx, scope, "count", nfv_v_37);
        }
    }
    // src: HumanEval_36__r0__mutant.py:7 | return count - 1
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "count");
    // src: HumanEval_36__r0__mutant.py:7 | return count - 1
    nfv_value *nfv_v_39 = nfv_integer(ctx, "1");
    // src: HumanEval_36__r0__mutant.py:7 | return count - 1
    nfv_value *nfv_v_40 = nfv_sub(ctx, nfv_v_38, nfv_v_39);
    // src: HumanEval_36__r0__mutant.py:7 | return count - 1
    return nfv_v_40;
    return nfv_none(ctx);
}

nfv_value *fizz_buzz(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "fizz_buzz");
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    const char * nfv_args_41[] = { "n" };
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_value *nfv_v_42 = nfv_function(ctx, nfv_fizz_buzz_1, scope, nfv_args_41, 1);
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_scope_set(ctx, scope, "fizz_buzz", nfv_v_42);
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "fizz_buzz");
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_value * nfv_args_44[] = { input_n };
    // src: HumanEval_36__r0__mutant.py:1 | def fizz_buzz(n: int):
    nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_43, nfv_args_44, 1, NULL, 0);
    return nfv_v_45;
}
