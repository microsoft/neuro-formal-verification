// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_double_the_difference_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_double_the_difference_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_151__r1__reference.py:2 | ans = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_151__r1__reference.py:2 | ans = 0
    nfv_scope_set(ctx, scope, "ans", nfv_v_2);
    // src: HumanEval_151__r1__reference.py:3 | for num in lst:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_151__r1__reference.py:3 | for num in lst:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_151__r1__reference.py:3 | for num in lst:
    while (1) {
        // src: HumanEval_151__r1__reference.py:3 | for num in lst:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_151__r1__reference.py:3 | for num in lst:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_151__r1__reference.py:3 | for num in lst:
        nfv_scope_set(ctx, scope, "num", nfv_v_5);
        // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
        nfv_value *nfv_v_7 = nfv_integer(ctx, "2");
        // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
        nfv_value *nfv_v_8 = nfv_mod(ctx, nfv_v_6, nfv_v_7);
        // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
        int nfv_truth_9 = 1;
        // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
        if (nfv_truth_9) {
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            nfv_value *nfv_v_10 = nfv_integer(ctx, "1");
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            nfv_value *nfv_v_11 = nfv_eq(ctx, nfv_v_8, nfv_v_10);
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            nfv_truth_9 = nfv_truth(ctx, nfv_v_11);
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            nfv_v_8 = nfv_v_10;
        }
        // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
        int nfv_truth_12 = nfv_truth_9;
        // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
        if (nfv_truth_12) {
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            int nfv_truth_14 = 1;
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            if (nfv_truth_14) {
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_value *nfv_v_15 = nfv_integer(ctx, "0");
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_value *nfv_v_16 = nfv_gt(ctx, nfv_v_13, nfv_v_15);
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_truth_14 = nfv_truth(ctx, nfv_v_16);
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_v_13 = nfv_v_15;
            }
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            nfv_truth_12 = nfv_truth_14;
        }
        // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
        if (nfv_truth_12) {
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            nfv_value *nfv_v_17 = nfv_string(ctx, ".", 1);
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            int nfv_truth_18 = 1;
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            if (nfv_truth_18) {
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "str");
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "num");
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_value * nfv_args_21[] = { nfv_v_20 };
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_19, nfv_args_21, 1, NULL, 0);
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_value *nfv_v_23 = nfv_notin(ctx, nfv_v_17, nfv_v_22);
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_truth_18 = nfv_truth(ctx, nfv_v_23);
                // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
                nfv_v_17 = nfv_v_22;
            }
            // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
            nfv_truth_12 = nfv_truth_18;
        }
        // src: HumanEval_151__r1__reference.py:4 | if num % 2 == 1 and num > 0 and ('.' not in str(num)):
        if (nfv_truth_12) {
            // src: HumanEval_151__r1__reference.py:5 | ans += num ** 2
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_151__r1__reference.py:5 | ans += num ** 2
            nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_151__r1__reference.py:5 | ans += num ** 2
            nfv_value *nfv_v_26 = nfv_integer(ctx, "2");
            // src: HumanEval_151__r1__reference.py:5 | ans += num ** 2
            nfv_value *nfv_v_27 = nfv_pow(ctx, nfv_v_25, nfv_v_26);
            // src: HumanEval_151__r1__reference.py:5 | ans += num ** 2
            nfv_value *nfv_v_28 = nfv_iadd(ctx, nfv_v_24, nfv_v_27);
            // src: HumanEval_151__r1__reference.py:5 | ans += num ** 2
            nfv_scope_set(ctx, scope, "ans", nfv_v_28);
        }
    }
    // src: HumanEval_151__r1__reference.py:6 | return ans
    nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_151__r1__reference.py:6 | return ans
    return nfv_v_29;
    return nfv_none(ctx);
}

nfv_value *double_the_difference(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "double_the_difference");
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    const char * nfv_args_30[] = { "lst" };
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    nfv_value *nfv_v_31 = nfv_function(ctx, nfv_double_the_difference_1, scope, nfv_args_30, 1);
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    nfv_scope_set(ctx, scope, "double_the_difference", nfv_v_31);
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "double_the_difference");
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    nfv_value * nfv_args_33[] = { input_lst };
    // src: HumanEval_151__r1__reference.py:1 | def double_the_difference(lst):
    nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_32, nfv_args_33, 1, NULL, 0);
    return nfv_v_34;
}
