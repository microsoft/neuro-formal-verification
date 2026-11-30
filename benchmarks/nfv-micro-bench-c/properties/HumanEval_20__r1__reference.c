// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int find_closest_elements_post(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
    nfv_scope_set(ctx, scope, "numbers", input_numbers);
    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
    int nfv_post_truth_2 = 1;
    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
    if (nfv_post_truth_2) {
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "enumerate");
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "numbers");
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_value * nfv_post_args_5[] = { nfv_post_v_4 };
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_5, 1, NULL, 0);
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_scope *nfv_post_scope_7 = nfv_scope_child(ctx, scope);
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_scope_declare(ctx, nfv_post_scope_7, "i");
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_scope_declare(ctx, nfv_post_scope_7, "j");
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_scope_declare(ctx, nfv_post_scope_7, "x");
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_scope_declare(ctx, nfv_post_scope_7, "y");
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_value *nfv_post_v_8 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_value *nfv_post_v_9 = nfv_iter(ctx, nfv_post_v_6);
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        while (1) {
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_value *nfv_post_v_10 = nfv_next(ctx, nfv_post_v_9);
            if (nfv_post_v_10 == NULL) break;
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_unpack_check(ctx, nfv_post_v_10, 2);
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_value *nfv_post_v_11 = nfv_unpack_get(ctx, nfv_post_v_10, 0);
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_value *nfv_post_v_12 = nfv_unpack_get(ctx, nfv_post_v_10, 1);
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_scope_set(ctx, nfv_post_scope_7, "i", nfv_post_v_11);
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_scope_set(ctx, nfv_post_scope_7, "x", nfv_post_v_12);
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, nfv_post_scope_7, "enumerate");
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, nfv_post_scope_7, "numbers");
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_value * nfv_post_args_15[] = { nfv_post_v_14 };
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_value *nfv_post_v_16 = nfv_call(ctx, nfv_post_v_13, nfv_post_args_15, 1, NULL, 0);
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            nfv_value *nfv_post_v_17 = nfv_iter(ctx, nfv_post_v_16);
            // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
            while (1) {
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_value *nfv_post_v_18 = nfv_next(ctx, nfv_post_v_17);
                if (nfv_post_v_18 == NULL) break;
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_unpack_check(ctx, nfv_post_v_18, 2);
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_value *nfv_post_v_19 = nfv_unpack_get(ctx, nfv_post_v_18, 0);
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_value *nfv_post_v_20 = nfv_unpack_get(ctx, nfv_post_v_18, 1);
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_scope_set(ctx, nfv_post_scope_7, "j", nfv_post_v_19);
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_scope_set(ctx, nfv_post_scope_7, "y", nfv_post_v_20);
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, nfv_post_scope_7, "i");
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                int nfv_post_truth_22 = 1;
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                if (nfv_post_truth_22) {
                    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                    nfv_value *nfv_post_v_23 = nfv_scope_get(ctx, nfv_post_scope_7, "j");
                    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                    nfv_value *nfv_post_v_24 = nfv_ne(ctx, nfv_post_v_21, nfv_post_v_23);
                    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                    nfv_post_truth_22 = nfv_truth(ctx, nfv_post_v_24);
                    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                    nfv_post_v_21 = nfv_post_v_23;
                }
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                int nfv_post_truth_25 = nfv_post_truth_22;
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                if (nfv_post_truth_25) {
                    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                    nfv_value *nfv_post_v_26 = nfv_scope_get(ctx, nfv_post_scope_7, "x");
                    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                    int nfv_post_truth_27 = 1;
                    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                    if (nfv_post_truth_27) {
                        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                        nfv_value *nfv_post_v_28 = nfv_scope_get(ctx, nfv_post_scope_7, "y");
                        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                        nfv_value *nfv_post_v_29 = nfv_le(ctx, nfv_post_v_26, nfv_post_v_28);
                        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                        nfv_post_truth_27 = nfv_truth(ctx, nfv_post_v_29);
                        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                        nfv_post_v_26 = nfv_post_v_28;
                    }
                    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                    nfv_post_truth_25 = nfv_post_truth_27;
                }
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                if (!nfv_post_truth_25) continue;
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_value *nfv_post_v_30 = nfv_scope_get(ctx, nfv_post_scope_7, "x");
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_value *nfv_post_v_31 = nfv_scope_get(ctx, nfv_post_scope_7, "y");
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_value * nfv_post_args_32[] = { nfv_post_v_30, nfv_post_v_31 };
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_value *nfv_post_v_33 = nfv_tuple(ctx, nfv_post_args_32, 2);
                // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
                nfv_list_append(ctx, nfv_post_v_8, nfv_post_v_33);
            }
        }
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_value *nfv_post_v_34 = nfv_in(ctx, nfv_post_v_1, nfv_post_v_8);
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_34);
        // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
        nfv_post_v_1 = nfv_post_v_8;
    }
    // src: HumanEval_20__r1__reference.postcondition.py:1 | assert return_value in [(x, y) for i, x in enumerate(numbers) for j, y in enumerate(numbers) if i != j and x <= y]
    return nfv_post_truth_2;
}

void find_closest_elements_check(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    assert(find_closest_elements_post(ctx, input_numbers, return_value));
}
