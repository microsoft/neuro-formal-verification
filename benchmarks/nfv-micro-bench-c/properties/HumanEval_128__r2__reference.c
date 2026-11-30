// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int prod_signs_post(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    nfv_scope_set(ctx, scope, "arr", input_arr);
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    if (nfv_post_truth_7) {
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        nfv_value * nfv_post_args_10[] = { nfv_post_v_9 };
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        nfv_value *nfv_post_v_11 = nfv_call(ctx, nfv_post_v_8, nfv_post_args_10, 1, NULL, 0);
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        int nfv_post_truth_12 = 1;
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        if (nfv_post_truth_12) {
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_value *nfv_post_v_13 = nfv_integer(ctx, "0");
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_value *nfv_post_v_14 = nfv_gt(ctx, nfv_post_v_11, nfv_post_v_13);
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_post_truth_12 = nfv_truth(ctx, nfv_post_v_14);
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_post_v_11 = nfv_post_v_13;
        }
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        nfv_post_truth_7 = nfv_post_truth_12;
    }
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    int nfv_post_truth_15 = nfv_post_truth_7;
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    if (!nfv_post_truth_15) {
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        int nfv_post_truth_17 = 1;
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        if (nfv_post_truth_17) {
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_value *nfv_post_v_18 = nfv_none(ctx);
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_value *nfv_post_v_19 = nfv_is(ctx, nfv_post_v_16, nfv_post_v_18);
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_post_truth_17 = nfv_truth(ctx, nfv_post_v_19);
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_post_v_16 = nfv_post_v_18;
        }
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        int nfv_post_truth_20 = nfv_post_truth_17;
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        if (nfv_post_truth_20) {
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_value * nfv_post_args_23[] = { nfv_post_v_22 };
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_value *nfv_post_v_24 = nfv_call(ctx, nfv_post_v_21, nfv_post_args_23, 1, NULL, 0);
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            int nfv_post_truth_25 = 1;
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            if (nfv_post_truth_25) {
                // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
                nfv_value *nfv_post_v_26 = nfv_integer(ctx, "0");
                // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
                nfv_value *nfv_post_v_27 = nfv_eq(ctx, nfv_post_v_24, nfv_post_v_26);
                // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
                nfv_post_truth_25 = nfv_truth(ctx, nfv_post_v_27);
                // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
                nfv_post_v_24 = nfv_post_v_26;
            }
            // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
            nfv_post_truth_20 = nfv_post_truth_25;
        }
        // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
        nfv_post_truth_15 = nfv_post_truth_20;
    }
    // src: HumanEval_128__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and len(arr) > 0 or (return_value is None and len(arr) == 0)
    return nfv_post_truth_15;
}

void prod_signs_check(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    assert(prod_signs_post(ctx, input_arr, return_value));
}
