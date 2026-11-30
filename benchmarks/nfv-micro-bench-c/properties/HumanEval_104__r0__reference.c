// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_6(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_6(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    while (1) {
        // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "$active_0");
        // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
        if (!nfv_truth(ctx, nfv_post_v_7)) {
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "$iterator_0");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_9 = nfv_next(ctx, nfv_post_v_8);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            if (nfv_post_v_9 == NULL) {
                // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                return NULL;
            }
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_scope_set(ctx, scope, "i", nfv_post_v_9);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_10 = nfv_bool(ctx, 1);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_scope_set(ctx, scope, "$active_0", nfv_post_v_10);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, scope, "range");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "str");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value * nfv_post_args_15[] = { nfv_post_v_14 };
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_16 = nfv_call(ctx, nfv_post_v_13, nfv_post_args_15, 1, NULL, 0);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value * nfv_post_args_17[] = { nfv_post_v_16 };
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_18 = nfv_call(ctx, nfv_post_v_12, nfv_post_args_17, 1, NULL, 0);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value * nfv_post_args_19[] = { nfv_post_v_18 };
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_20 = nfv_call(ctx, nfv_post_v_11, nfv_post_args_19, 1, NULL, 0);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_21 = nfv_iter(ctx, nfv_post_v_20);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_scope_set(ctx, scope, "$iterator_1", nfv_post_v_21);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_22 = nfv_bool(ctx, 0);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_scope_set(ctx, scope, "$active_1", nfv_post_v_22);
        }
        // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
        while (1) {
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_23 = nfv_scope_get(ctx, scope, "$active_1");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            if (!nfv_truth(ctx, nfv_post_v_23)) {
                // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "$iterator_1");
                // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                nfv_value *nfv_post_v_25 = nfv_next(ctx, nfv_post_v_24);
                // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                if (nfv_post_v_25 == NULL) {
                    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                    nfv_value *nfv_post_v_26 = nfv_bool(ctx, 0);
                    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                    nfv_scope_set(ctx, scope, "$active_0", nfv_post_v_26);
                    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                    break;
                }
                // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                nfv_scope_set(ctx, scope, "j", nfv_post_v_25);
                // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                nfv_value *nfv_post_v_27 = nfv_bool(ctx, 1);
                // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
                nfv_scope_set(ctx, scope, "$active_1", nfv_post_v_27);
            }
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_28 = nfv_bool(ctx, 0);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_scope_set(ctx, scope, "$active_1", nfv_post_v_28);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_29 = nfv_scope_get(ctx, scope, "str");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_30 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value * nfv_post_args_31[] = { nfv_post_v_30 };
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_32 = nfv_call(ctx, nfv_post_v_29, nfv_post_args_31, 1, NULL, 0);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_33 = nfv_scope_get(ctx, scope, "j");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_34 = nfv_getitem(ctx, nfv_post_v_32, nfv_post_v_33);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_35 = NULL;
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_36 = nfv_string(ctx, "13579", 5);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_post_v_35 = nfv_in(ctx, nfv_post_v_34, nfv_post_v_36);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            return nfv_post_v_35;
        }
    }
}

int unique_digits_post(nfv_context *ctx, nfv_value *input_x, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_set(ctx, scope, "x", input_x);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_value *nfv_post_v_3 = nfv_iter(ctx, nfv_post_v_2);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope *nfv_post_gen_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$active_0");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$active_1");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator_0");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "$iterator_1");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "i");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_declare(ctx, nfv_post_gen_scope_4, "j");
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$iterator_0", nfv_post_v_3);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_value *nfv_post_v_5 = nfv_bool(ctx, 0);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_scope_set(ctx, nfv_post_gen_scope_4, "$active_0", nfv_post_v_5);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_value *nfv_post_v_37 = nfv_generator(ctx, nfv_post_generator_6, nfv_post_gen_scope_4);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_value * nfv_post_args_38[] = { nfv_post_v_37 };
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    nfv_value *nfv_post_v_39 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_38, 1, NULL, 0);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    int nfv_post_truth_40 = nfv_truth(ctx, nfv_post_v_39);
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    int nfv_post_truth_41 = nfv_post_truth_40;
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    if (nfv_post_truth_41) {
        // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
        nfv_value *nfv_post_v_42 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
        int nfv_post_truth_43 = 1;
        // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
        if (nfv_post_truth_43) {
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_44 = nfv_scope_get(ctx, scope, "sorted");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_45 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value * nfv_post_args_46[] = { nfv_post_v_45 };
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_47 = nfv_call(ctx, nfv_post_v_44, nfv_post_args_46, 1, NULL, 0);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_value *nfv_post_v_48 = nfv_eq(ctx, nfv_post_v_42, nfv_post_v_47);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_post_truth_43 = nfv_truth(ctx, nfv_post_v_48);
            // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
            nfv_post_v_42 = nfv_post_v_47;
        }
        // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
        nfv_post_truth_41 = nfv_post_truth_43;
    }
    // src: HumanEval_104__r0__reference.postcondition.py:1 | assert all((str(i)[j] in '13579' for i in return_value for j in range(len(str(i))))) and return_value == sorted(return_value)
    return nfv_post_truth_41;
}

void unique_digits_check(nfv_context *ctx, nfv_value *input_x, nfv_value *return_value) {
    assert(unique_digits_post(ctx, input_x, return_value));
}
