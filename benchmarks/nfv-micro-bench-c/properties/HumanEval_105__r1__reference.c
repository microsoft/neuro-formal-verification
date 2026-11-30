// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    while (1) {
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_7 = nfv_next(ctx, nfv_post_v_6);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        if (nfv_post_v_7 == NULL) return NULL;
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_scope_set(ctx, scope, "item", nfv_post_v_7);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "item");
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_9 = NULL;
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_10 = nfv_string(ctx, "One", 3);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_11 = nfv_string(ctx, "Two", 3);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_12 = nfv_string(ctx, "Three", 5);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_13 = nfv_string(ctx, "Four", 4);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_14 = nfv_string(ctx, "Five", 4);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_15 = nfv_string(ctx, "Six", 3);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_16 = nfv_string(ctx, "Seven", 5);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_17 = nfv_string(ctx, "Eight", 5);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_18 = nfv_string(ctx, "Nine", 4);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value * nfv_post_args_19[] = { nfv_post_v_10, nfv_post_v_11, nfv_post_v_12, nfv_post_v_13, nfv_post_v_14, nfv_post_v_15, nfv_post_v_16, nfv_post_v_17, nfv_post_v_18 };
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_20 = nfv_list(ctx, nfv_post_args_19, 9);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_post_v_9 = nfv_in(ctx, nfv_post_v_8, nfv_post_v_20);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        return nfv_post_v_9;
    }
}

int by_length_post(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_scope_set(ctx, scope, "arr", input_arr);
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator");
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "item");
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator", nfv_post_v_3);
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_value *nfv_post_v_21 = nfv_generator(ctx, nfv_post_generator_5, nfv_post_gen_scope_4);
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_value * nfv_post_args_22[] = { nfv_post_v_21 };
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    nfv_value *nfv_post_v_23 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_22, 1, NULL, 0);
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    int nfv_post_truth_24 = nfv_truth(ctx, nfv_post_v_23);
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    int nfv_post_truth_25 = nfv_post_truth_24;
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    if (nfv_post_truth_25) {
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_26 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_27 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value * nfv_post_args_28[] = { nfv_post_v_27 };
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_value *nfv_post_v_29 = nfv_call(ctx, nfv_post_v_26, nfv_post_args_28, 1, NULL, 0);
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        int nfv_post_truth_30 = 1;
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        if (nfv_post_truth_30) {
            // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
            nfv_value *nfv_post_v_31 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
            nfv_value *nfv_post_v_32 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
            nfv_value * nfv_post_args_33[] = { nfv_post_v_32 };
            // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
            nfv_value *nfv_post_v_34 = nfv_call(ctx, nfv_post_v_31, nfv_post_args_33, 1, NULL, 0);
            // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
            nfv_value *nfv_post_v_35 = nfv_le(ctx, nfv_post_v_29, nfv_post_v_34);
            // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
            nfv_post_truth_30 = nfv_truth(ctx, nfv_post_v_35);
            // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
            nfv_post_v_29 = nfv_post_v_34;
        }
        // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
        nfv_post_truth_25 = nfv_post_truth_30;
    }
    // src: HumanEval_105__r1__reference.postcondition.py:1 | assert all((item in ['One', 'Two', 'Three', 'Four', 'Five', 'Six', 'Seven', 'Eight', 'Nine'] for item in return_value)) and len(return_value) <= len(arr)
    return nfv_post_truth_25;
}

void by_length_check(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    assert(by_length_post(ctx, input_arr, return_value));
}
