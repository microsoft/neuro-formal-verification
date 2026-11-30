// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_minSubArraySum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_6(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_generator_6(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    while (1) {
        // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
        if (nfv_v_8 == NULL) return NULL;
        // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
        nfv_scope_set(ctx, scope, "x", nfv_v_8);
        // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
        nfv_value *nfv_v_10 = NULL;
        // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
        nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
        // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
        nfv_v_10 = nfv_ge(ctx, nfv_v_9, nfv_v_11);
        // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
        return nfv_v_10;
    }
}

static nfv_value *nfv_minSubArraySum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_scope_declare(ctx, scope, "nums");
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_scope_set(ctx, scope, "nums", argv[0]);
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "nums");
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_scope *nfv_gen_scope_5 = nfv_scope_child(ctx, scope);
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_scope_declare(ctx, nfv_gen_scope_5, "$iterator");
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_scope_declare(ctx, nfv_gen_scope_5, "x");
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_scope_set(ctx, nfv_gen_scope_5, "$iterator", nfv_v_4);
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_value *nfv_v_12 = nfv_generator(ctx, nfv_generator_6, nfv_gen_scope_5);
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_value * nfv_args_13[] = { nfv_v_12 };
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_2, nfv_args_13, 1, NULL, 0);
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    int nfv_truth_15 = nfv_truth(ctx, nfv_v_14);
    // src: HumanEval_114__r4__reference.py:2 | if all((x >= 0 for x in nums)):
    if (nfv_truth_15) {
        // src: HumanEval_114__r4__reference.py:3 | return min(nums)
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "min");
        // src: HumanEval_114__r4__reference.py:3 | return min(nums)
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "nums");
        // src: HumanEval_114__r4__reference.py:3 | return min(nums)
        nfv_value * nfv_args_18[] = { nfv_v_17 };
        // src: HumanEval_114__r4__reference.py:3 | return min(nums)
        nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_16, nfv_args_18, 1, NULL, 0);
        // src: HumanEval_114__r4__reference.py:3 | return min(nums)
        return nfv_v_19;
    }
    // src: HumanEval_114__r4__reference.py:4 | s, ans = (0, 0)
    nfv_value *nfv_v_20 = nfv_integer(ctx, "0");
    // src: HumanEval_114__r4__reference.py:4 | s, ans = (0, 0)
    nfv_value *nfv_v_21 = nfv_integer(ctx, "0");
    // src: HumanEval_114__r4__reference.py:4 | s, ans = (0, 0)
    nfv_value * nfv_args_22[] = { nfv_v_20, nfv_v_21 };
    // src: HumanEval_114__r4__reference.py:4 | s, ans = (0, 0)
    nfv_value *nfv_v_23 = nfv_tuple(ctx, nfv_args_22, 2);
    // src: HumanEval_114__r4__reference.py:4 | s, ans = (0, 0)
    nfv_unpack_check(ctx, nfv_v_23, 2);
    // src: HumanEval_114__r4__reference.py:4 | s, ans = (0, 0)
    nfv_value *nfv_v_24 = nfv_unpack_get(ctx, nfv_v_23, 0);
    // src: HumanEval_114__r4__reference.py:4 | s, ans = (0, 0)
    nfv_value *nfv_v_25 = nfv_unpack_get(ctx, nfv_v_23, 1);
    // src: HumanEval_114__r4__reference.py:4 | s, ans = (0, 0)
    nfv_scope_set(ctx, scope, "s", nfv_v_24);
    // src: HumanEval_114__r4__reference.py:4 | s, ans = (0, 0)
    nfv_scope_set(ctx, scope, "ans", nfv_v_25);
    // src: HumanEval_114__r4__reference.py:5 | for x in nums:
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "nums");
    // src: HumanEval_114__r4__reference.py:5 | for x in nums:
    nfv_value *nfv_v_27 = nfv_iter(ctx, nfv_v_26);
    // src: HumanEval_114__r4__reference.py:5 | for x in nums:
    while (1) {
        // src: HumanEval_114__r4__reference.py:5 | for x in nums:
        nfv_value *nfv_v_28 = nfv_next(ctx, nfv_v_27);
        // src: HumanEval_114__r4__reference.py:5 | for x in nums:
        if (nfv_v_28 == NULL) break;
        // src: HumanEval_114__r4__reference.py:5 | for x in nums:
        nfv_scope_set(ctx, scope, "x", nfv_v_28);
        // src: HumanEval_114__r4__reference.py:6 | s += x
        nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_114__r4__reference.py:6 | s += x
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_114__r4__reference.py:6 | s += x
        nfv_value *nfv_v_31 = nfv_iadd(ctx, nfv_v_29, nfv_v_30);
        // src: HumanEval_114__r4__reference.py:6 | s += x
        nfv_scope_set(ctx, scope, "s", nfv_v_31);
        // src: HumanEval_114__r4__reference.py:7 | ans = min(ans, s)
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "min");
        // src: HumanEval_114__r4__reference.py:7 | ans = min(ans, s)
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "ans");
        // src: HumanEval_114__r4__reference.py:7 | ans = min(ans, s)
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_114__r4__reference.py:7 | ans = min(ans, s)
        nfv_value * nfv_args_35[] = { nfv_v_33, nfv_v_34 };
        // src: HumanEval_114__r4__reference.py:7 | ans = min(ans, s)
        nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_32, nfv_args_35, 2, NULL, 0);
        // src: HumanEval_114__r4__reference.py:7 | ans = min(ans, s)
        nfv_scope_set(ctx, scope, "ans", nfv_v_36);
        // src: HumanEval_114__r4__reference.py:8 | if s >= 0:
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_114__r4__reference.py:8 | if s >= 0:
        int nfv_truth_38 = 1;
        // src: HumanEval_114__r4__reference.py:8 | if s >= 0:
        if (nfv_truth_38) {
            // src: HumanEval_114__r4__reference.py:8 | if s >= 0:
            nfv_value *nfv_v_39 = nfv_integer(ctx, "0");
            // src: HumanEval_114__r4__reference.py:8 | if s >= 0:
            nfv_value *nfv_v_40 = nfv_ge(ctx, nfv_v_37, nfv_v_39);
            // src: HumanEval_114__r4__reference.py:8 | if s >= 0:
            nfv_truth_38 = nfv_truth(ctx, nfv_v_40);
            // src: HumanEval_114__r4__reference.py:8 | if s >= 0:
            nfv_v_37 = nfv_v_39;
        }
        // src: HumanEval_114__r4__reference.py:8 | if s >= 0:
        if (nfv_truth_38) {
            // src: HumanEval_114__r4__reference.py:9 | s = 0
            nfv_value *nfv_v_41 = nfv_integer(ctx, "0");
            // src: HumanEval_114__r4__reference.py:9 | s = 0
            nfv_scope_set(ctx, scope, "s", nfv_v_41);
        }
    }
    // src: HumanEval_114__r4__reference.py:10 | return ans
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_114__r4__reference.py:10 | return ans
    return nfv_v_42;
    return nfv_none(ctx);
}

nfv_value *minSubArraySum(nfv_context *ctx, nfv_value *input_nums) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "minSubArraySum");
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    const char * nfv_args_43[] = { "nums" };
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_value *nfv_v_44 = nfv_function(ctx, nfv_minSubArraySum_1, scope, nfv_args_43, 1);
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_scope_set(ctx, scope, "minSubArraySum", nfv_v_44);
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "minSubArraySum");
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_value * nfv_args_46[] = { input_nums };
    // src: HumanEval_114__r4__reference.py:1 | def minSubArraySum(nums):
    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_45, nfv_args_46, 1, NULL, 0);
    return nfv_v_47;
}
