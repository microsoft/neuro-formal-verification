// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int vowels_count_post(nfv_context *ctx, nfv_value *input_s, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
    nfv_scope_set(ctx, scope, "s", input_s);
    // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
    int nfv_post_truth_2 = 1;
    // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
    if (nfv_post_truth_2) {
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_4 = nfv_getattr(ctx, nfv_post_v_3, "lower");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_4, NULL, 0, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_6 = nfv_getattr(ctx, nfv_post_v_5, "count");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_7 = nfv_string(ctx, "a", 1);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value * nfv_post_args_8[] = { nfv_post_v_7 };
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_9 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_8, 1, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_11 = nfv_getattr(ctx, nfv_post_v_10, "lower");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_12 = nfv_call(ctx, nfv_post_v_11, NULL, 0, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_13 = nfv_getattr(ctx, nfv_post_v_12, "count");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_14 = nfv_string(ctx, "e", 1);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value * nfv_post_args_15[] = { nfv_post_v_14 };
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_16 = nfv_call(ctx, nfv_post_v_13, nfv_post_args_15, 1, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_17 = nfv_add(ctx, nfv_post_v_9, nfv_post_v_16);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_19 = nfv_getattr(ctx, nfv_post_v_18, "lower");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_20 = nfv_call(ctx, nfv_post_v_19, NULL, 0, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_21 = nfv_getattr(ctx, nfv_post_v_20, "count");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_22 = nfv_string(ctx, "i", 1);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value * nfv_post_args_23[] = { nfv_post_v_22 };
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_24 = nfv_call(ctx, nfv_post_v_21, nfv_post_args_23, 1, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_25 = nfv_add(ctx, nfv_post_v_17, nfv_post_v_24);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_26 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_27 = nfv_getattr(ctx, nfv_post_v_26, "lower");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_28 = nfv_call(ctx, nfv_post_v_27, NULL, 0, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_29 = nfv_getattr(ctx, nfv_post_v_28, "count");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_30 = nfv_string(ctx, "o", 1);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value * nfv_post_args_31[] = { nfv_post_v_30 };
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_32 = nfv_call(ctx, nfv_post_v_29, nfv_post_args_31, 1, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_33 = nfv_add(ctx, nfv_post_v_25, nfv_post_v_32);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_34 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_35 = nfv_getattr(ctx, nfv_post_v_34, "lower");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_36 = nfv_call(ctx, nfv_post_v_35, NULL, 0, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_37 = nfv_getattr(ctx, nfv_post_v_36, "count");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_38 = nfv_string(ctx, "u", 1);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value * nfv_post_args_39[] = { nfv_post_v_38 };
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_40 = nfv_call(ctx, nfv_post_v_37, nfv_post_args_39, 1, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_41 = nfv_add(ctx, nfv_post_v_33, nfv_post_v_40);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_42 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_43 = nfv_getattr(ctx, nfv_post_v_42, "lower");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_44 = nfv_call(ctx, nfv_post_v_43, NULL, 0, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_45 = nfv_getattr(ctx, nfv_post_v_44, "endswith");
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_46 = nfv_string(ctx, "y", 1);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value * nfv_post_args_47[] = { nfv_post_v_46 };
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_48 = nfv_call(ctx, nfv_post_v_45, nfv_post_args_47, 1, NULL, 0);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        int nfv_post_truth_49 = nfv_truth(ctx, nfv_post_v_48);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_50 = NULL;
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        if (nfv_post_truth_49) {
            // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
            nfv_value *nfv_post_v_51 = nfv_integer(ctx, "1");
            // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
            nfv_post_v_50 = nfv_post_v_51;
        } else {
            // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
            nfv_value *nfv_post_v_52 = nfv_integer(ctx, "0");
            // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
            nfv_post_v_50 = nfv_post_v_52;
        }
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_53 = nfv_add(ctx, nfv_post_v_41, nfv_post_v_50);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_value *nfv_post_v_54 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_53);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_54);
        // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
        nfv_post_v_1 = nfv_post_v_53;
    }
    // src: HumanEval_64__r0__reference.postcondition.py:1 | assert return_value == s.lower().count('a') + s.lower().count('e') + s.lower().count('i') + s.lower().count('o') + s.lower().count('u') + (1 if s.lower().endswith('y') else 0)
    return nfv_post_truth_2;
}

void vowels_count_check(nfv_context *ctx, nfv_value *input_s, nfv_value *return_value) {
    assert(vowels_count_post(ctx, input_s, return_value));
}
