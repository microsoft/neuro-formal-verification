// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_11(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_11(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    while (1) {
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_13 = nfv_next(ctx, nfv_post_v_12);
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        if (nfv_post_v_13 == NULL) return NULL;
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_13);
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_15 = nfv_integer(ctx, "3");
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_16 = nfv_mod(ctx, nfv_post_v_14, nfv_post_v_15);
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        int nfv_post_truth_17 = 1;
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        if (nfv_post_truth_17) {
            // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
            nfv_value *nfv_post_v_18 = nfv_integer(ctx, "0");
            // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
            nfv_value *nfv_post_v_19 = nfv_ne(ctx, nfv_post_v_16, nfv_post_v_18);
            // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
            nfv_post_truth_17 = nfv_truth(ctx, nfv_post_v_19);
            // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
            nfv_post_v_16 = nfv_post_v_18;
        }
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        if (!nfv_post_truth_17) continue;
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_22 = nfv_getitem(ctx, nfv_post_v_20, nfv_post_v_21);
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_23 = NULL;
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_25 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_value *nfv_post_v_26 = nfv_getitem(ctx, nfv_post_v_24, nfv_post_v_25);
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        nfv_post_v_23 = nfv_eq(ctx, nfv_post_v_22, nfv_post_v_26);
        // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
        return nfv_post_v_23;
    }
}

int sort_third_post(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_scope_set(ctx, scope, "l", input_l);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value * nfv_post_args_5[] = { nfv_post_v_4 };
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_5, 1, NULL, 0);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value * nfv_post_args_7[] = { nfv_post_v_6 };
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value *nfv_post_v_8 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_7, 1, NULL, 0);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value *nfv_post_v_9 = nfv_iter(ctx, nfv_post_v_8);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_scope *nfv_post_gen_scope_10 = nfv_scope_child(ctx, scope);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_scope_declare(ctx, nfv_post_gen_scope_10, "$iterator");
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_scope_declare(ctx, nfv_post_gen_scope_10, "i");
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_scope_set(ctx, nfv_post_gen_scope_10, "$iterator", nfv_post_v_9);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value *nfv_post_v_27 = nfv_generator(ctx, nfv_post_generator_11, nfv_post_gen_scope_10);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value * nfv_post_args_28[] = { nfv_post_v_27 };
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    nfv_value *nfv_post_v_29 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_28, 1, NULL, 0);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    int nfv_post_truth_30 = nfv_truth(ctx, nfv_post_v_29);
    // src: HumanEval_33__r0__reference.postcondition.py:1 | assert all((l[i] == return_value[i] for i in range(len(l)) if i % 3 != 0))
    return nfv_post_truth_30;
}

void sort_third_check(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    assert(sort_third_post(ctx, input_l, return_value));
}
