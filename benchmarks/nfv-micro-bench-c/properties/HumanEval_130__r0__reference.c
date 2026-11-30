// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int tri_post(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    int nfv_post_truth_5 = 1;
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    if (nfv_post_truth_5) {
        // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
        nfv_value *nfv_post_v_7 = nfv_integer(ctx, "1");
        // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
        nfv_value *nfv_post_v_8 = nfv_add(ctx, nfv_post_v_6, nfv_post_v_7);
        // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
        nfv_value *nfv_post_v_9 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_8);
        // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_9);
        // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
        nfv_post_v_4 = nfv_post_v_8;
    }
    // src: HumanEval_130__r0__reference.postcondition.py:1 | assert len(return_value) == n + 1
    return nfv_post_truth_5;
}

void tri_check(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    assert(tri_post(ctx, input_n, return_value));
}
