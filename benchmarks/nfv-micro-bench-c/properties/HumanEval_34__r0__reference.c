// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int unique_post(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
    nfv_scope_set(ctx, scope, "l", input_l);
    // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
    int nfv_post_truth_2 = 1;
    // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
    if (nfv_post_truth_2) {
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "sorted");
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "list");
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "set");
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value * nfv_post_args_7[] = { nfv_post_v_6 };
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value *nfv_post_v_8 = nfv_call(ctx, nfv_post_v_5, nfv_post_args_7, 1, NULL, 0);
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value * nfv_post_args_9[] = { nfv_post_v_8 };
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value *nfv_post_v_10 = nfv_call(ctx, nfv_post_v_4, nfv_post_args_9, 1, NULL, 0);
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value * nfv_post_args_11[] = { nfv_post_v_10 };
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value *nfv_post_v_12 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_11, 1, NULL, 0);
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_value *nfv_post_v_13 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_12);
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_13);
        // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
        nfv_post_v_1 = nfv_post_v_12;
    }
    // src: HumanEval_34__r0__reference.postcondition.py:1 | assert return_value == sorted(list(set(l)))
    return nfv_post_truth_2;
}

void unique_check(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    assert(unique_post(ctx, input_l, return_value));
}
