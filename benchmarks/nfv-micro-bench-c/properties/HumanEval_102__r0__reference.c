// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_30(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_30(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    while (1) {
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_31 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_32 = nfv_next(ctx, nfv_post_v_31);
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        if (nfv_post_v_32 == NULL) return NULL;
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_32);
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_33 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_34 = nfv_integer(ctx, "2");
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_35 = nfv_mod(ctx, nfv_post_v_33, nfv_post_v_34);
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        int nfv_post_truth_36 = 1;
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        if (nfv_post_truth_36) {
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_37 = nfv_integer(ctx, "0");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_38 = nfv_eq(ctx, nfv_post_v_35, nfv_post_v_37);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_post_truth_36 = nfv_truth(ctx, nfv_post_v_38);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_post_v_35 = nfv_post_v_37;
        }
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        if (!nfv_post_truth_36) continue;
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_39 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_40 = NULL;
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_41 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_post_v_40 = nfv_le(ctx, nfv_post_v_39, nfv_post_v_41);
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        return nfv_post_v_40;
    }
}

int choose_num_post(nfv_context *ctx, nfv_value *input_x, nfv_value *input_y, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    nfv_scope_declare(ctx, scope, "y");
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    nfv_scope_set(ctx, scope, "x", input_x);
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    nfv_scope_set(ctx, scope, "y", input_y);
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    int nfv_post_truth_2 = 1;
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    if (nfv_post_truth_2) {
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_3 = nfv_integer(ctx, "1");
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_4 = nfv_neg(ctx, nfv_post_v_3);
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_5 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_4);
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_5);
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_post_v_1 = nfv_post_v_4;
    }
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    int nfv_post_truth_6 = nfv_post_truth_2;
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    if (!nfv_post_truth_6) {
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        int nfv_post_truth_8 = 1;
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        if (nfv_post_truth_8) {
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_10 = nfv_le(ctx, nfv_post_v_7, nfv_post_v_9);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_post_truth_8 = nfv_truth(ctx, nfv_post_v_10);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_post_v_7 = nfv_post_v_9;
        }
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        if (nfv_post_truth_8) {
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, scope, "y");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_12 = nfv_le(ctx, nfv_post_v_7, nfv_post_v_11);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_post_truth_8 = nfv_truth(ctx, nfv_post_v_12);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_post_v_7 = nfv_post_v_11;
        }
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        int nfv_post_truth_13 = nfv_post_truth_8;
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        if (nfv_post_truth_13) {
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_15 = nfv_integer(ctx, "2");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_16 = nfv_mod(ctx, nfv_post_v_14, nfv_post_v_15);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            int nfv_post_truth_17 = 1;
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            if (nfv_post_truth_17) {
                // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
                nfv_value *nfv_post_v_18 = nfv_integer(ctx, "0");
                // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
                nfv_value *nfv_post_v_19 = nfv_eq(ctx, nfv_post_v_16, nfv_post_v_18);
                // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
                nfv_post_truth_17 = nfv_truth(ctx, nfv_post_v_19);
                // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
                nfv_post_v_16 = nfv_post_v_18;
            }
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_post_truth_13 = nfv_post_truth_17;
        }
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        if (nfv_post_truth_13) {
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, scope, "all");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, scope, "range");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_23 = nfv_scope_get(ctx, scope, "y");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_24 = nfv_integer(ctx, "1");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_25 = nfv_add(ctx, nfv_post_v_23, nfv_post_v_24);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value * nfv_post_args_26[] = { nfv_post_v_22, nfv_post_v_25 };
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_27 = nfv_call(ctx, nfv_post_v_21, nfv_post_args_26, 2, NULL, 0);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_28 = nfv_iter(ctx, nfv_post_v_27);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_scope *nfv_post_gen_scope_29 = nfv_scope_child(ctx, scope);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_scope_declare(ctx, nfv_post_gen_scope_29, "$iterator");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_scope_declare(ctx, nfv_post_gen_scope_29, "i");
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_scope_set(ctx, nfv_post_gen_scope_29, "$iterator", nfv_post_v_28);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_42 = nfv_generator(ctx, nfv_post_generator_30, nfv_post_gen_scope_29);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value * nfv_post_args_43[] = { nfv_post_v_42 };
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_value *nfv_post_v_44 = nfv_call(ctx, nfv_post_v_20, nfv_post_args_43, 1, NULL, 0);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            int nfv_post_truth_45 = nfv_truth(ctx, nfv_post_v_44);
            // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
            nfv_post_truth_13 = nfv_post_truth_45;
        }
        // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
        nfv_post_truth_6 = nfv_post_truth_13;
    }
    // src: HumanEval_102__r0__reference.postcondition.py:1 | assert return_value == -1 or (x <= return_value <= y and return_value % 2 == 0 and all((i <= return_value for i in range(x, y + 1) if i % 2 == 0)))
    return nfv_post_truth_6;
}

void choose_num_check(nfv_context *ctx, nfv_value *input_x, nfv_value *input_y, nfv_value *return_value) {
    assert(choose_num_post(ctx, input_x, input_y, return_value));
}
