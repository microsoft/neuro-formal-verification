// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_12(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_12(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    while (1) {
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_14 = nfv_next(ctx, nfv_post_v_13);
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        if (nfv_post_v_14 == NULL) return NULL;
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_scope_set(ctx, scope, "planet", nfv_post_v_14);
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "isinstance");
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "planet");
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value * nfv_post_args_18[] = { nfv_post_v_16, nfv_post_v_17 };
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_19 = nfv_call(ctx, nfv_post_v_15, nfv_post_args_18, 2, NULL, 0);
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        return nfv_post_v_19;
    }
}

int bf_post(nfv_context *ctx, nfv_value *input_planet1, nfv_value *input_planet2, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_scope_declare(ctx, scope, "planet1");
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_scope_declare(ctx, scope, "planet2");
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_scope_set(ctx, scope, "planet1", input_planet1);
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_scope_set(ctx, scope, "planet2", input_planet2);
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "tuple");
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    if (nfv_post_truth_7) {
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "all");
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_10 = nfv_iter(ctx, nfv_post_v_9);
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_scope *nfv_post_gen_scope_11 = nfv_scope_child(ctx, scope);
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "$iterator");
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "planet");
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_scope_set(ctx, nfv_post_gen_scope_11, "$iterator", nfv_post_v_10);
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_20 = nfv_generator(ctx, nfv_post_generator_12, nfv_post_gen_scope_11);
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value * nfv_post_args_21[] = { nfv_post_v_20 };
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_value *nfv_post_v_22 = nfv_call(ctx, nfv_post_v_8, nfv_post_args_21, 1, NULL, 0);
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        int nfv_post_truth_23 = nfv_truth(ctx, nfv_post_v_22);
        // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
        nfv_post_truth_7 = nfv_post_truth_23;
    }
    // src: HumanEval_148__r1__reference.postcondition.py:1 | assert isinstance(return_value, tuple) and all((isinstance(planet, str) for planet in return_value))
    return nfv_post_truth_7;
}

void bf_check(nfv_context *ctx, nfv_value *input_planet1, nfv_value *input_planet2, nfv_value *return_value) {
    assert(bf_post(ctx, input_planet1, input_planet2, return_value));
}
