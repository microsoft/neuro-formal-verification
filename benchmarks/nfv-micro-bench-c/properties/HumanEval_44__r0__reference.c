// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int change_base_post(nfv_context *ctx, nfv_value *input_x, nfv_value *input_base, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_scope_declare(ctx, scope, "base");
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_scope_set(ctx, scope, "x", input_x);
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_scope_set(ctx, scope, "base", input_base);
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "base");
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    int nfv_post_truth_6 = 1;
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    if (nfv_post_truth_6) {
        // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
        nfv_value *nfv_post_v_8 = nfv_eq(ctx, nfv_post_v_5, nfv_post_v_7);
        // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
        nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_8);
        // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
        nfv_post_v_5 = nfv_post_v_7;
    }
    // src: HumanEval_44__r0__reference.postcondition.py:1 | assert int(return_value, base) == x
    return nfv_post_truth_6;
}

void change_base_check(nfv_context *ctx, nfv_value *input_x, nfv_value *input_base, nfv_value *return_value) {
    assert(change_base_post(ctx, input_x, input_base, return_value));
}
