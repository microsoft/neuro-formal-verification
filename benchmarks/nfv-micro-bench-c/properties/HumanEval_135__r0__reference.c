// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int can_arrange_post(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    nfv_scope_set(ctx, scope, "arr", input_arr);
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    int nfv_post_truth_2 = 1;
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    if (nfv_post_truth_2) {
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_value *nfv_post_v_3 = nfv_integer(ctx, "1");
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_value *nfv_post_v_4 = nfv_neg(ctx, nfv_post_v_3);
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_value *nfv_post_v_5 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_4);
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_5);
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_post_v_1 = nfv_post_v_4;
    }
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    int nfv_post_truth_6 = nfv_post_truth_2;
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    if (nfv_post_truth_6) {
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "sorted");
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_value * nfv_post_args_9[] = { nfv_post_v_8 };
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_value *nfv_post_v_10 = nfv_call(ctx, nfv_post_v_7, nfv_post_args_9, 1, NULL, 0);
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        int nfv_post_truth_11 = 1;
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        if (nfv_post_truth_11) {
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_value *nfv_post_v_13 = nfv_eq(ctx, nfv_post_v_10, nfv_post_v_12);
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_post_truth_11 = nfv_truth(ctx, nfv_post_v_13);
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_post_v_10 = nfv_post_v_12;
        }
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_post_truth_6 = nfv_post_truth_11;
    }
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    int nfv_post_truth_14 = nfv_post_truth_6;
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    if (!nfv_post_truth_14) {
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        int nfv_post_truth_16 = 1;
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        if (nfv_post_truth_16) {
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_value *nfv_post_v_17 = nfv_integer(ctx, "0");
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_value *nfv_post_v_18 = nfv_gt(ctx, nfv_post_v_15, nfv_post_v_17);
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_post_truth_16 = nfv_truth(ctx, nfv_post_v_18);
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_post_v_15 = nfv_post_v_17;
        }
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        int nfv_post_truth_19 = nfv_post_truth_16;
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        if (nfv_post_truth_19) {
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_value *nfv_post_v_22 = nfv_getitem(ctx, nfv_post_v_20, nfv_post_v_21);
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            int nfv_post_truth_23 = 1;
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            if (nfv_post_truth_23) {
                // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
                nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "arr");
                // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
                nfv_value *nfv_post_v_25 = nfv_scope_get(ctx, scope, "return_value");
                // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
                nfv_value *nfv_post_v_26 = nfv_integer(ctx, "1");
                // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
                nfv_value *nfv_post_v_27 = nfv_sub(ctx, nfv_post_v_25, nfv_post_v_26);
                // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
                nfv_value *nfv_post_v_28 = nfv_getitem(ctx, nfv_post_v_24, nfv_post_v_27);
                // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
                nfv_value *nfv_post_v_29 = nfv_lt(ctx, nfv_post_v_22, nfv_post_v_28);
                // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
                nfv_post_truth_23 = nfv_truth(ctx, nfv_post_v_29);
                // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
                nfv_post_v_22 = nfv_post_v_28;
            }
            // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
            nfv_post_truth_19 = nfv_post_truth_23;
        }
        // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
        nfv_post_truth_14 = nfv_post_truth_19;
    }
    // src: HumanEval_135__r0__reference.postcondition.py:1 | assert return_value == -1 and sorted(arr) == arr or (return_value > 0 and arr[return_value] < arr[return_value - 1])
    return nfv_post_truth_14;
}

void can_arrange_check(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    assert(can_arrange_post(ctx, input_arr, return_value));
}
