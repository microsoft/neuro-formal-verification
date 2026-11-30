// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int search_post(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
    nfv_scope_set(ctx, scope, "lst", input_lst);
    // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
    int nfv_post_truth_2 = 1;
    // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
    if (nfv_post_truth_2) {
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "max");
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "set");
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "lst");
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value * nfv_post_args_6[] = { nfv_post_v_5 };
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_7 = nfv_call(ctx, nfv_post_v_4, nfv_post_args_6, 1, NULL, 0);
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_scope *nfv_post_scope_8 = nfv_scope_child(ctx, scope);
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_scope_declare(ctx, nfv_post_scope_8, "num");
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_9 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_10 = nfv_iter(ctx, nfv_post_v_7);
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        while (1) {
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            nfv_value *nfv_post_v_11 = nfv_next(ctx, nfv_post_v_10);
            if (nfv_post_v_11 == NULL) break;
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            nfv_scope_set(ctx, nfv_post_scope_8, "num", nfv_post_v_11);
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, nfv_post_scope_8, "lst");
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            nfv_value *nfv_post_v_13 = nfv_getattr(ctx, nfv_post_v_12, "count");
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, nfv_post_scope_8, "num");
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            nfv_value * nfv_post_args_15[] = { nfv_post_v_14 };
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            nfv_value *nfv_post_v_16 = nfv_call(ctx, nfv_post_v_13, nfv_post_args_15, 1, NULL, 0);
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            int nfv_post_truth_17 = 1;
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            if (nfv_post_truth_17) {
                // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
                nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, nfv_post_scope_8, "num");
                // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
                nfv_value *nfv_post_v_19 = nfv_ge(ctx, nfv_post_v_16, nfv_post_v_18);
                // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
                nfv_post_truth_17 = nfv_truth(ctx, nfv_post_v_19);
                // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
                nfv_post_v_16 = nfv_post_v_18;
            }
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            if (!nfv_post_truth_17) continue;
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, nfv_post_scope_8, "num");
            // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
            nfv_list_append(ctx, nfv_post_v_9, nfv_post_v_20);
        }
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_21 = nfv_integer(ctx, "1");
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_22 = nfv_neg(ctx, nfv_post_v_21);
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value * nfv_post_args_23[] = { nfv_post_v_9, nfv_post_v_22 };
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        const char * nfv_post_args_24[] = { "default" };
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_25 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_23, 1, nfv_post_args_24, 1);
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_value *nfv_post_v_26 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_25);
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_26);
        // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
        nfv_post_v_1 = nfv_post_v_25;
    }
    // src: HumanEval_69__r1__reference.postcondition.py:1 | assert return_value == max([num for num in set(lst) if lst.count(num) >= num], default=-1)
    return nfv_post_truth_2;
}

void search_check(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    assert(search_post(ctx, input_lst, return_value));
}
