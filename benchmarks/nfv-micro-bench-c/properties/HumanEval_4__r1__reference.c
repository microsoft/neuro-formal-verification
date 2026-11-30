// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int mean_absolute_deviation_post(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
    nfv_scope_set(ctx, scope, "numbers", input_numbers);
    // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
    nfv_value *nfv_post_v_1 = nfv_integer(ctx, "0");
    // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
    int nfv_post_truth_2 = 1;
    // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
    if (nfv_post_truth_2) {
        // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
        nfv_value *nfv_post_v_4 = nfv_le(ctx, nfv_post_v_1, nfv_post_v_3);
        // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_4);
        // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
        nfv_post_v_1 = nfv_post_v_3;
    }
    // src: HumanEval_4__r1__reference.postcondition.py:1 | assert 0 <= return_value
    return nfv_post_truth_2;
}

void mean_absolute_deviation_check(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    assert(mean_absolute_deviation_post(ctx, input_numbers, return_value));
}
