// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int count_nums_post(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    nfv_scope_set(ctx, scope, "arr", input_arr);
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    if (nfv_post_truth_7) {
        // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
        nfv_value *nfv_post_v_8 = nfv_integer(ctx, "0");
        // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
        int nfv_post_truth_9 = 1;
        // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
        if (nfv_post_truth_9) {
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_value *nfv_post_v_11 = nfv_le(ctx, nfv_post_v_8, nfv_post_v_10);
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_post_truth_9 = nfv_truth(ctx, nfv_post_v_11);
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_post_v_8 = nfv_post_v_10;
        }
        // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
        if (nfv_post_truth_9) {
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_value * nfv_post_args_14[] = { nfv_post_v_13 };
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_value *nfv_post_v_15 = nfv_call(ctx, nfv_post_v_12, nfv_post_args_14, 1, NULL, 0);
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_value *nfv_post_v_16 = nfv_le(ctx, nfv_post_v_8, nfv_post_v_15);
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_post_truth_9 = nfv_truth(ctx, nfv_post_v_16);
            // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
            nfv_post_v_8 = nfv_post_v_15;
        }
        // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
        nfv_post_truth_7 = nfv_post_truth_9;
    }
    // src: HumanEval_108__r2__reference.postcondition.py:1 | assert isinstance(return_value, int) and 0 <= return_value <= len(arr)
    return nfv_post_truth_7;
}

void count_nums_check(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    assert(count_nums_post(ctx, input_arr, return_value));
}
