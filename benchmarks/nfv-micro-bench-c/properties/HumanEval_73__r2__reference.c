// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int smallest_change_post(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
    nfv_scope_set(ctx, scope, "arr", input_arr);
    // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
    nfv_value *nfv_post_v_1 = nfv_integer(ctx, "0");
    // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
    int nfv_post_truth_2 = 1;
    // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
    if (nfv_post_truth_2) {
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_value *nfv_post_v_4 = nfv_le(ctx, nfv_post_v_1, nfv_post_v_3);
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_4);
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_post_v_1 = nfv_post_v_3;
    }
    // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
    if (nfv_post_truth_2) {
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_value * nfv_post_args_7[] = { nfv_post_v_6 };
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_value *nfv_post_v_8 = nfv_call(ctx, nfv_post_v_5, nfv_post_args_7, 1, NULL, 0);
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_value *nfv_post_v_9 = nfv_integer(ctx, "2");
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_value *nfv_post_v_10 = nfv_floordiv(ctx, nfv_post_v_8, nfv_post_v_9);
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_value *nfv_post_v_11 = nfv_le(ctx, nfv_post_v_1, nfv_post_v_10);
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_11);
        // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
        nfv_post_v_1 = nfv_post_v_10;
    }
    // src: HumanEval_73__r2__reference.postcondition.py:1 | assert 0 <= return_value <= len(arr) // 2
    return nfv_post_truth_2;
}

void smallest_change_check(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    assert(smallest_change_post(ctx, input_arr, return_value));
}
