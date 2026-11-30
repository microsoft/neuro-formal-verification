// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int correct_bracketing_post(nfv_context *ctx, nfv_value *input_brackets, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    nfv_scope_declare(ctx, scope, "brackets");
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    nfv_scope_set(ctx, scope, "brackets", input_brackets);
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    int nfv_post_truth_2 = 1;
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    if (nfv_post_truth_2) {
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_value *nfv_post_v_3 = nfv_bool(ctx, 0);
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_value *nfv_post_v_4 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_3);
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_4);
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_post_v_1 = nfv_post_v_3;
    }
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    int nfv_post_truth_5 = nfv_post_truth_2;
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    if (!nfv_post_truth_5) {
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "brackets");
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_value *nfv_post_v_7 = nfv_getattr(ctx, nfv_post_v_6, "count");
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_value *nfv_post_v_8 = nfv_string(ctx, "<", 1);
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_value * nfv_post_args_9[] = { nfv_post_v_8 };
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_value *nfv_post_v_10 = nfv_call(ctx, nfv_post_v_7, nfv_post_args_9, 1, NULL, 0);
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        int nfv_post_truth_11 = 1;
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        if (nfv_post_truth_11) {
            // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
            nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "brackets");
            // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
            nfv_value *nfv_post_v_13 = nfv_getattr(ctx, nfv_post_v_12, "count");
            // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
            nfv_value *nfv_post_v_14 = nfv_string(ctx, ">", 1);
            // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
            nfv_value * nfv_post_args_15[] = { nfv_post_v_14 };
            // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
            nfv_value *nfv_post_v_16 = nfv_call(ctx, nfv_post_v_13, nfv_post_args_15, 1, NULL, 0);
            // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
            nfv_value *nfv_post_v_17 = nfv_eq(ctx, nfv_post_v_10, nfv_post_v_16);
            // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
            nfv_post_truth_11 = nfv_truth(ctx, nfv_post_v_17);
            // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
            nfv_post_v_10 = nfv_post_v_16;
        }
        // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
        nfv_post_truth_5 = nfv_post_truth_11;
    }
    // src: HumanEval_56__r0__reference.postcondition.py:1 | assert return_value == False or brackets.count('<') == brackets.count('>')
    return nfv_post_truth_5;
}

void correct_bracketing_check(nfv_context *ctx, nfv_value *input_brackets, nfv_value *return_value) {
    assert(correct_bracketing_post(ctx, input_brackets, return_value));
}
