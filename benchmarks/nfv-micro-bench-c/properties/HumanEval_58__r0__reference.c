// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int common_post(nfv_context *ctx, nfv_value *input_l1, nfv_value *input_l2, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    nfv_scope_declare(ctx, scope, "l1");
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    nfv_scope_declare(ctx, scope, "l2");
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    nfv_scope_set(ctx, scope, "l1", input_l1);
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    nfv_scope_set(ctx, scope, "l2", input_l2);
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    int nfv_post_truth_2 = 1;
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    if (nfv_post_truth_2) {
        // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "sorted");
        // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
        nfv_value * nfv_post_args_5[] = { nfv_post_v_4 };
        // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
        nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_5, 1, NULL, 0);
        // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
        nfv_value *nfv_post_v_7 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_6);
        // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_7);
        // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
        nfv_post_v_1 = nfv_post_v_6;
    }
    // src: HumanEval_58__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value)
    return nfv_post_truth_2;
}

void common_check(nfv_context *ctx, nfv_value *input_l1, nfv_value *input_l2, nfv_value *return_value) {
    assert(common_post(ctx, input_l1, input_l2, return_value));
}
