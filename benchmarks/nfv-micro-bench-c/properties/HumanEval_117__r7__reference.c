// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_post_generator_12(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_post_generator_38(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_post_generator_45(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_12(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    while (1) {
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_14 = nfv_next(ctx, nfv_post_v_13);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (nfv_post_v_14 == NULL) return NULL;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_set(ctx, scope, "c", nfv_post_v_14);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_16 = nfv_getattr(ctx, nfv_post_v_15, "lower");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_17 = nfv_call(ctx, nfv_post_v_16, NULL, 0, NULL, 0);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        int nfv_post_truth_18 = 1;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (nfv_post_truth_18) {
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_value *nfv_post_v_19 = nfv_string(ctx, "aeiou ", 6);
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_value *nfv_post_v_20 = nfv_notin(ctx, nfv_post_v_17, nfv_post_v_19);
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_post_truth_18 = nfv_truth(ctx, nfv_post_v_20);
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_post_v_17 = nfv_post_v_19;
        }
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (!nfv_post_truth_18) continue;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_21 = nfv_integer(ctx, "1");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        return nfv_post_v_21;
    }
}

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    while (1) {
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_7 = nfv_next(ctx, nfv_post_v_6);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (nfv_post_v_7 == NULL) return NULL;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_set(ctx, scope, "word", nfv_post_v_7);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "sum");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_10 = nfv_iter(ctx, nfv_post_v_9);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope *nfv_post_gen_scope_11 = nfv_scope_child(ctx, scope);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "$iterator");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "c");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_set(ctx, nfv_post_gen_scope_11, "$iterator", nfv_post_v_10);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_22 = nfv_generator(ctx, nfv_post_generator_12, nfv_post_gen_scope_11);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value * nfv_post_args_23[] = { nfv_post_v_22 };
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_24 = nfv_call(ctx, nfv_post_v_8, nfv_post_args_23, 1, NULL, 0);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_25 = NULL;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_26 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_post_v_25 = nfv_eq(ctx, nfv_post_v_24, nfv_post_v_26);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        return nfv_post_v_25;
    }
}

static nfv_value *nfv_post_generator_45(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    while (1) {
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_46 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_47 = nfv_next(ctx, nfv_post_v_46);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (nfv_post_v_47 == NULL) return NULL;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_set(ctx, scope, "c", nfv_post_v_47);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_48 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_49 = nfv_getattr(ctx, nfv_post_v_48, "lower");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_50 = nfv_call(ctx, nfv_post_v_49, NULL, 0, NULL, 0);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        int nfv_post_truth_51 = 1;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (nfv_post_truth_51) {
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_value *nfv_post_v_52 = nfv_string(ctx, "aeiou ", 6);
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_value *nfv_post_v_53 = nfv_notin(ctx, nfv_post_v_50, nfv_post_v_52);
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_post_truth_51 = nfv_truth(ctx, nfv_post_v_53);
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_post_v_50 = nfv_post_v_52;
        }
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (!nfv_post_truth_51) continue;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_54 = nfv_integer(ctx, "1");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        return nfv_post_v_54;
    }
}

static nfv_value *nfv_post_generator_38(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    while (1) {
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_39 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_40 = nfv_next(ctx, nfv_post_v_39);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (nfv_post_v_40 == NULL) return NULL;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_set(ctx, scope, "word", nfv_post_v_40);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_41 = nfv_scope_get(ctx, scope, "sum");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_42 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_43 = nfv_iter(ctx, nfv_post_v_42);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope *nfv_post_gen_scope_44 = nfv_scope_child(ctx, scope);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_declare(ctx, nfv_post_gen_scope_44, "$iterator");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_declare(ctx, nfv_post_gen_scope_44, "c");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_set(ctx, nfv_post_gen_scope_44, "$iterator", nfv_post_v_43);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_55 = nfv_generator(ctx, nfv_post_generator_45, nfv_post_gen_scope_44);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value * nfv_post_args_56[] = { nfv_post_v_55 };
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_57 = nfv_call(ctx, nfv_post_v_41, nfv_post_args_56, 1, NULL, 0);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        int nfv_post_truth_58 = 1;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (nfv_post_truth_58) {
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_value *nfv_post_v_59 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_value *nfv_post_v_60 = nfv_eq(ctx, nfv_post_v_57, nfv_post_v_59);
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_post_truth_58 = nfv_truth(ctx, nfv_post_v_60);
            // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
            nfv_post_v_57 = nfv_post_v_59;
        }
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        if (!nfv_post_truth_58) continue;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_61 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_62 = NULL;
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_63 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_post_v_62 = nfv_in(ctx, nfv_post_v_61, nfv_post_v_63);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        return nfv_post_v_62;
    }
}

int select_words_post(nfv_context *ctx, nfv_value *input_s, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope_set(ctx, scope, "s", input_s);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator");
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "word");
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator", nfv_post_v_3);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_value *nfv_post_v_27 = nfv_generator(ctx, nfv_post_generator_5, nfv_post_gen_scope_4);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_value * nfv_post_args_28[] = { nfv_post_v_27 };
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    nfv_value *nfv_post_v_29 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_28, 1, NULL, 0);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    int nfv_post_truth_30 = nfv_truth(ctx, nfv_post_v_29);
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    int nfv_post_truth_31 = nfv_post_truth_30;
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    if (nfv_post_truth_31) {
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_32 = nfv_scope_get(ctx, scope, "all");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_33 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_34 = nfv_getattr(ctx, nfv_post_v_33, "split");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_35 = nfv_call(ctx, nfv_post_v_34, NULL, 0, NULL, 0);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_36 = nfv_iter(ctx, nfv_post_v_35);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope *nfv_post_gen_scope_37 = nfv_scope_child(ctx, scope);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_declare(ctx, nfv_post_gen_scope_37, "$iterator");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_declare(ctx, nfv_post_gen_scope_37, "word");
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_scope_set(ctx, nfv_post_gen_scope_37, "$iterator", nfv_post_v_36);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_64 = nfv_generator(ctx, nfv_post_generator_38, nfv_post_gen_scope_37);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value * nfv_post_args_65[] = { nfv_post_v_64 };
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_value *nfv_post_v_66 = nfv_call(ctx, nfv_post_v_32, nfv_post_args_65, 1, NULL, 0);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        int nfv_post_truth_67 = nfv_truth(ctx, nfv_post_v_66);
        // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
        nfv_post_truth_31 = nfv_post_truth_67;
    }
    // src: HumanEval_117__r7__reference.postcondition.py:1 | assert all((sum((1 for c in word if c.lower() not in 'aeiou ')) == n for word in return_value)) and all((word in return_value for word in s.split() if sum((1 for c in word if c.lower() not in 'aeiou ')) == n))
    return nfv_post_truth_31;
}

void select_words_check(nfv_context *ctx, nfv_value *input_s, nfv_value *input_n, nfv_value *return_value) {
    assert(select_words_post(ctx, input_s, input_n, return_value));
}
