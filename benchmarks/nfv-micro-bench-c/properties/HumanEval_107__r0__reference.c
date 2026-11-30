// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int even_odd_palindrome_post(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    int nfv_post_truth_5 = 1;
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    if (nfv_post_truth_5) {
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_8 = nfv_integer(ctx, "1");
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_10 = nfv_integer(ctx, "1");
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_11 = nfv_add(ctx, nfv_post_v_9, nfv_post_v_10);
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value * nfv_post_args_12[] = { nfv_post_v_8, nfv_post_v_11 };
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_13 = nfv_call(ctx, nfv_post_v_7, nfv_post_args_12, 2, NULL, 0);
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_scope *nfv_post_scope_14 = nfv_scope_child(ctx, scope);
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_scope_declare(ctx, nfv_post_scope_14, "i");
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_15 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_16 = nfv_iter(ctx, nfv_post_v_13);
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        while (1) {
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            nfv_value *nfv_post_v_17 = nfv_next(ctx, nfv_post_v_16);
            if (nfv_post_v_17 == NULL) break;
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            nfv_scope_set(ctx, nfv_post_scope_14, "i", nfv_post_v_17);
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, nfv_post_scope_14, "str");
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            nfv_value *nfv_post_v_19 = nfv_scope_get(ctx, nfv_post_scope_14, "i");
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            nfv_value * nfv_post_args_20[] = { nfv_post_v_19 };
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            nfv_value *nfv_post_v_21 = nfv_call(ctx, nfv_post_v_18, nfv_post_args_20, 1, NULL, 0);
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            int nfv_post_truth_22 = 1;
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            if (nfv_post_truth_22) {
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_23 = nfv_scope_get(ctx, nfv_post_scope_14, "str");
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, nfv_post_scope_14, "i");
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value * nfv_post_args_25[] = { nfv_post_v_24 };
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_26 = nfv_call(ctx, nfv_post_v_23, nfv_post_args_25, 1, NULL, 0);
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_27 = nfv_none(ctx);
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_28 = nfv_none(ctx);
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_29 = nfv_integer(ctx, "1");
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_30 = nfv_neg(ctx, nfv_post_v_29);
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_31 = nfv_slice(ctx, nfv_post_v_27, nfv_post_v_28, nfv_post_v_30);
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_32 = nfv_getitem(ctx, nfv_post_v_26, nfv_post_v_31);
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_value *nfv_post_v_33 = nfv_eq(ctx, nfv_post_v_21, nfv_post_v_32);
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_post_truth_22 = nfv_truth(ctx, nfv_post_v_33);
                // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
                nfv_post_v_21 = nfv_post_v_32;
            }
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            if (!nfv_post_truth_22) continue;
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            nfv_value *nfv_post_v_34 = nfv_scope_get(ctx, nfv_post_scope_14, "i");
            // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
            nfv_list_append(ctx, nfv_post_v_15, nfv_post_v_34);
        }
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value * nfv_post_args_35[] = { nfv_post_v_15 };
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_36 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_35, 1, NULL, 0);
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_value *nfv_post_v_37 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_36);
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_37);
        // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
        nfv_post_v_4 = nfv_post_v_36;
    }
    // src: HumanEval_107__r0__reference.postcondition.py:1 | assert sum(return_value) == len([i for i in range(1, n + 1) if str(i) == str(i)[::-1]])
    return nfv_post_truth_5;
}

void even_odd_palindrome_check(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    assert(even_odd_palindrome_post(ctx, input_n, return_value));
}
