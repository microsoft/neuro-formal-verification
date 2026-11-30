// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_11(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_11(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    while (1) {
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_13 = nfv_next(ctx, nfv_post_v_12);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        if (nfv_post_v_13 == NULL) return NULL;
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_13);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_16 = nfv_getitem(ctx, nfv_post_v_14, nfv_post_v_15);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_17 = NULL;
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "max");
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_19 = nfv_scope_get(ctx, scope, "numbers");
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_20 = nfv_none(ctx);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_22 = nfv_integer(ctx, "1");
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_23 = nfv_add(ctx, nfv_post_v_21, nfv_post_v_22);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_24 = nfv_none(ctx);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_25 = nfv_slice(ctx, nfv_post_v_20, nfv_post_v_23, nfv_post_v_24);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_26 = nfv_getitem(ctx, nfv_post_v_19, nfv_post_v_25);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value * nfv_post_args_27[] = { nfv_post_v_26 };
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_value *nfv_post_v_28 = nfv_call(ctx, nfv_post_v_18, nfv_post_args_27, 1, NULL, 0);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        nfv_post_v_17 = nfv_ge(ctx, nfv_post_v_16, nfv_post_v_28);
        // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
        return nfv_post_v_17;
    }
}

int rolling_max_post(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_scope_set(ctx, scope, "numbers", input_numbers);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value * nfv_post_args_5[] = { nfv_post_v_4 };
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_5, 1, NULL, 0);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value * nfv_post_args_7[] = { nfv_post_v_6 };
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value *nfv_post_v_8 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_7, 1, NULL, 0);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value *nfv_post_v_9 = nfv_iter(ctx, nfv_post_v_8);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_scope *nfv_post_gen_scope_10 = nfv_scope_child(ctx, scope);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_scope_declare(ctx, nfv_post_gen_scope_10, "$iterator");
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_scope_declare(ctx, nfv_post_gen_scope_10, "i");
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_scope_set(ctx, nfv_post_gen_scope_10, "$iterator", nfv_post_v_9);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value *nfv_post_v_29 = nfv_generator(ctx, nfv_post_generator_11, nfv_post_gen_scope_10);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value * nfv_post_args_30[] = { nfv_post_v_29 };
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    nfv_value *nfv_post_v_31 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_30, 1, NULL, 0);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    int nfv_post_truth_32 = nfv_truth(ctx, nfv_post_v_31);
    // src: HumanEval_9__r0__reference.postcondition.py:1 | assert all((return_value[i] >= max(numbers[:i + 1]) for i in range(len(numbers))))
    return nfv_post_truth_32;
}

void rolling_max_check(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    assert(rolling_max_post(ctx, input_numbers, return_value));
}
