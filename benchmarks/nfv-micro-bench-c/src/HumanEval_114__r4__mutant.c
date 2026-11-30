// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_minSubArraySum_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_minSubArraySum_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_scope_declare(ctx, scope, "current_sum");
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_scope_declare(ctx, scope, "min_sum");
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_scope_declare(ctx, scope, "nums");
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_scope_set(ctx, scope, "nums", argv[0]);
    // src: HumanEval_114__r4__mutant.py:4 | current_sum = 0
    nfv_value *nfv_v_3 = nfv_integer(ctx, "0");
    // src: HumanEval_114__r4__mutant.py:4 | current_sum = 0
    nfv_scope_set(ctx, scope, "current_sum", nfv_v_3);
    // src: HumanEval_114__r4__mutant.py:5 | min_sum = math.inf
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "math");
    // src: HumanEval_114__r4__mutant.py:5 | min_sum = math.inf
    nfv_value *nfv_v_5 = nfv_getattr(ctx, nfv_v_4, "inf");
    // src: HumanEval_114__r4__mutant.py:5 | min_sum = math.inf
    nfv_scope_set(ctx, scope, "min_sum", nfv_v_5);
    // src: HumanEval_114__r4__mutant.py:6 | for num in nums:
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "nums");
    // src: HumanEval_114__r4__mutant.py:6 | for num in nums:
    nfv_value *nfv_v_7 = nfv_iter(ctx, nfv_v_6);
    // src: HumanEval_114__r4__mutant.py:6 | for num in nums:
    while (1) {
        // src: HumanEval_114__r4__mutant.py:6 | for num in nums:
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        // src: HumanEval_114__r4__mutant.py:6 | for num in nums:
        if (nfv_v_8 == NULL) break;
        // src: HumanEval_114__r4__mutant.py:6 | for num in nums:
        nfv_scope_set(ctx, scope, "num", nfv_v_8);
        // src: HumanEval_114__r4__mutant.py:7 | current_sum += num
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "current_sum");
        // src: HumanEval_114__r4__mutant.py:7 | current_sum += num
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_114__r4__mutant.py:7 | current_sum += num
        nfv_value *nfv_v_11 = nfv_iadd(ctx, nfv_v_9, nfv_v_10);
        // src: HumanEval_114__r4__mutant.py:7 | current_sum += num
        nfv_scope_set(ctx, scope, "current_sum", nfv_v_11);
        // src: HumanEval_114__r4__mutant.py:8 | if current_sum < 0:
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "current_sum");
        // src: HumanEval_114__r4__mutant.py:8 | if current_sum < 0:
        int nfv_truth_13 = 1;
        // src: HumanEval_114__r4__mutant.py:8 | if current_sum < 0:
        if (nfv_truth_13) {
            // src: HumanEval_114__r4__mutant.py:8 | if current_sum < 0:
            nfv_value *nfv_v_14 = nfv_integer(ctx, "0");
            // src: HumanEval_114__r4__mutant.py:8 | if current_sum < 0:
            nfv_value *nfv_v_15 = nfv_lt(ctx, nfv_v_12, nfv_v_14);
            // src: HumanEval_114__r4__mutant.py:8 | if current_sum < 0:
            nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
            // src: HumanEval_114__r4__mutant.py:8 | if current_sum < 0:
            nfv_v_12 = nfv_v_14;
        }
        // src: HumanEval_114__r4__mutant.py:8 | if current_sum < 0:
        if (nfv_truth_13) {
            // src: HumanEval_114__r4__mutant.py:9 | current_sum = 0
            nfv_value *nfv_v_16 = nfv_integer(ctx, "0");
            // src: HumanEval_114__r4__mutant.py:9 | current_sum = 0
            nfv_scope_set(ctx, scope, "current_sum", nfv_v_16);
        } else {
            // src: HumanEval_114__r4__mutant.py:11 | min_sum = min(min_sum, current_sum)
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "min");
            // src: HumanEval_114__r4__mutant.py:11 | min_sum = min(min_sum, current_sum)
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "min_sum");
            // src: HumanEval_114__r4__mutant.py:11 | min_sum = min(min_sum, current_sum)
            nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "current_sum");
            // src: HumanEval_114__r4__mutant.py:11 | min_sum = min(min_sum, current_sum)
            nfv_value * nfv_args_20[] = { nfv_v_18, nfv_v_19 };
            // src: HumanEval_114__r4__mutant.py:11 | min_sum = min(min_sum, current_sum)
            nfv_value *nfv_v_21 = nfv_call(ctx, nfv_v_17, nfv_args_20, 2, NULL, 0);
            // src: HumanEval_114__r4__mutant.py:11 | min_sum = min(min_sum, current_sum)
            nfv_scope_set(ctx, scope, "min_sum", nfv_v_21);
        }
    }
    // src: HumanEval_114__r4__mutant.py:12 | return min_sum
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "min_sum");
    // src: HumanEval_114__r4__mutant.py:12 | return min_sum
    return nfv_v_22;
    return nfv_none(ctx);
}

nfv_value *minSubArraySum(nfv_context *ctx, nfv_value *input_nums) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "math");
    nfv_scope_declare(ctx, scope, "minSubArraySum");
    // src: HumanEval_114__r4__mutant.py:1 | import math
    nfv_value *nfv_v_1 = nfv_import(ctx, "math");
    // src: HumanEval_114__r4__mutant.py:1 | import math
    nfv_scope_set(ctx, scope, "math", nfv_v_1);
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    const char * nfv_args_23[] = { "nums" };
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_value *nfv_v_24 = nfv_function(ctx, nfv_minSubArraySum_2, scope, nfv_args_23, 1);
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_scope_set(ctx, scope, "minSubArraySum", nfv_v_24);
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "minSubArraySum");
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_value * nfv_args_26[] = { input_nums };
    // src: HumanEval_114__r4__mutant.py:3 | def minSubArraySum(nums):
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_25, nfv_args_26, 1, NULL, 0);
    return nfv_v_27;
}
