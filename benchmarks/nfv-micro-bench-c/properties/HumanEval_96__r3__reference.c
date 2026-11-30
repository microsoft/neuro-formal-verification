// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_post_generator_27(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_27(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    while (1) {
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_28 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_29 = nfv_next(ctx, nfv_post_v_28);
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        if (nfv_post_v_29 == NULL) return NULL;
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_scope_set(ctx, scope, "j", nfv_post_v_29);
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_30 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_31 = nfv_scope_get(ctx, scope, "j");
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_32 = nfv_mod(ctx, nfv_post_v_30, nfv_post_v_31);
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_33 = NULL;
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_34 = nfv_integer(ctx, "0");
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_post_v_33 = nfv_ne(ctx, nfv_post_v_32, nfv_post_v_34);
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        return nfv_post_v_33;
    }
}

static nfv_value *nfv_post_generator_5(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    while (1) {
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_7 = nfv_next(ctx, nfv_post_v_6);
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        if (nfv_post_v_7 == NULL) return NULL;
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_7);
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_9 = NULL;
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_post_v_9 = nfv_lt(ctx, nfv_post_v_8, nfv_post_v_10);
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        nfv_value *nfv_post_v_11 = nfv_post_v_9;
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        if (nfv_truth(ctx, nfv_post_v_11)) {
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "all");
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "range");
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_14 = nfv_integer(ctx, "2");
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_17 = nfv_float(ctx, "0.5");
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_18 = nfv_pow(ctx, nfv_post_v_16, nfv_post_v_17);
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value * nfv_post_args_19[] = { nfv_post_v_18 };
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_20 = nfv_call(ctx, nfv_post_v_15, nfv_post_args_19, 1, NULL, 0);
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_21 = nfv_integer(ctx, "1");
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_22 = nfv_add(ctx, nfv_post_v_20, nfv_post_v_21);
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value * nfv_post_args_23[] = { nfv_post_v_14, nfv_post_v_22 };
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_24 = nfv_call(ctx, nfv_post_v_13, nfv_post_args_23, 2, NULL, 0);
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_25 = nfv_iter(ctx, nfv_post_v_24);
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_scope *nfv_post_gen_scope_26 = nfv_scope_child(ctx, scope);
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_scope_declare(ctx, nfv_post_gen_scope_26, "$iterator");
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_scope_declare(ctx, nfv_post_gen_scope_26, "j");
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_scope_set(ctx, nfv_post_gen_scope_26, "$iterator", nfv_post_v_25);
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_35 = nfv_generator(ctx, nfv_post_generator_27, nfv_post_gen_scope_26);
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value * nfv_post_args_36[] = { nfv_post_v_35 };
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_value *nfv_post_v_37 = nfv_call(ctx, nfv_post_v_12, nfv_post_args_36, 1, NULL, 0);
            // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
            nfv_post_v_11 = nfv_post_v_37;
        }
        // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
        return nfv_post_v_11;
    }
}

int count_up_to_post(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator");
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "i");
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator", nfv_post_v_3);
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_value *nfv_post_v_38 = nfv_generator(ctx, nfv_post_generator_5, nfv_post_gen_scope_4);
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_value * nfv_post_args_39[] = { nfv_post_v_38 };
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    nfv_value *nfv_post_v_40 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_39, 1, NULL, 0);
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    int nfv_post_truth_41 = nfv_truth(ctx, nfv_post_v_40);
    // src: HumanEval_96__r3__reference.postcondition.py:1 | assert all((i < n and all((i % j != 0 for j in range(2, int(i ** 0.5) + 1))) for i in return_value))
    return nfv_post_truth_41;
}

void count_up_to_check(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    assert(count_up_to_post(ctx, input_n, return_value));
}
