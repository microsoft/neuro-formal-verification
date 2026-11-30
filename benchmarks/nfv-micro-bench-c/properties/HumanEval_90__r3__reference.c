// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int next_smallest_post(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    nfv_scope_set(ctx, scope, "lst", input_lst);
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    nfv_value *nfv_post_v_2 = NULL;
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    nfv_value *nfv_post_v_3 = nfv_none(ctx);
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    nfv_post_v_2 = nfv_is(ctx, nfv_post_v_1, nfv_post_v_3);
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    int nfv_post_truth_4 = 1;
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    if (nfv_post_truth_4) {
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "set");
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "lst");
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value * nfv_post_args_8[] = { nfv_post_v_7 };
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value *nfv_post_v_9 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_8, 1, NULL, 0);
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value * nfv_post_args_10[] = { nfv_post_v_9 };
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value *nfv_post_v_11 = nfv_call(ctx, nfv_post_v_5, nfv_post_args_10, 1, NULL, 0);
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value *nfv_post_v_12 = NULL;
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value *nfv_post_v_13 = nfv_integer(ctx, "2");
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_post_v_12 = nfv_lt(ctx, nfv_post_v_11, nfv_post_v_13);
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_value *nfv_post_v_14 = nfv_eq(ctx, nfv_post_v_2, nfv_post_v_12);
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_post_truth_4 = nfv_truth(ctx, nfv_post_v_14);
        // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
        nfv_post_v_2 = nfv_post_v_12;
    }
    // src: HumanEval_90__r3__reference.postcondition.py:1 | assert (return_value is None) == (len(set(lst)) < 2)
    return nfv_post_truth_4;
}

void next_smallest_check(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    assert(next_smallest_post(ctx, input_lst, return_value));
}
