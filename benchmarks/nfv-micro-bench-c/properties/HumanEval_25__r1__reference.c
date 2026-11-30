// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int factorize_post(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
    int nfv_post_truth_2 = 1;
    // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
    if (nfv_post_truth_2) {
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "eval");
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_4 = nfv_string(ctx, "*", 1);
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_5 = nfv_getattr(ctx, nfv_post_v_4, "join");
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "map");
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value * nfv_post_args_9[] = { nfv_post_v_7, nfv_post_v_8 };
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_10 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_9, 2, NULL, 0);
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value * nfv_post_args_11[] = { nfv_post_v_10 };
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_12 = nfv_call(ctx, nfv_post_v_5, nfv_post_args_11, 1, NULL, 0);
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value * nfv_post_args_13[] = { nfv_post_v_12 };
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_14 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_13, 1, NULL, 0);
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_value *nfv_post_v_15 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_14);
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_15);
        // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
        nfv_post_v_1 = nfv_post_v_14;
    }
    // src: HumanEval_25__r1__reference.postcondition.py:1 | assert n == eval('*'.join(map(str, return_value)))
    return nfv_post_truth_2;
}

void factorize_check(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    assert(factorize_post(ctx, input_n, return_value));
}
