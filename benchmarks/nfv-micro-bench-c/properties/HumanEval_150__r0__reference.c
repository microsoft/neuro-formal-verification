// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int x_or_y_post(nfv_context *ctx, nfv_value *input_n, nfv_value *input_x, nfv_value *input_y, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    nfv_scope_declare(ctx, scope, "y");
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    nfv_scope_set(ctx, scope, "x", input_x);
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    nfv_scope_set(ctx, scope, "y", input_y);
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    int nfv_post_truth_2 = 1;
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    if (nfv_post_truth_2) {
        // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "y");
        // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
        nfv_value * nfv_post_args_5[] = { nfv_post_v_3, nfv_post_v_4 };
        // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
        nfv_value *nfv_post_v_6 = nfv_set(ctx, nfv_post_args_5, 2);
        // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
        nfv_value *nfv_post_v_7 = nfv_in(ctx, nfv_post_v_1, nfv_post_v_6);
        // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_7);
        // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
        nfv_post_v_1 = nfv_post_v_6;
    }
    // src: HumanEval_150__r0__reference.postcondition.py:1 | assert return_value in {x, y}
    return nfv_post_truth_2;
}

void x_or_y_check(nfv_context *ctx, nfv_value *input_n, nfv_value *input_x, nfv_value *input_y, nfv_value *return_value) {
    assert(x_or_y_post(ctx, input_n, input_x, input_y, return_value));
}
