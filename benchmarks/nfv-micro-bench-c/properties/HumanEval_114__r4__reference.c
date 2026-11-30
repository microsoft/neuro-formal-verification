// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_14(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_14(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
    while (1) {
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "$active_0");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        if (!nfv_truth(ctx, nfv_post_v_15)) {
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "$iterator_0");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_17 = nfv_next(ctx, nfv_post_v_16);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            if (nfv_post_v_17 == NULL) {
                // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                return NULL;
            }
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_scope_set(ctx, scope, "i", nfv_post_v_17);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_18 = nfv_bool(ctx, 1);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_scope_set(ctx, scope, "$active_0", nfv_post_v_18);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_19 = nfv_scope_get(ctx, scope, "range");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_21 = nfv_integer(ctx, "1");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_22 = nfv_add(ctx, nfv_post_v_20, nfv_post_v_21);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_23 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "nums");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value * nfv_post_args_25[] = { nfv_post_v_24 };
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_26 = nfv_call(ctx, nfv_post_v_23, nfv_post_args_25, 1, NULL, 0);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_27 = nfv_integer(ctx, "1");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_28 = nfv_add(ctx, nfv_post_v_26, nfv_post_v_27);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value * nfv_post_args_29[] = { nfv_post_v_22, nfv_post_v_28 };
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_30 = nfv_call(ctx, nfv_post_v_19, nfv_post_args_29, 2, NULL, 0);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_31 = nfv_iter(ctx, nfv_post_v_30);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_scope_set(ctx, scope, "$iterator_1", nfv_post_v_31);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_32 = nfv_bool(ctx, 0);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_scope_set(ctx, scope, "$active_1", nfv_post_v_32);
        }
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        while (1) {
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_33 = nfv_scope_get(ctx, scope, "$active_1");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            if (!nfv_truth(ctx, nfv_post_v_33)) {
                // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                nfv_value *nfv_post_v_34 = nfv_scope_get(ctx, scope, "$iterator_1");
                // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                nfv_value *nfv_post_v_35 = nfv_next(ctx, nfv_post_v_34);
                // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                if (nfv_post_v_35 == NULL) {
                    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                    nfv_value *nfv_post_v_36 = nfv_bool(ctx, 0);
                    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                    nfv_scope_set(ctx, scope, "$active_0", nfv_post_v_36);
                    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                    break;
                }
                // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                nfv_scope_set(ctx, scope, "j", nfv_post_v_35);
                // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                nfv_value *nfv_post_v_37 = nfv_bool(ctx, 1);
                // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
                nfv_scope_set(ctx, scope, "$active_1", nfv_post_v_37);
            }
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_38 = nfv_bool(ctx, 0);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_scope_set(ctx, scope, "$active_1", nfv_post_v_38);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_39 = nfv_scope_get(ctx, scope, "sum");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_40 = nfv_scope_get(ctx, scope, "nums");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_41 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_42 = nfv_scope_get(ctx, scope, "j");
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_43 = nfv_none(ctx);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_44 = nfv_slice(ctx, nfv_post_v_41, nfv_post_v_42, nfv_post_v_43);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_45 = nfv_getitem(ctx, nfv_post_v_40, nfv_post_v_44);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value * nfv_post_args_46[] = { nfv_post_v_45 };
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            nfv_value *nfv_post_v_47 = nfv_call(ctx, nfv_post_v_39, nfv_post_args_46, 1, NULL, 0);
            // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
            return nfv_post_v_47;
        }
    }
}

int minSubArraySum_post(nfv_context *ctx, nfv_value *input_nums, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
    nfv_scope_declare(ctx, scope, "nums");
    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
    nfv_scope_set(ctx, scope, "nums", input_nums);
    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
    int nfv_post_truth_2 = 1;
    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
    if (nfv_post_truth_2) {
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "min");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "nums");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value * nfv_post_args_7[] = { nfv_post_v_6 };
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_8 = nfv_call(ctx, nfv_post_v_5, nfv_post_args_7, 1, NULL, 0);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value * nfv_post_args_9[] = { nfv_post_v_8 };
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_10 = nfv_call(ctx, nfv_post_v_4, nfv_post_args_9, 1, NULL, 0);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_11 = nfv_iter(ctx, nfv_post_v_10);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_scope *nfv_post_gen_scope_12 = nfv_scope_child(ctx, scope);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_scope_declare(ctx, nfv_post_gen_scope_12, "$active_0");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_scope_declare(ctx, nfv_post_gen_scope_12, "$active_1");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_scope_declare(ctx, nfv_post_gen_scope_12, "$iterator_0");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_scope_declare(ctx, nfv_post_gen_scope_12, "$iterator_1");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_scope_declare(ctx, nfv_post_gen_scope_12, "i");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_scope_declare(ctx, nfv_post_gen_scope_12, "j");
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_scope_set(ctx, nfv_post_gen_scope_12, "$iterator_0", nfv_post_v_11);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_13 = nfv_bool(ctx, 0);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_scope_set(ctx, nfv_post_gen_scope_12, "$active_0", nfv_post_v_13);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_48 = nfv_generator(ctx, nfv_post_generator_14, nfv_post_gen_scope_12);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value * nfv_post_args_49[] = { nfv_post_v_48 };
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_50 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_49, 1, NULL, 0);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_value *nfv_post_v_51 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_50);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_51);
        // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
        nfv_post_v_1 = nfv_post_v_50;
    }
    // src: HumanEval_114__r4__reference.postcondition.py:1 | assert return_value == min((sum(nums[i:j]) for i in range(len(nums)) for j in range(i + 1, len(nums) + 1)))
    return nfv_post_truth_2;
}

void minSubArraySum_check(nfv_context *ctx, nfv_value *input_nums, nfv_value *return_value) {
    assert(minSubArraySum_post(ctx, input_nums, return_value));
}
