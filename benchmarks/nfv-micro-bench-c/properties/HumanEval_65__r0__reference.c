// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int circular_shift_post(nfv_context *ctx, nfv_value *input_x, nfv_value *input_shift, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_scope_declare(ctx, scope, "shift");
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_scope_set(ctx, scope, "x", input_x);
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_scope_set(ctx, scope, "shift", input_shift);
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_value * nfv_post_args_4[] = { nfv_post_v_3 };
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_4, 1, NULL, 0);
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_value * nfv_post_args_6[] = { nfv_post_v_5 };
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    nfv_value *nfv_post_v_7 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_6, 1, NULL, 0);
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    int nfv_post_truth_8 = 1;
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    if (nfv_post_truth_8) {
        // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
        nfv_value * nfv_post_args_11[] = { nfv_post_v_10 };
        // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
        nfv_value *nfv_post_v_12 = nfv_call(ctx, nfv_post_v_9, nfv_post_args_11, 1, NULL, 0);
        // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
        nfv_value *nfv_post_v_13 = nfv_eq(ctx, nfv_post_v_7, nfv_post_v_12);
        // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
        nfv_post_truth_8 = nfv_truth(ctx, nfv_post_v_13);
        // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
        nfv_post_v_7 = nfv_post_v_12;
    }
    // src: HumanEval_65__r0__reference.postcondition.py:1 | assert len(str(x)) == len(return_value)
    return nfv_post_truth_8;
}

void circular_shift_check(nfv_context *ctx, nfv_value *input_x, nfv_value *input_shift, nfv_value *return_value) {
    assert(circular_shift_post(ctx, input_x, input_shift, return_value));
}
