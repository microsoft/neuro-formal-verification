// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int f_post(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    int nfv_post_truth_5 = 1;
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    if (nfv_post_truth_5) {
        // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
        nfv_value *nfv_post_v_7 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_6);
        // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_7);
        // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
        nfv_post_v_4 = nfv_post_v_6;
    }
    // src: HumanEval_106__r0__reference.postcondition.py:1 | assert len(return_value) == n
    return nfv_post_truth_5;
}

void f_check(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    assert(f_post(ctx, input_n, return_value));
}
