// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    while (1) {
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_15 = nfv_next(ctx, nfv_post_v_14);
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        if (nfv_post_v_15 == NULL) return NULL;
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_15);
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_18 = nfv_getitem(ctx, nfv_post_v_16, nfv_post_v_17);
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_19 = nfv_integer(ctx, "0");
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_20 = nfv_getitem(ctx, nfv_post_v_18, nfv_post_v_19);
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_21 = NULL;
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_23 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_24 = nfv_integer(ctx, "1");
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_25 = nfv_add(ctx, nfv_post_v_23, nfv_post_v_24);
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_26 = nfv_getitem(ctx, nfv_post_v_22, nfv_post_v_25);
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_27 = nfv_integer(ctx, "0");
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_28 = nfv_getitem(ctx, nfv_post_v_26, nfv_post_v_27);
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_post_v_21 = nfv_lt(ctx, nfv_post_v_20, nfv_post_v_28);
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_29 = nfv_post_v_21;
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        if (!nfv_truth(ctx, nfv_post_v_29)) {
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_30 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_31 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_32 = nfv_getitem(ctx, nfv_post_v_30, nfv_post_v_31);
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_33 = nfv_integer(ctx, "0");
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_34 = nfv_getitem(ctx, nfv_post_v_32, nfv_post_v_33);
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_35 = NULL;
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_36 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_37 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_38 = nfv_integer(ctx, "1");
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_39 = nfv_add(ctx, nfv_post_v_37, nfv_post_v_38);
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_40 = nfv_getitem(ctx, nfv_post_v_36, nfv_post_v_39);
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_41 = nfv_integer(ctx, "0");
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_42 = nfv_getitem(ctx, nfv_post_v_40, nfv_post_v_41);
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_post_v_35 = nfv_eq(ctx, nfv_post_v_34, nfv_post_v_42);
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_43 = nfv_post_v_35;
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            if (nfv_truth(ctx, nfv_post_v_43)) {
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_44 = nfv_scope_get(ctx, scope, "return_value");
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_45 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_46 = nfv_getitem(ctx, nfv_post_v_44, nfv_post_v_45);
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_47 = nfv_integer(ctx, "1");
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_48 = nfv_getitem(ctx, nfv_post_v_46, nfv_post_v_47);
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_49 = NULL;
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_50 = nfv_scope_get(ctx, scope, "return_value");
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_51 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_52 = nfv_integer(ctx, "1");
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_53 = nfv_add(ctx, nfv_post_v_51, nfv_post_v_52);
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_54 = nfv_getitem(ctx, nfv_post_v_50, nfv_post_v_53);
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_55 = nfv_integer(ctx, "1");
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_56 = nfv_getitem(ctx, nfv_post_v_54, nfv_post_v_55);
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_post_v_49 = nfv_ge(ctx, nfv_post_v_48, nfv_post_v_56);
                // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
                nfv_post_v_43 = nfv_post_v_49;
            }
            // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
            nfv_post_v_29 = nfv_post_v_43;
        }
        // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
        return nfv_post_v_29;
    }
}

int get_row_post(nfv_context *ctx, nfv_value *input_lst, nfv_value *input_x, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope_set(ctx, scope, "lst", input_lst);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope_set(ctx, scope, "x", input_x);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value * nfv_post_args_5[] = { nfv_post_v_4 };
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_5, 1, NULL, 0);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_7 = nfv_integer(ctx, "1");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_8 = nfv_sub(ctx, nfv_post_v_6, nfv_post_v_7);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value * nfv_post_args_9[] = { nfv_post_v_8 };
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_10 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_9, 1, NULL, 0);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_11 = nfv_iter(ctx, nfv_post_v_10);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope *nfv_post_gen_scope_12 = nfv_scope_child(ctx, scope);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope_declare(ctx, nfv_post_gen_scope_12, "$iterator");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope_declare(ctx, nfv_post_gen_scope_12, "i");
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_scope_set(ctx, nfv_post_gen_scope_12, "$iterator", nfv_post_v_11);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_57 = nfv_generator(ctx, nfv_post_generator_13, nfv_post_gen_scope_12);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value * nfv_post_args_58[] = { nfv_post_v_57 };
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_59 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_58, 1, NULL, 0);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    int nfv_post_truth_60 = nfv_truth(ctx, nfv_post_v_59);
    // src: HumanEval_87__r0__reference.postcondition.py:1 | assert all((return_value[i][0] < return_value[i + 1][0] or (return_value[i][0] == return_value[i + 1][0] and return_value[i][1] >= return_value[i + 1][1]) for i in range(len(return_value) - 1)))
    return nfv_post_truth_60;
}

void get_row_check(nfv_context *ctx, nfv_value *input_lst, nfv_value *input_x, nfv_value *return_value) {
    assert(get_row_post(ctx, input_lst, input_x, return_value));
}
