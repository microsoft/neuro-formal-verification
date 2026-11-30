// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    while (1) {
        // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
        nfv_value *nfv_post_v_7 = nfv_next(ctx, nfv_post_v_6);
        // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
        if (nfv_post_v_7 == NULL) return NULL;
        // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
        nfv_scope_set(ctx, scope, "c", nfv_post_v_7);
        // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
        nfv_value *nfv_post_v_9 = NULL;
        // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
        nfv_value *nfv_post_v_10 = nfv_string(ctx, "aeiouAEIOU", 10);
        // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
        nfv_post_v_9 = nfv_notin(ctx, nfv_post_v_8, nfv_post_v_10);
        // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
        return nfv_post_v_9;
    }
}

int remove_vowels_post(nfv_context *ctx, nfv_value *input_text, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_scope_declare(ctx, scope, "text");
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_scope_set(ctx, scope, "text", input_text);
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator");
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "c");
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator", nfv_post_v_3);
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_value *nfv_post_v_11 = nfv_generator(ctx, nfv_post_generator_5, nfv_post_gen_scope_4);
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_value * nfv_post_args_12[] = { nfv_post_v_11 };
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    nfv_value *nfv_post_v_13 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_12, 1, NULL, 0);
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    int nfv_post_truth_14 = nfv_truth(ctx, nfv_post_v_13);
    // src: HumanEval_51__r0__reference.postcondition.py:1 | assert all((c not in 'aeiouAEIOU' for c in return_value))
    return nfv_post_truth_14;
}

void remove_vowels_check(nfv_context *ctx, nfv_value *input_text, nfv_value *return_value) {
    assert(remove_vowels_post(ctx, input_text, return_value));
}
