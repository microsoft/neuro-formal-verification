// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int iscube_post(nfv_context *ctx, nfv_value *input_a, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
    nfv_scope_set(ctx, scope, "a", input_a);
    // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
    int nfv_post_truth_2 = 1;
    // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
    if (nfv_post_truth_2) {
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "round");
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value * nfv_post_args_6[] = { nfv_post_v_5 };
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_7 = nfv_call(ctx, nfv_post_v_4, nfv_post_args_6, 1, NULL, 0);
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_8 = nfv_float(ctx, "1.0");
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_9 = nfv_integer(ctx, "3");
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_10 = nfv_div(ctx, nfv_post_v_8, nfv_post_v_9);
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_11 = nfv_pow(ctx, nfv_post_v_7, nfv_post_v_10);
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value * nfv_post_args_12[] = { nfv_post_v_11 };
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_13 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_12, 1, NULL, 0);
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_14 = nfv_integer(ctx, "3");
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_15 = nfv_pow(ctx, nfv_post_v_13, nfv_post_v_14);
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_16 = NULL;
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value * nfv_post_args_19[] = { nfv_post_v_18 };
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_20 = nfv_call(ctx, nfv_post_v_17, nfv_post_args_19, 1, NULL, 0);
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_post_v_16 = nfv_eq(ctx, nfv_post_v_15, nfv_post_v_20);
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_value *nfv_post_v_21 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_16);
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_21);
        // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
        nfv_post_v_1 = nfv_post_v_16;
    }
    // src: HumanEval_77__r2__reference.postcondition.py:1 | assert return_value == (round(abs(a) ** (1.0 / 3)) ** 3 == abs(a))
    return nfv_post_truth_2;
}

void iscube_check(nfv_context *ctx, nfv_value *input_a, nfv_value *return_value) {
    assert(iscube_post(ctx, input_a, return_value));
}
