// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    while (1) {
        // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
        nfv_value *nfv_post_v_7 = nfv_next(ctx, nfv_post_v_6);
        // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
        if (nfv_post_v_7 == NULL) return NULL;
        // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_7);
        // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
        nfv_value *nfv_post_v_9 = NULL;
        // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
        nfv_value *nfv_post_v_10 = nfv_integer(ctx, "0");
        // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
        nfv_post_v_9 = nfv_gt(ctx, nfv_post_v_8, nfv_post_v_10);
        // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
        return nfv_post_v_9;
    }
}

int get_positive_post(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_scope_set(ctx, scope, "l", input_l);
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator");
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "i");
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator", nfv_post_v_3);
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_value *nfv_post_v_11 = nfv_generator(ctx, nfv_post_generator_5, nfv_post_gen_scope_4);
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_value * nfv_post_args_12[] = { nfv_post_v_11 };
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    nfv_value *nfv_post_v_13 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_12, 1, NULL, 0);
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    int nfv_post_truth_14 = nfv_truth(ctx, nfv_post_v_13);
    // src: HumanEval_30__r0__reference.postcondition.py:1 | assert all((i > 0 for i in return_value))
    return nfv_post_truth_14;
}

void get_positive_check(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    assert(get_positive_post(ctx, input_l, return_value));
}
