// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_specialFilter_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_specialFilter_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_scope_declare(ctx, scope, "nums");
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_scope_declare(ctx, scope, "odd");
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_scope_set(ctx, scope, "nums", argv[0]);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_3 = nfv_string(ctx, "1", 1);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_4 = nfv_string(ctx, "3", 1);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_5 = nfv_string(ctx, "5", 1);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_6 = nfv_string(ctx, "7", 1);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_7 = nfv_string(ctx, "9", 1);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value * nfv_args_8[] = { nfv_v_3, nfv_v_4, nfv_v_5, nfv_v_6, nfv_v_7 };
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_9 = nfv_list(ctx, nfv_args_8, 5);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value * nfv_args_10[] = { nfv_v_2, nfv_v_9 };
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_11 = nfv_tuple(ctx, nfv_args_10, 2);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_unpack_check(ctx, nfv_v_11, 2);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_12 = nfv_unpack_get(ctx, nfv_v_11, 0);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_value *nfv_v_13 = nfv_unpack_get(ctx, nfv_v_11, 1);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_scope_set(ctx, scope, "ans", nfv_v_12);
    // src: HumanEval_146__r0__reference.py:2 | ans, odd = (0, ['1', '3', '5', '7', '9'])
    nfv_scope_set(ctx, scope, "odd", nfv_v_13);
    // src: HumanEval_146__r0__reference.py:3 | for num in nums:
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "nums");
    // src: HumanEval_146__r0__reference.py:3 | for num in nums:
    nfv_value *nfv_v_15 = nfv_iter(ctx, nfv_v_14);
    // src: HumanEval_146__r0__reference.py:3 | for num in nums:
    while (1) {
        // src: HumanEval_146__r0__reference.py:3 | for num in nums:
        nfv_value *nfv_v_16 = nfv_next(ctx, nfv_v_15);
        // src: HumanEval_146__r0__reference.py:3 | for num in nums:
        if (nfv_v_16 == NULL) break;
        // src: HumanEval_146__r0__reference.py:3 | for num in nums:
        nfv_scope_set(ctx, scope, "num", nfv_v_16);
        // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
        int nfv_truth_18 = 1;
        // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
        if (nfv_truth_18) {
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_19 = nfv_integer(ctx, "10");
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_20 = nfv_gt(ctx, nfv_v_17, nfv_v_19);
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_truth_18 = nfv_truth(ctx, nfv_v_20);
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_v_17 = nfv_v_19;
        }
        // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
        int nfv_truth_21 = nfv_truth_18;
        // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
        if (nfv_truth_21) {
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "str");
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value * nfv_args_24[] = { nfv_v_23 };
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_22, nfv_args_24, 1, NULL, 0);
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_26 = nfv_integer(ctx, "0");
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_27 = nfv_getitem(ctx, nfv_v_25, nfv_v_26);
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            int nfv_truth_28 = 1;
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            if (nfv_truth_28) {
                // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
                nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "odd");
                // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
                nfv_value *nfv_v_30 = nfv_in(ctx, nfv_v_27, nfv_v_29);
                // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
                nfv_truth_28 = nfv_truth(ctx, nfv_v_30);
                // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
                nfv_v_27 = nfv_v_29;
            }
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_truth_21 = nfv_truth_28;
        }
        // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
        if (nfv_truth_21) {
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "str");
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value * nfv_args_33[] = { nfv_v_32 };
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_31, nfv_args_33, 1, NULL, 0);
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_35 = nfv_integer(ctx, "1");
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_36 = nfv_neg(ctx, nfv_v_35);
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_value *nfv_v_37 = nfv_getitem(ctx, nfv_v_34, nfv_v_36);
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            int nfv_truth_38 = 1;
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            if (nfv_truth_38) {
                // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
                nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "odd");
                // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
                nfv_value *nfv_v_40 = nfv_in(ctx, nfv_v_37, nfv_v_39);
                // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
                nfv_truth_38 = nfv_truth(ctx, nfv_v_40);
                // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
                nfv_v_37 = nfv_v_39;
            }
            // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
            nfv_truth_21 = nfv_truth_38;
        }
        // src: HumanEval_146__r0__reference.py:4 | if num > 10 and str(num)[0] in odd and (str(num)[-1] in odd):
        if (nfv_truth_21) {
            // src: HumanEval_146__r0__reference.py:5 | ans += 1
            nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_146__r0__reference.py:5 | ans += 1
            nfv_value *nfv_v_42 = nfv_integer(ctx, "1");
            // src: HumanEval_146__r0__reference.py:5 | ans += 1
            nfv_value *nfv_v_43 = nfv_iadd(ctx, nfv_v_41, nfv_v_42);
            // src: HumanEval_146__r0__reference.py:5 | ans += 1
            nfv_scope_set(ctx, scope, "ans", nfv_v_43);
        }
    }
    // src: HumanEval_146__r0__reference.py:6 | return ans
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_146__r0__reference.py:6 | return ans
    return nfv_v_44;
    return nfv_none(ctx);
}

nfv_value *specialFilter(nfv_context *ctx, nfv_value *input_nums) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "specialFilter");
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    const char * nfv_args_45[] = { "nums" };
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_value *nfv_v_46 = nfv_function(ctx, nfv_specialFilter_1, scope, nfv_args_45, 1);
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_scope_set(ctx, scope, "specialFilter", nfv_v_46);
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "specialFilter");
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_value * nfv_args_48[] = { input_nums };
    // src: HumanEval_146__r0__reference.py:1 | def specialFilter(nums):
    nfv_value *nfv_v_49 = nfv_call(ctx, nfv_v_47, nfv_args_48, 1, NULL, 0);
    return nfv_v_49;
}
