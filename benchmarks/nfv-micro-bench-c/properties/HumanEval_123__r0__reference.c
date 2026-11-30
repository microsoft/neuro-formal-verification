// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    while (1) {
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_15 = nfv_next(ctx, nfv_post_v_14);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        if (nfv_post_v_15 == NULL) return NULL;
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_scope_set(ctx, scope, "num", nfv_post_v_15);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_17 = nfv_integer(ctx, "2");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_18 = nfv_mod(ctx, nfv_post_v_16, nfv_post_v_17);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_19 = NULL;
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_20 = nfv_integer(ctx, "0");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_post_v_19 = nfv_ne(ctx, nfv_post_v_18, nfv_post_v_20);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        return nfv_post_v_19;
    }
}

int get_odd_collatz_post(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    int nfv_post_truth_2 = 1;
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    if (nfv_post_truth_2) {
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "sorted");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value * nfv_post_args_5[] = { nfv_post_v_4 };
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_5, 1, NULL, 0);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_7 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_6);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_7);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_post_v_1 = nfv_post_v_6;
    }
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    int nfv_post_truth_8 = nfv_post_truth_2;
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    if (nfv_post_truth_8) {
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "all");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_11 = nfv_iter(ctx, nfv_post_v_10);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_scope *nfv_post_gen_scope_12 = nfv_scope_child(ctx, scope);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_scope_declare(ctx, nfv_post_gen_scope_12, "$iterator");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_scope_declare(ctx, nfv_post_gen_scope_12, "num");
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_scope_set(ctx, nfv_post_gen_scope_12, "$iterator", nfv_post_v_11);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_21 = nfv_generator(ctx, nfv_post_generator_13, nfv_post_gen_scope_12);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value * nfv_post_args_22[] = { nfv_post_v_21 };
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_value *nfv_post_v_23 = nfv_call(ctx, nfv_post_v_9, nfv_post_args_22, 1, NULL, 0);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        int nfv_post_truth_24 = nfv_truth(ctx, nfv_post_v_23);
        // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
        nfv_post_truth_8 = nfv_post_truth_24;
    }
    // src: HumanEval_123__r0__reference.postcondition.py:1 | assert return_value == sorted(return_value) and all((num % 2 != 0 for num in return_value))
    return nfv_post_truth_8;
}

void get_odd_collatz_check(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    assert(get_odd_collatz_post(ctx, input_n, return_value));
}
