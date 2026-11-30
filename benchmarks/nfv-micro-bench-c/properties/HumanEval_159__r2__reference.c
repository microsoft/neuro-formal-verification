// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int eat_post(nfv_context *ctx, nfv_value *input_number, nfv_value *input_need, nfv_value *input_remaining, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    nfv_scope_declare(ctx, scope, "need");
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    nfv_scope_declare(ctx, scope, "number");
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    nfv_scope_declare(ctx, scope, "remaining");
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    nfv_scope_set(ctx, scope, "number", input_number);
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    nfv_scope_set(ctx, scope, "need", input_need);
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    nfv_scope_set(ctx, scope, "remaining", input_remaining);
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    int nfv_post_truth_2 = 1;
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    if (nfv_post_truth_2) {
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "min");
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "number");
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "need");
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_6 = nfv_add(ctx, nfv_post_v_4, nfv_post_v_5);
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "number");
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "remaining");
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_9 = nfv_add(ctx, nfv_post_v_7, nfv_post_v_8);
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value * nfv_post_args_10[] = { nfv_post_v_6, nfv_post_v_9 };
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_11 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_10, 2, NULL, 0);
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "max");
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_13 = nfv_integer(ctx, "0");
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "remaining");
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "need");
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_16 = nfv_sub(ctx, nfv_post_v_14, nfv_post_v_15);
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value * nfv_post_args_17[] = { nfv_post_v_13, nfv_post_v_16 };
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_18 = nfv_call(ctx, nfv_post_v_12, nfv_post_args_17, 2, NULL, 0);
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value * nfv_post_args_19[] = { nfv_post_v_11, nfv_post_v_18 };
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_20 = nfv_list(ctx, nfv_post_args_19, 2);
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_value *nfv_post_v_21 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_20);
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_21);
        // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
        nfv_post_v_1 = nfv_post_v_20;
    }
    // src: HumanEval_159__r2__reference.postcondition.py:1 | assert return_value == [min(number + need, number + remaining), max(0, remaining - need)]
    return nfv_post_truth_2;
}

void eat_check(nfv_context *ctx, nfv_value *input_number, nfv_value *input_need, nfv_value *input_remaining, nfv_value *return_value) {
    assert(eat_post(ctx, input_number, input_need, input_remaining, return_value));
}
