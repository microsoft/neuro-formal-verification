// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int histogram_post(nfv_context *ctx, nfv_value *input_test, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_scope_declare(ctx, scope, "test");
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_scope_set(ctx, scope, "test", input_test);
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_value *nfv_post_v_3 = nfv_getattr(ctx, nfv_post_v_2, "items");
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_scope *nfv_post_scope_5 = nfv_scope_child(ctx, scope);
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_scope_declare(ctx, nfv_post_scope_5, "key");
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_scope_declare(ctx, nfv_post_scope_5, "value");
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_value *nfv_post_v_6 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_value *nfv_post_v_7 = nfv_iter(ctx, nfv_post_v_4);
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    while (1) {
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_value *nfv_post_v_8 = nfv_next(ctx, nfv_post_v_7);
        if (nfv_post_v_8 == NULL) break;
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_unpack_check(ctx, nfv_post_v_8, 2);
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_value *nfv_post_v_9 = nfv_unpack_get(ctx, nfv_post_v_8, 0);
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_value *nfv_post_v_10 = nfv_unpack_get(ctx, nfv_post_v_8, 1);
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_scope_set(ctx, nfv_post_scope_5, "key", nfv_post_v_9);
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_scope_set(ctx, nfv_post_scope_5, "value", nfv_post_v_10);
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, nfv_post_scope_5, "isinstance");
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, nfv_post_scope_5, "key");
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, nfv_post_scope_5, "str");
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_value * nfv_post_args_14[] = { nfv_post_v_12, nfv_post_v_13 };
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_value *nfv_post_v_15 = nfv_call(ctx, nfv_post_v_11, nfv_post_args_14, 2, NULL, 0);
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_value *nfv_post_v_16 = nfv_post_v_15;
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        if (nfv_truth(ctx, nfv_post_v_16)) {
            // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
            nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, nfv_post_scope_5, "key");
            // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
            nfv_value *nfv_post_v_18 = nfv_getattr(ctx, nfv_post_v_17, "islower");
            // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
            nfv_value *nfv_post_v_19 = nfv_call(ctx, nfv_post_v_18, NULL, 0, NULL, 0);
            // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
            nfv_post_v_16 = nfv_post_v_19;
            // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
            if (nfv_truth(ctx, nfv_post_v_16)) {
                // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                nfv_value *nfv_post_v_20 = nfv_scope_get(ctx, nfv_post_scope_5, "isinstance");
                // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, nfv_post_scope_5, "value");
                // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, nfv_post_scope_5, "int");
                // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                nfv_value * nfv_post_args_23[] = { nfv_post_v_21, nfv_post_v_22 };
                // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                nfv_value *nfv_post_v_24 = nfv_call(ctx, nfv_post_v_20, nfv_post_args_23, 2, NULL, 0);
                // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                nfv_post_v_16 = nfv_post_v_24;
                // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                if (nfv_truth(ctx, nfv_post_v_16)) {
                    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                    nfv_value *nfv_post_v_25 = nfv_scope_get(ctx, nfv_post_scope_5, "value");
                    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                    nfv_value *nfv_post_v_26 = NULL;
                    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                    nfv_value *nfv_post_v_27 = nfv_scope_get(ctx, nfv_post_scope_5, "test");
                    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                    nfv_value *nfv_post_v_28 = nfv_getattr(ctx, nfv_post_v_27, "count");
                    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                    nfv_value *nfv_post_v_29 = nfv_scope_get(ctx, nfv_post_scope_5, "key");
                    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                    nfv_value * nfv_post_args_30[] = { nfv_post_v_29 };
                    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                    nfv_value *nfv_post_v_31 = nfv_call(ctx, nfv_post_v_28, nfv_post_args_30, 1, NULL, 0);
                    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                    nfv_post_v_26 = nfv_eq(ctx, nfv_post_v_25, nfv_post_v_31);
                    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
                    nfv_post_v_16 = nfv_post_v_26;
                }
            }
        }
        // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
        nfv_list_append(ctx, nfv_post_v_6, nfv_post_v_16);
    }
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_value * nfv_post_args_32[] = { nfv_post_v_6 };
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    nfv_value *nfv_post_v_33 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_32, 1, NULL, 0);
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    int nfv_post_truth_34 = nfv_truth(ctx, nfv_post_v_33);
    // src: HumanEval_111__r7__reference.postcondition.py:1 | assert all([isinstance(key, str) and key.islower() and isinstance(value, int) and (value == test.count(key)) for key, value in return_value.items()])
    return nfv_post_truth_34;
}

void histogram_check(nfv_context *ctx, nfv_value *input_test, nfv_value *return_value) {
    assert(histogram_post(ctx, input_test, return_value));
}
