// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int is_prime_post(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    int nfv_post_truth_2 = 1;
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    if (nfv_post_truth_2) {
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        nfv_value *nfv_post_v_3 = nfv_integer(ctx, "2");
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        nfv_value *nfv_post_v_4 = nfv_lt(ctx, nfv_post_v_1, nfv_post_v_3);
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_4);
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        nfv_post_v_1 = nfv_post_v_3;
    }
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    int nfv_post_truth_5 = nfv_post_truth_2;
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    if (nfv_post_truth_5) {
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        int nfv_post_truth_7 = nfv_truth(ctx, nfv_post_v_6);
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        int nfv_post_truth_8 = !nfv_post_truth_7;
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        nfv_post_truth_5 = nfv_post_truth_8;
    }
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    int nfv_post_truth_9 = nfv_post_truth_5;
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    if (!nfv_post_truth_9) {
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        int nfv_post_truth_11 = 1;
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        if (nfv_post_truth_11) {
            // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
            nfv_value *nfv_post_v_12 = nfv_integer(ctx, "2");
            // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
            nfv_value *nfv_post_v_13 = nfv_ge(ctx, nfv_post_v_10, nfv_post_v_12);
            // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
            nfv_post_truth_11 = nfv_truth(ctx, nfv_post_v_13);
            // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
            nfv_post_v_10 = nfv_post_v_12;
        }
        // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
        nfv_post_truth_9 = nfv_post_truth_11;
    }
    // src: HumanEval_31__r0__reference.postcondition.py:1 | assert n < 2 and (not return_value) or n >= 2
    return nfv_post_truth_9;
}

void is_prime_check(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    assert(is_prime_post(ctx, input_n, return_value));
}
