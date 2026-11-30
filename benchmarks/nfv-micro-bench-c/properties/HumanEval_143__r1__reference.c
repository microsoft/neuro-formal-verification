// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_7(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_7(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    while (1) {
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_value *nfv_post_v_9 = nfv_next(ctx, nfv_post_v_8);
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        if (nfv_post_v_9 == NULL) return NULL;
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_scope_set(ctx, scope, "word", nfv_post_v_9);
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_value *nfv_post_v_11 = NULL;
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "sentence");
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_value *nfv_post_v_13 = nfv_getattr(ctx, nfv_post_v_12, "split");
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_value *nfv_post_v_14 = nfv_call(ctx, nfv_post_v_13, NULL, 0, NULL, 0);
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_post_v_11 = nfv_in(ctx, nfv_post_v_10, nfv_post_v_14);
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        nfv_value *nfv_post_v_15 = nfv_post_v_11;
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        if (nfv_truth(ctx, nfv_post_v_15)) {
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value * nfv_post_args_18[] = { nfv_post_v_17 };
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_19 = nfv_call(ctx, nfv_post_v_16, nfv_post_args_18, 1, NULL, 0);
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_20 = NULL;
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_21 = nfv_integer(ctx, "2");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_22 = nfv_integer(ctx, "3");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_23 = nfv_integer(ctx, "5");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_24 = nfv_integer(ctx, "7");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_25 = nfv_integer(ctx, "11");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_26 = nfv_integer(ctx, "13");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_27 = nfv_integer(ctx, "17");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_28 = nfv_integer(ctx, "19");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_29 = nfv_integer(ctx, "23");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_30 = nfv_integer(ctx, "29");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_31 = nfv_integer(ctx, "31");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_32 = nfv_integer(ctx, "37");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_33 = nfv_integer(ctx, "41");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_34 = nfv_integer(ctx, "43");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_35 = nfv_integer(ctx, "47");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_36 = nfv_integer(ctx, "53");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_37 = nfv_integer(ctx, "59");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_38 = nfv_integer(ctx, "61");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_39 = nfv_integer(ctx, "67");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_40 = nfv_integer(ctx, "71");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_41 = nfv_integer(ctx, "73");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_42 = nfv_integer(ctx, "79");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_43 = nfv_integer(ctx, "83");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_44 = nfv_integer(ctx, "89");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_45 = nfv_integer(ctx, "97");
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value * nfv_post_args_46[] = { nfv_post_v_21, nfv_post_v_22, nfv_post_v_23, nfv_post_v_24, nfv_post_v_25, nfv_post_v_26, nfv_post_v_27, nfv_post_v_28, nfv_post_v_29, nfv_post_v_30, nfv_post_v_31, nfv_post_v_32, nfv_post_v_33, nfv_post_v_34, nfv_post_v_35, nfv_post_v_36, nfv_post_v_37, nfv_post_v_38, nfv_post_v_39, nfv_post_v_40, nfv_post_v_41, nfv_post_v_42, nfv_post_v_43, nfv_post_v_44, nfv_post_v_45 };
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_value *nfv_post_v_47 = nfv_list(ctx, nfv_post_args_46, 25);
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_post_v_20 = nfv_in(ctx, nfv_post_v_19, nfv_post_v_47);
            // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
            nfv_post_v_15 = nfv_post_v_20;
        }
        // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
        return nfv_post_v_15;
    }
}

int words_in_sentence_post(nfv_context *ctx, nfv_value *input_sentence, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_scope_declare(ctx, scope, "sentence");
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_scope_set(ctx, scope, "sentence", input_sentence);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_value *nfv_post_v_3 = nfv_getattr(ctx, nfv_post_v_2, "split");
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_value *nfv_post_v_5 = nfv_iter(ctx, nfv_post_v_4);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_scope *nfv_post_gen_scope_6 = nfv_scope_child(ctx, scope);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_scope_declare(ctx, nfv_post_gen_scope_6, "$iterator");
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_scope_declare(ctx, nfv_post_gen_scope_6, "word");
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_scope_set(ctx, nfv_post_gen_scope_6, "$iterator", nfv_post_v_5);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_value *nfv_post_v_48 = nfv_generator(ctx, nfv_post_generator_7, nfv_post_gen_scope_6);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_value * nfv_post_args_49[] = { nfv_post_v_48 };
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    nfv_value *nfv_post_v_50 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_49, 1, NULL, 0);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    int nfv_post_truth_51 = nfv_truth(ctx, nfv_post_v_50);
    // src: HumanEval_143__r1__reference.postcondition.py:1 | assert all((word in sentence.split() and len(word) in [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97] for word in return_value.split()))
    return nfv_post_truth_51;
}

void words_in_sentence_check(nfv_context *ctx, nfv_value *input_sentence, nfv_value *return_value) {
    assert(words_in_sentence_post(ctx, input_sentence, return_value));
}
