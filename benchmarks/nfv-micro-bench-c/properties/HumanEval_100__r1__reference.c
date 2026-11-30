// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_17(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_17(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    while (1) {
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_19 = nfv_next(ctx, nfv_post_v_18);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        if (nfv_post_v_19 == NULL) return NULL;
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_19);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_22 = nfv_getitem(ctx, nfv_post_v_20, nfv_post_v_21);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_23 = NULL;
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_25 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_26 = nfv_integer(ctx, "1");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_27 = nfv_sub(ctx, nfv_post_v_25, nfv_post_v_26);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_28 = nfv_getitem(ctx, nfv_post_v_24, nfv_post_v_27);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_29 = nfv_integer(ctx, "2");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_30 = nfv_add(ctx, nfv_post_v_28, nfv_post_v_29);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_post_v_23 = nfv_eq(ctx, nfv_post_v_22, nfv_post_v_30);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        return nfv_post_v_23;
    }
}

int make_a_pile_post(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    int nfv_post_truth_5 = 1;
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    if (nfv_post_truth_5) {
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_7 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_6);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_7);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_post_v_4 = nfv_post_v_6;
    }
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    int nfv_post_truth_8 = nfv_post_truth_5;
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    if (nfv_post_truth_8) {
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "all");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_11 = nfv_integer(ctx, "1");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value * nfv_post_args_13[] = { nfv_post_v_11, nfv_post_v_12 };
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_14 = nfv_call(ctx, nfv_post_v_10, nfv_post_args_13, 2, NULL, 0);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_15 = nfv_iter(ctx, nfv_post_v_14);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_scope *nfv_post_gen_scope_16 = nfv_scope_child(ctx, scope);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_scope_declare(ctx, nfv_post_gen_scope_16, "$iterator");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_scope_declare(ctx, nfv_post_gen_scope_16, "i");
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_scope_set(ctx, nfv_post_gen_scope_16, "$iterator", nfv_post_v_15);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_31 = nfv_generator(ctx, nfv_post_generator_17, nfv_post_gen_scope_16);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value * nfv_post_args_32[] = { nfv_post_v_31 };
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_value *nfv_post_v_33 = nfv_call(ctx, nfv_post_v_9, nfv_post_args_32, 1, NULL, 0);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        int nfv_post_truth_34 = nfv_truth(ctx, nfv_post_v_33);
        // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
        nfv_post_truth_8 = nfv_post_truth_34;
    }
    // src: HumanEval_100__r1__reference.postcondition.py:1 | assert len(return_value) == n and all((return_value[i] == return_value[i - 1] + 2 for i in range(1, n)))
    return nfv_post_truth_8;
}

void make_a_pile_check(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    assert(make_a_pile_post(ctx, input_n, return_value));
}
