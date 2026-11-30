// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int numerical_letter_grade_post(nfv_context *ctx, nfv_value *input_grades, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    nfv_scope_declare(ctx, scope, "grades");
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    nfv_scope_set(ctx, scope, "grades", input_grades);
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "grades");
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    int nfv_post_truth_5 = 1;
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    if (nfv_post_truth_5) {
        // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
        nfv_value * nfv_post_args_8[] = { nfv_post_v_7 };
        // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
        nfv_value *nfv_post_v_9 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_8, 1, NULL, 0);
        // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
        nfv_value *nfv_post_v_10 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_9);
        // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_10);
        // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
        nfv_post_v_4 = nfv_post_v_9;
    }
    // src: HumanEval_81__r0__reference.postcondition.py:1 | assert len(grades) == len(return_value)
    return nfv_post_truth_5;
}

void numerical_letter_grade_check(nfv_context *ctx, nfv_value *input_grades, nfv_value *return_value) {
    assert(numerical_letter_grade_post(ctx, input_grades, return_value));
}
