// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    while (1) {
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_7 = nfv_next(ctx, nfv_post_v_6);
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        if (nfv_post_v_7 == NULL) return NULL;
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_scope_set(ctx, scope, "char", nfv_post_v_7);
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "char");
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_9 = nfv_getattr(ctx, nfv_post_v_8, "isupper");
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_10 = nfv_call(ctx, nfv_post_v_9, NULL, 0, NULL, 0);
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        int nfv_post_truth_11 = nfv_truth(ctx, nfv_post_v_10);
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        if (!nfv_post_truth_11) continue;
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "char");
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value * nfv_post_args_14[] = { nfv_post_v_13 };
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_15 = nfv_call(ctx, nfv_post_v_12, nfv_post_args_14, 1, NULL, 0);
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        return nfv_post_v_15;
    }
}

int digitSum_post(nfv_context *ctx, nfv_value *input_s, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_scope_set(ctx, scope, "s", input_s);
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator");
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "char");
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator", nfv_post_v_3);
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_value *nfv_post_v_16 = nfv_generator(ctx, nfv_post_generator_5, nfv_post_gen_scope_4);
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_value * nfv_post_args_17[] = { nfv_post_v_16 };
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    nfv_value *nfv_post_v_18 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_17, 1, NULL, 0);
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    int nfv_post_truth_19 = 1;
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    if (nfv_post_truth_19) {
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_value *nfv_post_v_21 = nfv_eq(ctx, nfv_post_v_18, nfv_post_v_20);
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_post_truth_19 = nfv_truth(ctx, nfv_post_v_21);
        // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
        nfv_post_v_18 = nfv_post_v_20;
    }
    // src: HumanEval_66__r6__reference.postcondition.py:1 | assert sum((ord(char) for char in s if char.isupper())) == return_value
    return nfv_post_truth_19;
}

void digitSum_check(nfv_context *ctx, nfv_value *input_s, nfv_value *return_value) {
    assert(digitSum_post(ctx, input_s, return_value));
}
