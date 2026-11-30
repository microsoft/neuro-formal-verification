// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int greatest_common_divisor_post(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    nfv_scope_set(ctx, scope, "a", input_a);
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    nfv_scope_set(ctx, scope, "b", input_b);
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    nfv_value *nfv_post_v_3 = nfv_mod(ctx, nfv_post_v_1, nfv_post_v_2);
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    int nfv_post_truth_4 = 1;
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    if (nfv_post_truth_4) {
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        nfv_value *nfv_post_v_5 = nfv_integer(ctx, "0");
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        nfv_value *nfv_post_v_6 = nfv_eq(ctx, nfv_post_v_3, nfv_post_v_5);
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        nfv_post_truth_4 = nfv_truth(ctx, nfv_post_v_6);
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        nfv_post_v_3 = nfv_post_v_5;
    }
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    int nfv_post_truth_7 = nfv_post_truth_4;
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    if (nfv_post_truth_7) {
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        nfv_value *nfv_post_v_10 = nfv_mod(ctx, nfv_post_v_8, nfv_post_v_9);
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        int nfv_post_truth_11 = 1;
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        if (nfv_post_truth_11) {
            // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
            nfv_value *nfv_post_v_12 = nfv_integer(ctx, "0");
            // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
            nfv_value *nfv_post_v_13 = nfv_eq(ctx, nfv_post_v_10, nfv_post_v_12);
            // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
            nfv_post_truth_11 = nfv_truth(ctx, nfv_post_v_13);
            // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
            nfv_post_v_10 = nfv_post_v_12;
        }
        // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
        nfv_post_truth_7 = nfv_post_truth_11;
    }
    // src: HumanEval_13__r0__reference.postcondition.py:1 | assert a % return_value == 0 and b % return_value == 0
    return nfv_post_truth_7;
}

void greatest_common_divisor_check(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *return_value) {
    assert(greatest_common_divisor_post(ctx, input_a, input_b, return_value));
}
