// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int sum_squares_post(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    nfv_scope_set(ctx, scope, "lst", input_lst);
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    if (nfv_post_truth_7) {
        // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
        int nfv_post_truth_9 = 1;
        // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
        if (nfv_post_truth_9) {
            // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
            nfv_value *nfv_post_v_10 = nfv_integer(ctx, "0");
            // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
            nfv_value *nfv_post_v_11 = nfv_ge(ctx, nfv_post_v_8, nfv_post_v_10);
            // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
            nfv_post_truth_9 = nfv_truth(ctx, nfv_post_v_11);
            // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
            nfv_post_v_8 = nfv_post_v_10;
        }
        // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
        nfv_post_truth_7 = nfv_post_truth_9;
    }
    // src: HumanEval_133__r0__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value >= 0
    return nfv_post_truth_7;
}

void sum_squares_check(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    assert(sum_squares_post(ctx, input_lst, return_value));
}
