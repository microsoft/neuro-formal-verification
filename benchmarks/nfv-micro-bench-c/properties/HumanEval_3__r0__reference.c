// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_16(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_16(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    while (1) {
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_18 = nfv_next(ctx, nfv_post_v_17);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        if (nfv_post_v_18 == NULL) return NULL;
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_scope_set(ctx, scope, "i", nfv_post_v_18);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_19 = nfv_scope_get(ctx, scope, "sum");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, scope, "operations");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_21 = nfv_none(ctx);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_23 = nfv_integer(ctx, "1");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_24 = nfv_add(ctx, nfv_post_v_22, nfv_post_v_23);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_25 = nfv_none(ctx);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_26 = nfv_slice(ctx, nfv_post_v_21, nfv_post_v_24, nfv_post_v_25);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_27 = nfv_getitem(ctx, nfv_post_v_20, nfv_post_v_26);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value * nfv_post_args_28[] = { nfv_post_v_27 };
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_29 = nfv_call(ctx, nfv_post_v_19, nfv_post_args_28, 1, NULL, 0);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_30 = NULL;
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_31 = nfv_integer(ctx, "0");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_post_v_30 = nfv_lt(ctx, nfv_post_v_29, nfv_post_v_31);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        return nfv_post_v_30;
    }
}

int below_zero_post(nfv_context *ctx, nfv_value *input_operations, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    nfv_scope_declare(ctx, scope, "operations");
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    nfv_scope_set(ctx, scope, "operations", input_operations);
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    int nfv_post_truth_2 = 1;
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    if (nfv_post_truth_2) {
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_3 = nfv_bool(ctx, 1);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_4 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_3);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_4);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_post_v_1 = nfv_post_v_3;
    }
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    int nfv_post_truth_5 = nfv_post_truth_2;
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    if (nfv_post_truth_5) {
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "any");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "operations");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value * nfv_post_args_10[] = { nfv_post_v_9 };
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_11 = nfv_call(ctx, nfv_post_v_8, nfv_post_args_10, 1, NULL, 0);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value * nfv_post_args_12[] = { nfv_post_v_11 };
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_13 = nfv_call(ctx, nfv_post_v_7, nfv_post_args_12, 1, NULL, 0);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_14 = nfv_iter(ctx, nfv_post_v_13);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_scope *nfv_post_gen_scope_15 = nfv_scope_child(ctx, scope);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_scope_declare(ctx, nfv_post_gen_scope_15, "$iterator");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_scope_declare(ctx, nfv_post_gen_scope_15, "i");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_scope_set(ctx, nfv_post_gen_scope_15, "$iterator", nfv_post_v_14);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_32 = nfv_generator(ctx, nfv_post_generator_16, nfv_post_gen_scope_15);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value * nfv_post_args_33[] = { nfv_post_v_32 };
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_34 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_33, 1, NULL, 0);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        int nfv_post_truth_35 = nfv_truth(ctx, nfv_post_v_34);
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_post_truth_5 = nfv_post_truth_35;
    }
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    int nfv_post_truth_36 = nfv_post_truth_5;
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    if (!nfv_post_truth_36) {
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_value *nfv_post_v_37 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        int nfv_post_truth_38 = 1;
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        if (nfv_post_truth_38) {
            // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
            nfv_value *nfv_post_v_39 = nfv_bool(ctx, 0);
            // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
            nfv_value *nfv_post_v_40 = nfv_eq(ctx, nfv_post_v_37, nfv_post_v_39);
            // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
            nfv_post_truth_38 = nfv_truth(ctx, nfv_post_v_40);
            // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
            nfv_post_v_37 = nfv_post_v_39;
        }
        // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
        nfv_post_truth_36 = nfv_post_truth_38;
    }
    // src: HumanEval_3__r0__reference.postcondition.py:1 | assert return_value == True and any((sum(operations[:i + 1]) < 0 for i in range(len(operations)))) or return_value == False
    return nfv_post_truth_36;
}

void below_zero_check(nfv_context *ctx, nfv_value *input_operations, nfv_value *return_value) {
    assert(below_zero_post(ctx, input_operations, return_value));
}
