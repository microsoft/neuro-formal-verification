// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int sort_even_post(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_scope_set(ctx, scope, "l", input_l);
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_value *nfv_post_v_3 = nfv_none(ctx);
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_value *nfv_post_v_4 = nfv_none(ctx);
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_value *nfv_post_v_5 = nfv_integer(ctx, "2");
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_value *nfv_post_v_6 = nfv_slice(ctx, nfv_post_v_3, nfv_post_v_4, nfv_post_v_5);
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_value *nfv_post_v_7 = nfv_getitem(ctx, nfv_post_v_2, nfv_post_v_6);
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_value * nfv_post_args_8[] = { nfv_post_v_7 };
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    nfv_value *nfv_post_v_9 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_8, 1, NULL, 0);
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    int nfv_post_truth_10 = 1;
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    if (nfv_post_truth_10) {
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, scope, "sorted");
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value *nfv_post_v_13 = nfv_none(ctx);
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value *nfv_post_v_14 = nfv_none(ctx);
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value *nfv_post_v_15 = nfv_integer(ctx, "2");
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value *nfv_post_v_16 = nfv_slice(ctx, nfv_post_v_13, nfv_post_v_14, nfv_post_v_15);
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value *nfv_post_v_17 = nfv_getitem(ctx, nfv_post_v_12, nfv_post_v_16);
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value * nfv_post_args_18[] = { nfv_post_v_17 };
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value *nfv_post_v_19 = nfv_call(ctx, nfv_post_v_11, nfv_post_args_18, 1, NULL, 0);
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_value *nfv_post_v_20 = nfv_eq(ctx, nfv_post_v_9, nfv_post_v_19);
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_post_truth_10 = nfv_truth(ctx, nfv_post_v_20);
        // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
        nfv_post_v_9 = nfv_post_v_19;
    }
    // src: HumanEval_37__r5__reference.postcondition.py:1 | assert sorted(return_value[::2]) == sorted(l[::2])
    return nfv_post_truth_10;
}

void sort_even_check(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    assert(sort_even_post(ctx, input_l, return_value));
}
