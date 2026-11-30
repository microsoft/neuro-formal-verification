// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    while (1) {
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_15 = nfv_next(ctx, nfv_post_v_14);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        if (nfv_post_v_15 == NULL) return NULL;
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_15);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "bin");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_19 = nfv_getitem(ctx, nfv_post_v_17, nfv_post_v_18);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value * nfv_post_args_20[] = { nfv_post_v_19 };
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_21 = nfv_call(ctx, nfv_post_v_16, nfv_post_args_20, 1, NULL, 0);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_22 = nfv_getattr(ctx, nfv_post_v_21, "count");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_23 = nfv_string(ctx, "1", 1);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value * nfv_post_args_24[] = { nfv_post_v_23 };
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_25 = nfv_call(ctx, nfv_post_v_22, nfv_post_args_24, 1, NULL, 0);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_26 = NULL;
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_27 = nfv_scope_get(ctx, scope, "bin");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_28 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_29 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_30 = nfv_integer(ctx, "1");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_31 = nfv_add(ctx, nfv_post_v_29, nfv_post_v_30);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_32 = nfv_getitem(ctx, nfv_post_v_28, nfv_post_v_31);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value * nfv_post_args_33[] = { nfv_post_v_32 };
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_34 = nfv_call(ctx, nfv_post_v_27, nfv_post_args_33, 1, NULL, 0);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_35 = nfv_getattr(ctx, nfv_post_v_34, "count");
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_36 = nfv_string(ctx, "1", 1);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value * nfv_post_args_37[] = { nfv_post_v_36 };
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_38 = nfv_call(ctx, nfv_post_v_35, nfv_post_args_37, 1, NULL, 0);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_post_v_26 = nfv_le(ctx, nfv_post_v_25, nfv_post_v_38);
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        nfv_value *nfv_post_v_39 = nfv_post_v_26;
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        if (nfv_truth(ctx, nfv_post_v_39)) {
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_40 = nfv_scope_get(ctx, scope, "bin");
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_41 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_42 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_43 = nfv_getitem(ctx, nfv_post_v_41, nfv_post_v_42);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value * nfv_post_args_44[] = { nfv_post_v_43 };
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_45 = nfv_call(ctx, nfv_post_v_40, nfv_post_args_44, 1, NULL, 0);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_46 = nfv_getattr(ctx, nfv_post_v_45, "count");
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_47 = nfv_string(ctx, "1", 1);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value * nfv_post_args_48[] = { nfv_post_v_47 };
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_49 = nfv_call(ctx, nfv_post_v_46, nfv_post_args_48, 1, NULL, 0);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_50 = NULL;
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_51 = nfv_scope_get(ctx, scope, "bin");
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_52 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_53 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_54 = nfv_integer(ctx, "1");
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_55 = nfv_add(ctx, nfv_post_v_53, nfv_post_v_54);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_56 = nfv_getitem(ctx, nfv_post_v_52, nfv_post_v_55);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value * nfv_post_args_57[] = { nfv_post_v_56 };
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_58 = nfv_call(ctx, nfv_post_v_51, nfv_post_args_57, 1, NULL, 0);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_59 = nfv_getattr(ctx, nfv_post_v_58, "count");
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_60 = nfv_string(ctx, "1", 1);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value * nfv_post_args_61[] = { nfv_post_v_60 };
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_62 = nfv_call(ctx, nfv_post_v_59, nfv_post_args_61, 1, NULL, 0);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_post_v_50 = nfv_ne(ctx, nfv_post_v_49, nfv_post_v_62);
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_value *nfv_post_v_63 = nfv_post_v_50;
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            if (!nfv_truth(ctx, nfv_post_v_63)) {
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_64 = nfv_scope_get(ctx, scope, "return_value");
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_65 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_66 = nfv_getitem(ctx, nfv_post_v_64, nfv_post_v_65);
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_67 = NULL;
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_68 = nfv_scope_get(ctx, scope, "return_value");
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_69 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_70 = nfv_integer(ctx, "1");
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_71 = nfv_add(ctx, nfv_post_v_69, nfv_post_v_70);
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_value *nfv_post_v_72 = nfv_getitem(ctx, nfv_post_v_68, nfv_post_v_71);
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_post_v_67 = nfv_le(ctx, nfv_post_v_66, nfv_post_v_72);
                // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
                nfv_post_v_63 = nfv_post_v_67;
            }
            // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
            nfv_post_v_39 = nfv_post_v_63;
        }
        // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
        return nfv_post_v_39;
    }
}

int sort_array_post(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_scope_set(ctx, scope, "arr", input_arr);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value * nfv_post_args_5[] = { nfv_post_v_4 };
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_5, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_7 = nfv_integer(ctx, "1");
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_8 = nfv_sub(ctx, nfv_post_v_6, nfv_post_v_7);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value * nfv_post_args_9[] = { nfv_post_v_8 };
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_10 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_9, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_11 = nfv_iter(ctx, nfv_post_v_10);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_scope *nfv_post_gen_scope_12 = nfv_scope_child(ctx, scope);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_scope_declare(ctx, nfv_post_gen_scope_12, "$iterator");
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_scope_declare(ctx, nfv_post_gen_scope_12, "i");
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_scope_set(ctx, nfv_post_gen_scope_12, "$iterator", nfv_post_v_11);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_73 = nfv_generator(ctx, nfv_post_generator_13, nfv_post_gen_scope_12);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value * nfv_post_args_74[] = { nfv_post_v_73 };
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    nfv_value *nfv_post_v_75 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_74, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    int nfv_post_truth_76 = nfv_truth(ctx, nfv_post_v_75);
    // src: HumanEval_116__r8__reference.postcondition.py:1 | assert all((bin(return_value[i]).count('1') <= bin(return_value[i + 1]).count('1') and (bin(return_value[i]).count('1') != bin(return_value[i + 1]).count('1') or return_value[i] <= return_value[i + 1]) for i in range(len(return_value) - 1)))
    return nfv_post_truth_76;
}

void sort_array_check(nfv_context *ctx, nfv_value *input_arr, nfv_value *return_value) {
    assert(sort_array_post(ctx, input_arr, return_value));
}
