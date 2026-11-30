// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int exchange_post(nfv_context *ctx, nfv_value *input_lst1, nfv_value *input_lst2, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_scope_declare(ctx, scope, "lst1");
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_scope_declare(ctx, scope, "lst2");
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_scope_set(ctx, scope, "lst1", input_lst1);
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_scope_set(ctx, scope, "lst2", input_lst2);
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_value *nfv_post_v_2 = NULL;
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_value *nfv_post_v_3 = nfv_string(ctx, "YES", 3);
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    nfv_post_v_2 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_3);
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    int nfv_post_truth_4 = 1;
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    if (nfv_post_truth_4) {
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "lst1");
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_scope *nfv_post_scope_7 = nfv_scope_child(ctx, scope);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_scope_declare(ctx, nfv_post_scope_7, "num");
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_8 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_9 = nfv_iter(ctx, nfv_post_v_6);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        while (1) {
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_10 = nfv_next(ctx, nfv_post_v_9);
            if (nfv_post_v_10 == NULL) break;
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_scope_set(ctx, nfv_post_scope_7, "num", nfv_post_v_10);
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, nfv_post_scope_7, "num");
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_12 = nfv_integer(ctx, "2");
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_13 = nfv_mod(ctx, nfv_post_v_11, nfv_post_v_12);
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            int nfv_post_truth_14 = 1;
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            if (nfv_post_truth_14) {
                // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
                nfv_value *nfv_post_v_15 = nfv_integer(ctx, "0");
                // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
                nfv_value *nfv_post_v_16 = nfv_ne(ctx, nfv_post_v_13, nfv_post_v_15);
                // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
                nfv_post_truth_14 = nfv_truth(ctx, nfv_post_v_16);
                // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
                nfv_post_v_13 = nfv_post_v_15;
            }
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            if (!nfv_post_truth_14) continue;
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, nfv_post_scope_7, "num");
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_list_append(ctx, nfv_post_v_8, nfv_post_v_17);
        }
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value * nfv_post_args_18[] = { nfv_post_v_8 };
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_19 = nfv_call(ctx, nfv_post_v_5, nfv_post_args_18, 1, NULL, 0);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_20 = NULL;
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "lst2");
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_scope *nfv_post_scope_23 = nfv_scope_child(ctx, scope);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_scope_declare(ctx, nfv_post_scope_23, "num");
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_24 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_25 = nfv_iter(ctx, nfv_post_v_22);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        while (1) {
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_26 = nfv_next(ctx, nfv_post_v_25);
            if (nfv_post_v_26 == NULL) break;
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_scope_set(ctx, nfv_post_scope_23, "num", nfv_post_v_26);
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_27 = nfv_scope_get(ctx, nfv_post_scope_23, "num");
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_28 = nfv_integer(ctx, "2");
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_29 = nfv_mod(ctx, nfv_post_v_27, nfv_post_v_28);
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            int nfv_post_truth_30 = 1;
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            if (nfv_post_truth_30) {
                // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
                nfv_value *nfv_post_v_31 = nfv_integer(ctx, "0");
                // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
                nfv_value *nfv_post_v_32 = nfv_eq(ctx, nfv_post_v_29, nfv_post_v_31);
                // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
                nfv_post_truth_30 = nfv_truth(ctx, nfv_post_v_32);
                // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
                nfv_post_v_29 = nfv_post_v_31;
            }
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            if (!nfv_post_truth_30) continue;
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_value *nfv_post_v_33 = nfv_scope_get(ctx, nfv_post_scope_23, "num");
            // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
            nfv_list_append(ctx, nfv_post_v_24, nfv_post_v_33);
        }
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value * nfv_post_args_34[] = { nfv_post_v_24 };
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_35 = nfv_call(ctx, nfv_post_v_21, nfv_post_args_34, 1, NULL, 0);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_post_v_20 = nfv_le(ctx, nfv_post_v_19, nfv_post_v_35);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_value *nfv_post_v_36 = nfv_eq(ctx, nfv_post_v_2, nfv_post_v_20);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_post_truth_4 = nfv_truth(ctx, nfv_post_v_36);
        // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
        nfv_post_v_2 = nfv_post_v_20;
    }
    // src: HumanEval_110__r4__reference.postcondition.py:1 | assert (return_value == 'YES') == (len([num for num in lst1 if num % 2 != 0]) <= len([num for num in lst2 if num % 2 == 0]))
    return nfv_post_truth_4;
}

void exchange_check(nfv_context *ctx, nfv_value *input_lst1, nfv_value *input_lst2, nfv_value *return_value) {
    assert(exchange_post(ctx, input_lst1, input_lst2, return_value));
}
