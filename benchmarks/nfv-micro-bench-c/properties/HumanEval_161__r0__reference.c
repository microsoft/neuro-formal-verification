// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_8(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_8(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    while (1) {
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_value *nfv_post_v_10 = nfv_next(ctx, nfv_post_v_9);
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        if (nfv_post_v_10 == NULL) return NULL;
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_unpack_check(ctx, nfv_post_v_10, 2);
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_value *nfv_post_v_11 = nfv_unpack_get(ctx, nfv_post_v_10, 0);
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_value *nfv_post_v_12 = nfv_unpack_get(ctx, nfv_post_v_10, 1);
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_scope_set(ctx, scope, "i", nfv_post_v_11);
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_scope_set(ctx, scope, "ch", nfv_post_v_12);
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_value *nfv_post_v_14 = nfv_getattr(ctx, nfv_post_v_13, "isalpha");
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_value *nfv_post_v_15 = nfv_call(ctx, nfv_post_v_14, NULL, 0, NULL, 0);
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_value *nfv_post_v_16 = nfv_post_v_15;
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        if (nfv_truth(ctx, nfv_post_v_16)) {
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_18 = nfv_getattr(ctx, nfv_post_v_17, "swapcase");
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_19 = nfv_call(ctx, nfv_post_v_18, NULL, 0, NULL, 0);
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_20 = NULL;
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_21 = nfv_scope_get(ctx, scope, "s");
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_23 = nfv_getitem(ctx, nfv_post_v_21, nfv_post_v_22);
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_post_v_20 = nfv_eq(ctx, nfv_post_v_19, nfv_post_v_23);
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_post_v_16 = nfv_post_v_20;
        }
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        nfv_value *nfv_post_v_24 = nfv_post_v_16;
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        if (!nfv_truth(ctx, nfv_post_v_24)) {
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_25 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_26 = nfv_getattr(ctx, nfv_post_v_25, "isalpha");
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_27 = nfv_call(ctx, nfv_post_v_26, NULL, 0, NULL, 0);
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_28 = nfv_not(ctx, nfv_post_v_27);
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_value *nfv_post_v_29 = nfv_post_v_28;
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            if (nfv_truth(ctx, nfv_post_v_29)) {
                // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                nfv_value *nfv_post_v_30 = nfv_scope_get(ctx, scope, "ch");
                // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                nfv_value *nfv_post_v_31 = NULL;
                // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                nfv_value *nfv_post_v_32 = nfv_scope_get(ctx, scope, "s");
                // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                nfv_value *nfv_post_v_33 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                nfv_value *nfv_post_v_34 = nfv_getitem(ctx, nfv_post_v_32, nfv_post_v_33);
                // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                nfv_post_v_31 = nfv_eq(ctx, nfv_post_v_30, nfv_post_v_34);
                // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                nfv_value *nfv_post_v_35 = nfv_post_v_31;
                // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                if (!nfv_truth(ctx, nfv_post_v_35)) {
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_value *nfv_post_v_36 = nfv_scope_get(ctx, scope, "ch");
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_value *nfv_post_v_37 = NULL;
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_value *nfv_post_v_38 = nfv_scope_get(ctx, scope, "s");
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_value *nfv_post_v_39 = nfv_scope_get(ctx, scope, "i");
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_value *nfv_post_v_40 = nfv_integer(ctx, "1");
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_value *nfv_post_v_41 = nfv_add(ctx, nfv_post_v_39, nfv_post_v_40);
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_value *nfv_post_v_42 = nfv_neg(ctx, nfv_post_v_41);
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_value *nfv_post_v_43 = nfv_getitem(ctx, nfv_post_v_38, nfv_post_v_42);
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_post_v_37 = nfv_eq(ctx, nfv_post_v_36, nfv_post_v_43);
                    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                    nfv_post_v_35 = nfv_post_v_37;
                }
                // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
                nfv_post_v_29 = nfv_post_v_35;
            }
            // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
            nfv_post_v_24 = nfv_post_v_29;
        }
        // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
        return nfv_post_v_24;
    }
}

int solve_post(nfv_context *ctx, nfv_value *input_s, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_scope_set(ctx, scope, "s", input_s);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "enumerate");
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_value * nfv_post_args_4[] = { nfv_post_v_3 };
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_4, 1, NULL, 0);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_value *nfv_post_v_6 = nfv_iter(ctx, nfv_post_v_5);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_scope *nfv_post_gen_scope_7 = nfv_scope_child(ctx, scope);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_scope_declare(ctx, nfv_post_gen_scope_7, "$iterator");
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_scope_declare(ctx, nfv_post_gen_scope_7, "ch");
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_scope_declare(ctx, nfv_post_gen_scope_7, "i");
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_scope_set(ctx, nfv_post_gen_scope_7, "$iterator", nfv_post_v_6);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_value *nfv_post_v_44 = nfv_generator(ctx, nfv_post_generator_8, nfv_post_gen_scope_7);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_value * nfv_post_args_45[] = { nfv_post_v_44 };
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    nfv_value *nfv_post_v_46 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_45, 1, NULL, 0);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    int nfv_post_truth_47 = nfv_truth(ctx, nfv_post_v_46);
    // src: HumanEval_161__r0__reference.postcondition.py:1 | assert all((ch.isalpha() and ch.swapcase() == s[i] or (not ch.isalpha() and (ch == s[i] or ch == s[-(i + 1)])) for i, ch in enumerate(return_value)))
    return nfv_post_truth_47;
}

void solve_check(nfv_context *ctx, nfv_value *input_s, nfv_value *return_value) {
    assert(solve_post(ctx, input_s, return_value));
}
