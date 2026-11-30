// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int multiply_post(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    nfv_scope_set(ctx, scope, "a", input_a);
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    nfv_scope_set(ctx, scope, "b", input_b);
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    int nfv_post_truth_2 = 1;
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    if (nfv_post_truth_2) {
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value * nfv_post_args_5[] = { nfv_post_v_4 };
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_5, 1, NULL, 0);
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_7 = nfv_integer(ctx, "10");
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_8 = nfv_mod(ctx, nfv_post_v_6, nfv_post_v_7);
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value * nfv_post_args_11[] = { nfv_post_v_10 };
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_12 = nfv_call(ctx, nfv_post_v_9, nfv_post_args_11, 1, NULL, 0);
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_13 = nfv_integer(ctx, "10");
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_14 = nfv_mod(ctx, nfv_post_v_12, nfv_post_v_13);
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_15 = nfv_mul(ctx, nfv_post_v_8, nfv_post_v_14);
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_value *nfv_post_v_16 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_15);
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_16);
        // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
        nfv_post_v_1 = nfv_post_v_15;
    }
    // src: HumanEval_97__r0__reference.postcondition.py:1 | assert return_value == abs(a) % 10 * (abs(b) % 10)
    return nfv_post_truth_2;
}

void multiply_check(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *return_value) {
    assert(multiply_post(ctx, input_a, input_b, return_value));
}
