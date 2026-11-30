// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_44(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_44(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    while (1) {
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_45 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_46 = nfv_next(ctx, nfv_post_v_45);
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        if (nfv_post_v_46 == NULL) return NULL;
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_46);
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_47 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_48 = nfv_integer(ctx, "2");
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_49 = nfv_mod(ctx, nfv_post_v_47, nfv_post_v_48);
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_50 = NULL;
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_51 = nfv_integer(ctx, "0");
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_post_v_50 = nfv_ne(ctx, nfv_post_v_49, nfv_post_v_51);
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        return nfv_post_v_50;
    }
}

int pluck_post(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    nfv_scope_set(ctx, scope, "arr", input_arr);
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    if (nfv_post_truth_7) {
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value * nfv_post_args_10[] = { nfv_post_v_9 };
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_11 = nfv_call(ctx, nfv_post_v_8, nfv_post_args_10, 1, NULL, 0);
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        int nfv_post_truth_12 = 1;
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        if (nfv_post_truth_12) {
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_13 = nfv_integer(ctx, "2");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_14 = nfv_eq(ctx, nfv_post_v_11, nfv_post_v_13);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_post_truth_12 = nfv_truth(ctx, nfv_post_v_14);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_post_v_11 = nfv_post_v_13;
        }
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        int nfv_post_truth_15 = nfv_post_truth_12;
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        if (nfv_post_truth_15) {
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_17 = nfv_integer(ctx, "0");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_18 = nfv_getitem(ctx, nfv_post_v_16, nfv_post_v_17);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_19 = nfv_integer(ctx, "2");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_20 = nfv_mod(ctx, nfv_post_v_18, nfv_post_v_19);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            int nfv_post_truth_21 = 1;
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            if (nfv_post_truth_21) {
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_value *nfv_post_v_22 = nfv_integer(ctx, "0");
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_value *nfv_post_v_23 = nfv_eq(ctx, nfv_post_v_20, nfv_post_v_22);
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_post_truth_21 = nfv_truth(ctx, nfv_post_v_23);
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_post_v_20 = nfv_post_v_22;
            }
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_post_truth_15 = nfv_post_truth_21;
        }
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        if (nfv_post_truth_15) {
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_25 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_26 = nfv_integer(ctx, "1");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_27 = nfv_getitem(ctx, nfv_post_v_25, nfv_post_v_26);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_28 = nfv_getitem(ctx, nfv_post_v_24, nfv_post_v_27);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            int nfv_post_truth_29 = 1;
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            if (nfv_post_truth_29) {
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_value *nfv_post_v_30 = nfv_scope_get(ctx, scope, "return_value");
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_value *nfv_post_v_31 = nfv_integer(ctx, "0");
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_value *nfv_post_v_32 = nfv_getitem(ctx, nfv_post_v_30, nfv_post_v_31);
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_value *nfv_post_v_33 = nfv_eq(ctx, nfv_post_v_28, nfv_post_v_32);
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_post_truth_29 = nfv_truth(ctx, nfv_post_v_33);
                // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
                nfv_post_v_28 = nfv_post_v_32;
            }
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_post_truth_15 = nfv_post_truth_29;
        }
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_post_truth_7 = nfv_post_truth_15;
    }
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    int nfv_post_truth_34 = nfv_post_truth_7;
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    if (!nfv_post_truth_34) {
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_value *nfv_post_v_35 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        int nfv_post_truth_36 = 1;
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        if (nfv_post_truth_36) {
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_37 = nfv_list(ctx, NULL, 0);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_38 = nfv_eq(ctx, nfv_post_v_35, nfv_post_v_37);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_post_truth_36 = nfv_truth(ctx, nfv_post_v_38);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_post_v_35 = nfv_post_v_37;
        }
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        int nfv_post_truth_39 = nfv_post_truth_36;
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        if (nfv_post_truth_39) {
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_40 = nfv_scope_get(ctx, scope, "all");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_41 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_42 = nfv_iter(ctx, nfv_post_v_41);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_scope *nfv_post_gen_scope_43 = nfv_scope_child(ctx, scope);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_scope_declare(ctx, nfv_post_gen_scope_43, "$iterator");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_scope_declare(ctx, nfv_post_gen_scope_43, "i");
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_scope_set(ctx, nfv_post_gen_scope_43, "$iterator", nfv_post_v_42);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_52 = nfv_generator(ctx, nfv_post_generator_44, nfv_post_gen_scope_43);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value * nfv_post_args_53[] = { nfv_post_v_52 };
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_value *nfv_post_v_54 = nfv_call(ctx, nfv_post_v_40, nfv_post_args_53, 1, NULL, 0);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            int nfv_post_truth_55 = nfv_truth(ctx, nfv_post_v_54);
            // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
            nfv_post_truth_39 = nfv_post_truth_55;
        }
        // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
        nfv_post_truth_34 = nfv_post_truth_39;
    }
    // src: HumanEval_68__r0__reference.postcondition.py:1 | assert isinstance(return_value, list) and (len(return_value) == 2 and return_value[0] % 2 == 0 and (arr[return_value[1]] == return_value[0])) or (return_value == [] and all((i % 2 != 0 for i in arr)))
    return nfv_post_truth_34;
}

void pluck_check(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    assert(pluck_post(ctx, input_arr, return_value));
}
