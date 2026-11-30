// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int triangle_area_post(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *input_c, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_scope_set(ctx, scope, "a", input_a);
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_scope_set(ctx, scope, "b", input_b);
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_scope_set(ctx, scope, "c", input_c);
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "float");
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    if (nfv_post_truth_7) {
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "round");
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        nfv_value *nfv_post_v_10 = nfv_integer(ctx, "2");
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        nfv_value * nfv_post_args_11[] = { nfv_post_v_9, nfv_post_v_10 };
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        nfv_value *nfv_post_v_12 = nfv_call(ctx, nfv_post_v_8, nfv_post_args_11, 2, NULL, 0);
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        int nfv_post_truth_13 = 1;
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        if (nfv_post_truth_13) {
            // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
            nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
            nfv_value *nfv_post_v_15 = nfv_eq(ctx, nfv_post_v_12, nfv_post_v_14);
            // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
            nfv_post_truth_13 = nfv_truth(ctx, nfv_post_v_15);
            // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
            nfv_post_v_12 = nfv_post_v_14;
        }
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        nfv_post_truth_7 = nfv_post_truth_13;
    }
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    int nfv_post_truth_16 = nfv_post_truth_7;
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    if (!nfv_post_truth_16) {
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        int nfv_post_truth_18 = 1;
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        if (nfv_post_truth_18) {
            // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
            nfv_value *nfv_post_v_19 = nfv_integer(ctx, "1");
            // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
            nfv_value *nfv_post_v_20 = nfv_neg(ctx, nfv_post_v_19);
            // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
            nfv_value *nfv_post_v_21 = nfv_eq(ctx, nfv_post_v_17, nfv_post_v_20);
            // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
            nfv_post_truth_18 = nfv_truth(ctx, nfv_post_v_21);
            // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
            nfv_post_v_17 = nfv_post_v_20;
        }
        // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
        nfv_post_truth_16 = nfv_post_truth_18;
    }
    // src: HumanEval_71__r0__reference.postcondition.py:1 | assert isinstance(return_value, float) and round(return_value, 2) == return_value or return_value == -1
    return nfv_post_truth_16;
}

void triangle_area_check(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *input_c, nfv_value *return_value) {
    assert(triangle_area_post(ctx, input_a, input_b, input_c, return_value));
}
