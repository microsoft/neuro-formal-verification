// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int intersperse_post(nfv_context *ctx, nfv_value *input_numbers, nfv_value *input_delimeter, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    nfv_scope_declare(ctx, scope, "delimeter");
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    nfv_scope_set(ctx, scope, "numbers", input_numbers);
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    nfv_scope_set(ctx, scope, "delimeter", input_delimeter);
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    int nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_1);
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    int nfv_post_truth_3;
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    if (nfv_post_truth_2) {
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_value * nfv_post_args_6[] = { nfv_post_v_5 };
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_value *nfv_post_v_7 = nfv_call(ctx, nfv_post_v_4, nfv_post_args_6, 1, NULL, 0);
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        int nfv_post_truth_8 = 1;
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        if (nfv_post_truth_8) {
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "numbers");
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value * nfv_post_args_11[] = { nfv_post_v_10 };
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_12 = nfv_call(ctx, nfv_post_v_9, nfv_post_args_11, 1, NULL, 0);
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_13 = nfv_integer(ctx, "2");
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_14 = nfv_mul(ctx, nfv_post_v_12, nfv_post_v_13);
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_15 = nfv_integer(ctx, "1");
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_16 = nfv_sub(ctx, nfv_post_v_14, nfv_post_v_15);
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_17 = nfv_eq(ctx, nfv_post_v_7, nfv_post_v_16);
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_post_truth_8 = nfv_truth(ctx, nfv_post_v_17);
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_post_v_7 = nfv_post_v_16;
        }
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_post_truth_3 = nfv_post_truth_8;
    } else {
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_value *nfv_post_v_19 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_value * nfv_post_args_20[] = { nfv_post_v_19 };
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_value *nfv_post_v_21 = nfv_call(ctx, nfv_post_v_18, nfv_post_args_20, 1, NULL, 0);
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        int nfv_post_truth_22 = 1;
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        if (nfv_post_truth_22) {
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_23 = nfv_integer(ctx, "0");
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_value *nfv_post_v_24 = nfv_eq(ctx, nfv_post_v_21, nfv_post_v_23);
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_post_truth_22 = nfv_truth(ctx, nfv_post_v_24);
            // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
            nfv_post_v_21 = nfv_post_v_23;
        }
        // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
        nfv_post_truth_3 = nfv_post_truth_22;
    }
    // src: HumanEval_5__r0__reference.postcondition.py:1 | assert len(return_value) == len(numbers) * 2 - 1 if numbers else len(return_value) == 0
    return nfv_post_truth_3;
}

void intersperse_check(nfv_context *ctx, nfv_value *input_numbers, nfv_value *input_delimeter, nfv_value *return_value) {
    assert(intersperse_post(ctx, input_numbers, input_delimeter, return_value));
}
