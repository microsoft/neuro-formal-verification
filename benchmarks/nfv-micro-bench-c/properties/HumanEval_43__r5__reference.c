// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    while (1) {
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "$active_0");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        if (!nfv_truth(ctx, nfv_post_v_14)) {
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "$iterator_0");
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_16 = nfv_next(ctx, nfv_post_v_15);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            if (nfv_post_v_16 == NULL) {
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                return NULL;
            }
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_unpack_check(ctx, nfv_post_v_16, 2);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_17 = nfv_unpack_get(ctx, nfv_post_v_16, 0);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_18 = nfv_unpack_get(ctx, nfv_post_v_16, 1);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_scope_set(ctx, scope, "i", nfv_post_v_17);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_scope_set(ctx, scope, "x", nfv_post_v_18);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_19 = nfv_bool(ctx, 1);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_scope_set(ctx, scope, "$active_0", nfv_post_v_19);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, scope, "enumerate");
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, scope, "l");
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value * nfv_post_args_22[] = { nfv_post_v_21 };
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_23 = nfv_call(ctx, nfv_post_v_20, nfv_post_args_22, 1, NULL, 0);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_24 = nfv_iter(ctx, nfv_post_v_23);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_scope_set(ctx, scope, "$iterator_1", nfv_post_v_24);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_25 = nfv_bool(ctx, 0);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_scope_set(ctx, scope, "$active_1", nfv_post_v_25);
        }
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        while (1) {
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_26 = nfv_scope_get(ctx, scope, "$active_1");
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            if (!nfv_truth(ctx, nfv_post_v_26)) {
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_value *nfv_post_v_27 = nfv_scope_get(ctx, scope, "$iterator_1");
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_value *nfv_post_v_28 = nfv_next(ctx, nfv_post_v_27);
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                if (nfv_post_v_28 == NULL) {
                    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                    nfv_value *nfv_post_v_29 = nfv_bool(ctx, 0);
                    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                    nfv_scope_set(ctx, scope, "$active_0", nfv_post_v_29);
                    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                    break;
                }
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_unpack_check(ctx, nfv_post_v_28, 2);
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_value *nfv_post_v_30 = nfv_unpack_get(ctx, nfv_post_v_28, 0);
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_value *nfv_post_v_31 = nfv_unpack_get(ctx, nfv_post_v_28, 1);
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_scope_set(ctx, scope, "j", nfv_post_v_30);
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_scope_set(ctx, scope, "y", nfv_post_v_31);
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_value *nfv_post_v_32 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                int nfv_post_truth_33 = 1;
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                if (nfv_post_truth_33) {
                    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                    nfv_value *nfv_post_v_34 = nfv_scope_get(ctx, scope, "j");
                    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                    nfv_value *nfv_post_v_35 = nfv_ne(ctx, nfv_post_v_32, nfv_post_v_34);
                    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                    nfv_post_truth_33 = nfv_truth(ctx, nfv_post_v_35);
                    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                    nfv_post_v_32 = nfv_post_v_34;
                }
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                if (!nfv_post_truth_33) continue;
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_value *nfv_post_v_36 = nfv_bool(ctx, 1);
                // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
                nfv_scope_set(ctx, scope, "$active_1", nfv_post_v_36);
            }
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_37 = nfv_bool(ctx, 0);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_scope_set(ctx, scope, "$active_1", nfv_post_v_37);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_38 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_39 = nfv_scope_get(ctx, scope, "y");
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_40 = nfv_add(ctx, nfv_post_v_38, nfv_post_v_39);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_41 = NULL;
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_value *nfv_post_v_42 = nfv_integer(ctx, "0");
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            nfv_post_v_41 = nfv_eq(ctx, nfv_post_v_40, nfv_post_v_42);
            // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
            return nfv_post_v_41;
        }
    }
}

int pairs_sum_to_zero_post(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    nfv_scope_set(ctx, scope, "l", input_l);
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    int nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_1);
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    int nfv_post_truth_3 = !nfv_post_truth_2;
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    int nfv_post_truth_4 = nfv_post_truth_3;
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    if (!nfv_post_truth_4) {
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "any");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "enumerate");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value * nfv_post_args_8[] = { nfv_post_v_7 };
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value *nfv_post_v_9 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_8, 1, NULL, 0);
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value *nfv_post_v_10 = nfv_iter(ctx, nfv_post_v_9);
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope *nfv_post_gen_scope_11 = nfv_scope_child(ctx, scope);
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "$active_0");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "$active_1");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "$iterator_0");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "$iterator_1");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "i");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "j");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "x");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_declare(ctx, nfv_post_gen_scope_11, "y");
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_set(ctx, nfv_post_gen_scope_11, "$iterator_0", nfv_post_v_10);
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value *nfv_post_v_12 = nfv_bool(ctx, 0);
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_scope_set(ctx, nfv_post_gen_scope_11, "$active_0", nfv_post_v_12);
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value *nfv_post_v_43 = nfv_generator(ctx, nfv_post_generator_13, nfv_post_gen_scope_11);
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value * nfv_post_args_44[] = { nfv_post_v_43 };
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_value *nfv_post_v_45 = nfv_call(ctx, nfv_post_v_5, nfv_post_args_44, 1, NULL, 0);
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        int nfv_post_truth_46 = nfv_truth(ctx, nfv_post_v_45);
        // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
        nfv_post_truth_4 = nfv_post_truth_46;
    }
    // src: HumanEval_43__r5__reference.postcondition.py:1 | assert not return_value or any((x + y == 0 for i, x in enumerate(l) for j, y in enumerate(l) if i != j))
    return nfv_post_truth_4;
}

void pairs_sum_to_zero_check(nfv_context *ctx, nfv_value *input_l, nfv_value *return_value) {
    assert(pairs_sum_to_zero_post(ctx, input_l, return_value));
}
