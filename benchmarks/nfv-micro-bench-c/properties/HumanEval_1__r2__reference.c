// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    while (1) {
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_7 = nfv_next(ctx, nfv_post_v_6);
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        if (nfv_post_v_7 == NULL) return NULL;
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_scope_set(ctx, scope, "s", nfv_post_v_7);
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_9 = nfv_getattr(ctx, nfv_post_v_8, "count");
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_10 = nfv_string(ctx, "(", 1);
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value * nfv_post_args_11[] = { nfv_post_v_10 };
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_12 = nfv_call(ctx, nfv_post_v_9, nfv_post_args_11, 1, NULL, 0);
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_13 = NULL;
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_15 = nfv_getattr(ctx, nfv_post_v_14, "count");
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_16 = nfv_string(ctx, ")", 1);
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value * nfv_post_args_17[] = { nfv_post_v_16 };
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_18 = nfv_call(ctx, nfv_post_v_15, nfv_post_args_17, 1, NULL, 0);
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_post_v_13 = nfv_eq(ctx, nfv_post_v_12, nfv_post_v_18);
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        nfv_value *nfv_post_v_19 = nfv_post_v_13;
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        if (nfv_truth(ctx, nfv_post_v_19)) {
            // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
            nfv_value *nfv_post_v_20 = nfv_string(ctx, "()", 2);
            // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
            nfv_value *nfv_post_v_21 = NULL;
            // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
            nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "s");
            // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
            nfv_post_v_21 = nfv_in(ctx, nfv_post_v_20, nfv_post_v_22);
            // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
            nfv_post_v_19 = nfv_post_v_21;
        }
        // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
        return nfv_post_v_19;
    }
}

int separate_paren_groups_post(nfv_context *ctx, nfv_value *input_paren_string, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_scope_declare(ctx, scope, "paren_string");
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_scope_set(ctx, scope, "paren_string", input_paren_string);
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator");
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "s");
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator", nfv_post_v_3);
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_value *nfv_post_v_23 = nfv_generator(ctx, nfv_post_generator_5, nfv_post_gen_scope_4);
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_value * nfv_post_args_24[] = { nfv_post_v_23 };
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    nfv_value *nfv_post_v_25 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_24, 1, NULL, 0);
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    int nfv_post_truth_26 = nfv_truth(ctx, nfv_post_v_25);
    // src: HumanEval_1__r2__reference.postcondition.py:1 | assert all((s.count('(') == s.count(')') and '()' in s for s in return_value))
    return nfv_post_truth_26;
}

void separate_paren_groups_check(nfv_context *ctx, nfv_value *input_paren_string, nfv_value *return_value) {
    assert(separate_paren_groups_post(ctx, input_paren_string, return_value));
}
