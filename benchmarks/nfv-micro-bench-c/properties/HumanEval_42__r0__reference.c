// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_11(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_11(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    while (1) {
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_13 = nfv_next(ctx, nfv_post_v_12);
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        if (nfv_post_v_13 == NULL) return NULL;
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_13);
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_16 = nfv_getitem(ctx, nfv_post_v_14, nfv_post_v_15);
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_17 = NULL;
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_19 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_20 = nfv_getitem(ctx, nfv_post_v_18, nfv_post_v_19);
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_21 = nfv_integer(ctx, "1");
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_value *nfv_post_v_22 = nfv_add(ctx, nfv_post_v_20, nfv_post_v_21);
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        nfv_post_v_17 = nfv_eq(ctx, nfv_post_v_16, nfv_post_v_22);
        // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
        return nfv_post_v_17;
    }
}

int incr_list_post(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_scope_set(ctx, scope, "l", input_l);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value * nfv_post_args_5[] = { nfv_post_v_4 };
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_5, 1, NULL, 0);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value * nfv_post_args_7[] = { nfv_post_v_6 };
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value *nfv_post_v_8 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_7, 1, NULL, 0);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value *nfv_post_v_9 = nfv_iter(ctx, nfv_post_v_8);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_scope *nfv_post_gen_scope_10 = nfv_scope_child(ctx, scope);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_scope_declare(ctx, nfv_post_gen_scope_10, "$iterator");
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_scope_declare(ctx, nfv_post_gen_scope_10, "i");
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_scope_set(ctx, nfv_post_gen_scope_10, "$iterator", nfv_post_v_9);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value *nfv_post_v_23 = nfv_generator(ctx, nfv_post_generator_11, nfv_post_gen_scope_10);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value * nfv_post_args_24[] = { nfv_post_v_23 };
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    nfv_value *nfv_post_v_25 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_24, 1, NULL, 0);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    int nfv_post_truth_26 = nfv_truth(ctx, nfv_post_v_25);
    // src: HumanEval_42__r0__reference.postcondition.py:1 | assert all((return_value[i] == l[i] + 1 for i in range(len(l))))
    return nfv_post_truth_26;
}

void incr_list_check(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    assert(incr_list_post(ctx, input_l, return_value));
}
