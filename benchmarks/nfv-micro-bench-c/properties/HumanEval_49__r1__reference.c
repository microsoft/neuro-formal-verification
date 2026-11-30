// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int modp_post(nfv_context *ctx, nfv_value *input_n, nfv_value *input_p, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    nfv_scope_declare(ctx, scope, "p");
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    nfv_scope_set(ctx, scope, "p", input_p);
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    nfv_value *nfv_post_v_1 = nfv_integer(ctx, "0");
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    int nfv_post_truth_2 = 1;
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    if (nfv_post_truth_2) {
        // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
        nfv_value *nfv_post_v_4 = nfv_le(ctx, nfv_post_v_1, nfv_post_v_3);
        // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_4);
        // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
        nfv_post_v_1 = nfv_post_v_3;
    }
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    if (nfv_post_truth_2) {
        // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "p");
        // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
        nfv_value *nfv_post_v_6 = nfv_lt(ctx, nfv_post_v_1, nfv_post_v_5);
        // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_6);
        // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
        nfv_post_v_1 = nfv_post_v_5;
    }
    // src: HumanEval_49__r1__reference.postcondition.py:1 | assert 0 <= return_value < p
    return nfv_post_truth_2;
}

void modp_check(nfv_context *ctx, nfv_value *input_n, nfv_value *input_p, nfv_value *return_value) {
    assert(modp_post(ctx, input_n, input_p, return_value));
}
