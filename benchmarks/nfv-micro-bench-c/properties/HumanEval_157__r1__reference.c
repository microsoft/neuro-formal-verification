// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int right_angle_triangle_post(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *input_c, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    nfv_scope_set(ctx, scope, "a", input_a);
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    nfv_scope_set(ctx, scope, "b", input_b);
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    nfv_scope_set(ctx, scope, "c", input_c);
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    int nfv_post_truth_2 = 1;
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    if (nfv_post_truth_2) {
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_3 = nfv_bool(ctx, 1);
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_4 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_3);
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_4);
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_post_v_1 = nfv_post_v_3;
    }
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    int nfv_post_truth_5 = nfv_post_truth_2;
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    if (nfv_post_truth_5) {
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_7 = nfv_integer(ctx, "2");
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_8 = nfv_pow(ctx, nfv_post_v_6, nfv_post_v_7);
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_10 = nfv_integer(ctx, "2");
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_11 = nfv_pow(ctx, nfv_post_v_9, nfv_post_v_10);
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_12 = nfv_add(ctx, nfv_post_v_8, nfv_post_v_11);
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        int nfv_post_truth_13 = 1;
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        if (nfv_post_truth_13) {
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_15 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_16 = nfv_pow(ctx, nfv_post_v_14, nfv_post_v_15);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_17 = nfv_eq(ctx, nfv_post_v_12, nfv_post_v_16);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_post_truth_13 = nfv_truth(ctx, nfv_post_v_17);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_post_v_12 = nfv_post_v_16;
        }
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        int nfv_post_truth_18 = nfv_post_truth_13;
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        if (!nfv_post_truth_18) {
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_19 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_20 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_21 = nfv_pow(ctx, nfv_post_v_19, nfv_post_v_20);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_23 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_24 = nfv_pow(ctx, nfv_post_v_22, nfv_post_v_23);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_25 = nfv_add(ctx, nfv_post_v_21, nfv_post_v_24);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            int nfv_post_truth_26 = 1;
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            if (nfv_post_truth_26) {
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_27 = nfv_scope_get(ctx, scope, "b");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_28 = nfv_integer(ctx, "2");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_29 = nfv_pow(ctx, nfv_post_v_27, nfv_post_v_28);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_30 = nfv_eq(ctx, nfv_post_v_25, nfv_post_v_29);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_post_truth_26 = nfv_truth(ctx, nfv_post_v_30);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_post_v_25 = nfv_post_v_29;
            }
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_post_truth_18 = nfv_post_truth_26;
        }
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        if (!nfv_post_truth_18) {
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_31 = nfv_scope_get(ctx, scope, "b");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_32 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_33 = nfv_pow(ctx, nfv_post_v_31, nfv_post_v_32);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_34 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_35 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_36 = nfv_pow(ctx, nfv_post_v_34, nfv_post_v_35);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_37 = nfv_add(ctx, nfv_post_v_33, nfv_post_v_36);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            int nfv_post_truth_38 = 1;
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            if (nfv_post_truth_38) {
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_39 = nfv_scope_get(ctx, scope, "a");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_40 = nfv_integer(ctx, "2");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_41 = nfv_pow(ctx, nfv_post_v_39, nfv_post_v_40);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_42 = nfv_eq(ctx, nfv_post_v_37, nfv_post_v_41);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_post_truth_38 = nfv_truth(ctx, nfv_post_v_42);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_post_v_37 = nfv_post_v_41;
            }
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_post_truth_18 = nfv_post_truth_38;
        }
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_post_truth_5 = nfv_post_truth_18;
    }
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    int nfv_post_truth_43 = nfv_post_truth_5;
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    if (!nfv_post_truth_43) {
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_value *nfv_post_v_44 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        int nfv_post_truth_45 = 1;
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        if (nfv_post_truth_45) {
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_46 = nfv_bool(ctx, 0);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_47 = nfv_eq(ctx, nfv_post_v_44, nfv_post_v_46);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_post_truth_45 = nfv_truth(ctx, nfv_post_v_47);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_post_v_44 = nfv_post_v_46;
        }
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        int nfv_post_truth_48 = nfv_post_truth_45;
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        if (nfv_post_truth_48) {
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_49 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_50 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_51 = nfv_pow(ctx, nfv_post_v_49, nfv_post_v_50);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_52 = nfv_scope_get(ctx, scope, "b");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_53 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_54 = nfv_pow(ctx, nfv_post_v_52, nfv_post_v_53);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_value *nfv_post_v_55 = nfv_add(ctx, nfv_post_v_51, nfv_post_v_54);
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            int nfv_post_truth_56 = 1;
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            if (nfv_post_truth_56) {
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_57 = nfv_scope_get(ctx, scope, "c");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_58 = nfv_integer(ctx, "2");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_59 = nfv_pow(ctx, nfv_post_v_57, nfv_post_v_58);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_60 = nfv_eq(ctx, nfv_post_v_55, nfv_post_v_59);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_post_truth_56 = nfv_truth(ctx, nfv_post_v_60);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_post_v_55 = nfv_post_v_59;
            }
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            int nfv_post_truth_61 = nfv_post_truth_56;
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            if (!nfv_post_truth_61) {
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_62 = nfv_scope_get(ctx, scope, "a");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_63 = nfv_integer(ctx, "2");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_64 = nfv_pow(ctx, nfv_post_v_62, nfv_post_v_63);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_65 = nfv_scope_get(ctx, scope, "c");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_66 = nfv_integer(ctx, "2");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_67 = nfv_pow(ctx, nfv_post_v_65, nfv_post_v_66);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_68 = nfv_add(ctx, nfv_post_v_64, nfv_post_v_67);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                int nfv_post_truth_69 = 1;
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                if (nfv_post_truth_69) {
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_value *nfv_post_v_70 = nfv_scope_get(ctx, scope, "b");
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_value *nfv_post_v_71 = nfv_integer(ctx, "2");
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_value *nfv_post_v_72 = nfv_pow(ctx, nfv_post_v_70, nfv_post_v_71);
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_value *nfv_post_v_73 = nfv_eq(ctx, nfv_post_v_68, nfv_post_v_72);
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_post_truth_69 = nfv_truth(ctx, nfv_post_v_73);
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_post_v_68 = nfv_post_v_72;
                }
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_post_truth_61 = nfv_post_truth_69;
            }
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            if (!nfv_post_truth_61) {
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_74 = nfv_scope_get(ctx, scope, "b");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_75 = nfv_integer(ctx, "2");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_76 = nfv_pow(ctx, nfv_post_v_74, nfv_post_v_75);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_77 = nfv_scope_get(ctx, scope, "c");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_78 = nfv_integer(ctx, "2");
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_79 = nfv_pow(ctx, nfv_post_v_77, nfv_post_v_78);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_value *nfv_post_v_80 = nfv_add(ctx, nfv_post_v_76, nfv_post_v_79);
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                int nfv_post_truth_81 = 1;
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                if (nfv_post_truth_81) {
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_value *nfv_post_v_82 = nfv_scope_get(ctx, scope, "a");
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_value *nfv_post_v_83 = nfv_integer(ctx, "2");
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_value *nfv_post_v_84 = nfv_pow(ctx, nfv_post_v_82, nfv_post_v_83);
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_value *nfv_post_v_85 = nfv_eq(ctx, nfv_post_v_80, nfv_post_v_84);
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_post_truth_81 = nfv_truth(ctx, nfv_post_v_85);
                    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                    nfv_post_v_80 = nfv_post_v_84;
                }
                // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
                nfv_post_truth_61 = nfv_post_truth_81;
            }
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            int nfv_post_truth_86 = !nfv_post_truth_61;
            // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
            nfv_post_truth_48 = nfv_post_truth_86;
        }
        // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
        nfv_post_truth_43 = nfv_post_truth_48;
    }
    // src: HumanEval_157__r1__reference.postcondition.py:1 | assert return_value == True and (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2) or (return_value == False and (not (a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2)))
    return nfv_post_truth_43;
}

void right_angle_triangle_check(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *input_c, nfv_value *return_value) {
    assert(right_angle_triangle_post(ctx, input_a, input_b, input_c, return_value));
}
