// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_17(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_17(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    while (1) {
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_value *nfv_post_v_19 = nfv_next(ctx, nfv_post_v_18);
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        if (nfv_post_v_19 == NULL) return NULL;
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_unpack_check(ctx, nfv_post_v_19, 2);
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_value *nfv_post_v_20 = nfv_unpack_get(ctx, nfv_post_v_19, 0);
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_value *nfv_post_v_21 = nfv_unpack_get(ctx, nfv_post_v_19, 1);
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_20);
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_scope_set(ctx, scope, "x", nfv_post_v_21);
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_value *nfv_post_v_23 = nfv_integer(ctx, "2");
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_value *nfv_post_v_24 = nfv_mod(ctx, nfv_post_v_22, nfv_post_v_23);
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        int nfv_post_truth_25 = 1;
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        if (nfv_post_truth_25) {
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_26 = nfv_integer(ctx, "0");
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_27 = nfv_eq(ctx, nfv_post_v_24, nfv_post_v_26);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_post_truth_25 = nfv_truth(ctx, nfv_post_v_27);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_post_v_24 = nfv_post_v_26;
        }
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        int nfv_post_truth_28 = nfv_post_truth_25;
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        if (nfv_post_truth_28) {
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_29 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_30 = nfv_integer(ctx, "2");
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_31 = nfv_mod(ctx, nfv_post_v_29, nfv_post_v_30);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            int nfv_post_truth_32 = 1;
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            if (nfv_post_truth_32) {
                // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
                nfv_value *nfv_post_v_33 = nfv_integer(ctx, "1");
                // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
                nfv_value *nfv_post_v_34 = nfv_eq(ctx, nfv_post_v_31, nfv_post_v_33);
                // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
                nfv_post_truth_32 = nfv_truth(ctx, nfv_post_v_34);
                // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
                nfv_post_v_31 = nfv_post_v_33;
            }
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_post_truth_28 = nfv_post_truth_32;
        }
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        if (!nfv_post_truth_28) continue;
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_value *nfv_post_v_35 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        return nfv_post_v_35;
    }
}

int solution_post(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    nfv_scope_set(ctx, scope, "lst", input_lst);
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    if (nfv_post_truth_7) {
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        int nfv_post_truth_9 = 1;
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        if (nfv_post_truth_9) {
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "sum");
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, scope, "enumerate");
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "lst");
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value * nfv_post_args_13[] = { nfv_post_v_12 };
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_14 = nfv_call(ctx, nfv_post_v_11, nfv_post_args_13, 1, NULL, 0);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_15 = nfv_iter(ctx, nfv_post_v_14);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_scope *nfv_post_gen_scope_16 = nfv_scope_child(ctx, scope);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_scope_declare(ctx, nfv_post_gen_scope_16, "$iterator");
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_scope_declare(ctx, nfv_post_gen_scope_16, "i");
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_scope_declare(ctx, nfv_post_gen_scope_16, "x");
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_scope_set(ctx, nfv_post_gen_scope_16, "$iterator", nfv_post_v_15);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_36 = nfv_generator(ctx, nfv_post_generator_17, nfv_post_gen_scope_16);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value * nfv_post_args_37[] = { nfv_post_v_36 };
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_38 = nfv_call(ctx, nfv_post_v_10, nfv_post_args_37, 1, NULL, 0);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_value *nfv_post_v_39 = nfv_eq(ctx, nfv_post_v_8, nfv_post_v_38);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_post_truth_9 = nfv_truth(ctx, nfv_post_v_39);
            // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
            nfv_post_v_8 = nfv_post_v_38;
        }
        // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
        nfv_post_truth_7 = nfv_post_truth_9;
    }
    // src: HumanEval_121__r1__reference.postcondition.py:1 | assert isinstance(return_value, int) and return_value == sum((x for i, x in enumerate(lst) if i % 2 == 0 and x % 2 == 1))
    return nfv_post_truth_7;
}

void solution_check(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    assert(solution_post(ctx, input_lst, return_value));
}
