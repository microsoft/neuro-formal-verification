// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int triangle_area_post(nfv_context *ctx, nfv_value *input_a, nfv_value *input_h, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    nfv_scope_declare(ctx, scope, "h");
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    nfv_scope_set(ctx, scope, "a", input_a);
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    nfv_scope_set(ctx, scope, "h", input_h);
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    int nfv_post_truth_2 = 1;
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    if (nfv_post_truth_2) {
        // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
        nfv_value *nfv_post_v_3 = nfv_float(ctx, "0.5");
        // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
        nfv_value *nfv_post_v_5 = nfv_mul(ctx, nfv_post_v_3, nfv_post_v_4);
        // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "h");
        // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
        nfv_value *nfv_post_v_7 = nfv_mul(ctx, nfv_post_v_5, nfv_post_v_6);
        // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
        nfv_value *nfv_post_v_8 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_7);
        // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_8);
        // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
        nfv_post_v_1 = nfv_post_v_7;
    }
    // src: HumanEval_45__r0__reference.postcondition.py:1 | assert return_value == 0.5 * a * h
    return nfv_post_truth_2;
}

void triangle_area_check(nfv_context *ctx, nfv_value *input_a, nfv_value *input_h, nfv_value *return_value) {
    assert(triangle_area_post(ctx, input_a, input_h, return_value));
}
