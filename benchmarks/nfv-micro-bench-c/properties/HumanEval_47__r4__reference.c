// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_post_generator_27(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    while (1) {
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_7 = nfv_next(ctx, nfv_post_v_6);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        if (nfv_post_v_7 == NULL) return NULL;
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_scope_set(ctx, scope, "i", nfv_post_v_7);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_9 = NULL;
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_post_v_9 = nfv_le(ctx, nfv_post_v_8, nfv_post_v_10);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        return nfv_post_v_9;
    }
}

static nfv_value *nfv_post_generator_27(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    while (1) {
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_28 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_29 = nfv_next(ctx, nfv_post_v_28);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        if (nfv_post_v_29 == NULL) return NULL;
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_scope_set(ctx, scope, "i", nfv_post_v_29);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_30 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_31 = NULL;
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_32 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_post_v_31 = nfv_ge(ctx, nfv_post_v_30, nfv_post_v_32);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        return nfv_post_v_31;
    }
}

int median_post(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_scope_set(ctx, scope, "l", input_l);
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator");
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "i");
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator", nfv_post_v_3);
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_value *nfv_post_v_11 = nfv_generator(ctx, nfv_post_generator_5, nfv_post_gen_scope_4);
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_value * nfv_post_args_12[] = { nfv_post_v_11 };
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    nfv_value *nfv_post_v_13 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_12, 1, NULL, 0);
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    int nfv_post_truth_14 = 1;
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    if (nfv_post_truth_14) {
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value * nfv_post_args_17[] = { nfv_post_v_16 };
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_18 = nfv_call(ctx, nfv_post_v_15, nfv_post_args_17, 1, NULL, 0);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_19 = nfv_integer(ctx, "2");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_20 = nfv_floordiv(ctx, nfv_post_v_18, nfv_post_v_19);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_21 = nfv_ge(ctx, nfv_post_v_13, nfv_post_v_20);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_post_truth_14 = nfv_truth(ctx, nfv_post_v_21);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_post_v_13 = nfv_post_v_20;
    }
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    int nfv_post_truth_22 = nfv_post_truth_14;
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    if (nfv_post_truth_22) {
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_23 = nfv_scope_get(ctx, scope, "sum");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_25 = nfv_iter(ctx, nfv_post_v_24);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_scope *nfv_post_gen_scope_26 = nfv_scope_child(ctx, scope);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_scope_declare(ctx, nfv_post_gen_scope_26, "$iterator");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_scope_declare(ctx, nfv_post_gen_scope_26, "i");
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_scope_set(ctx, nfv_post_gen_scope_26, "$iterator", nfv_post_v_25);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_33 = nfv_generator(ctx, nfv_post_generator_27, nfv_post_gen_scope_26);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value * nfv_post_args_34[] = { nfv_post_v_33 };
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_value *nfv_post_v_35 = nfv_call(ctx, nfv_post_v_23, nfv_post_args_34, 1, NULL, 0);
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        int nfv_post_truth_36 = 1;
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        if (nfv_post_truth_36) {
            // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
            nfv_value *nfv_post_v_37 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
            nfv_value *nfv_post_v_38 = nfv_scope_get(ctx, scope, "l");
            // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
            nfv_value * nfv_post_args_39[] = { nfv_post_v_38 };
            // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
            nfv_value *nfv_post_v_40 = nfv_call(ctx, nfv_post_v_37, nfv_post_args_39, 1, NULL, 0);
            // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
            nfv_value *nfv_post_v_41 = nfv_integer(ctx, "2");
            // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
            nfv_value *nfv_post_v_42 = nfv_floordiv(ctx, nfv_post_v_40, nfv_post_v_41);
            // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
            nfv_value *nfv_post_v_43 = nfv_ge(ctx, nfv_post_v_35, nfv_post_v_42);
            // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
            nfv_post_truth_36 = nfv_truth(ctx, nfv_post_v_43);
            // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
            nfv_post_v_35 = nfv_post_v_42;
        }
        // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
        nfv_post_truth_22 = nfv_post_truth_36;
    }
    // src: HumanEval_47__r4__reference.postcondition.py:1 | assert sum((i <= return_value for i in l)) >= len(l) // 2 and sum((i >= return_value for i in l)) >= len(l) // 2
    return nfv_post_truth_22;
}

void median_check(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    assert(median_post(ctx, input_l, return_value));
}
