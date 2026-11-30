// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    while (1) {
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        nfv_value *nfv_post_v_7 = nfv_next(ctx, nfv_post_v_6);
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        if (nfv_post_v_7 == NULL) return NULL;
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_7);
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        nfv_value *nfv_post_v_9 = nfv_integer(ctx, "2");
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        nfv_value *nfv_post_v_10 = nfv_mod(ctx, nfv_post_v_8, nfv_post_v_9);
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        nfv_value *nfv_post_v_11 = NULL;
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        nfv_value *nfv_post_v_12 = nfv_integer(ctx, "0");
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        nfv_post_v_11 = nfv_eq(ctx, nfv_post_v_10, nfv_post_v_12);
        // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
        return nfv_post_v_11;
    }
}

int generate_integers_post(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope_set(ctx, scope, "a", input_a);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope_set(ctx, scope, "b", input_b);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator");
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "i");
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator", nfv_post_v_3);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_value *nfv_post_v_13 = nfv_generator(ctx, nfv_post_generator_5, nfv_post_gen_scope_4);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_value * nfv_post_args_14[] = { nfv_post_v_13 };
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    nfv_value *nfv_post_v_15 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_14, 1, NULL, 0);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    int nfv_post_truth_16 = nfv_truth(ctx, nfv_post_v_15);
    // src: HumanEval_163__r0__reference.postcondition.py:1 | assert all((i % 2 == 0 for i in return_value))
    return nfv_post_truth_16;
}

void generate_integers_check(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *return_value) {
    assert(generate_integers_post(ctx, input_a, input_b, return_value));
}
