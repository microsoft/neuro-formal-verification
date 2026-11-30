// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_21(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_21(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    while (1) {
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_23 = nfv_next(ctx, nfv_post_v_22);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        if (nfv_post_v_23 == NULL) return NULL;
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_scope_set(ctx, scope, "ch", nfv_post_v_23);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_25 = NULL;
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_26 = nfv_string(ctx, "01", 2);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_post_v_25 = nfv_in(ctx, nfv_post_v_24, nfv_post_v_26);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        return nfv_post_v_25;
    }
}

int string_xor_post(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_scope_set(ctx, scope, "a", input_a);
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_scope_set(ctx, scope, "b", input_b);
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    int nfv_post_truth_5 = 1;
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    if (nfv_post_truth_5) {
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value * nfv_post_args_8[] = { nfv_post_v_7 };
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_9 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_8, 1, NULL, 0);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_10 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_9);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_10);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_post_v_4 = nfv_post_v_9;
    }
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    if (nfv_post_truth_5) {
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value * nfv_post_args_13[] = { nfv_post_v_12 };
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_14 = nfv_call(ctx, nfv_post_v_11, nfv_post_args_13, 1, NULL, 0);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_15 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_14);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_15);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_post_v_4 = nfv_post_v_14;
    }
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    int nfv_post_truth_16 = nfv_post_truth_5;
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    if (nfv_post_truth_16) {
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "all");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_19 = nfv_iter(ctx, nfv_post_v_18);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_scope *nfv_post_gen_scope_20 = nfv_scope_child(ctx, scope);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_scope_declare(ctx, nfv_post_gen_scope_20, "$iterator");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_scope_declare(ctx, nfv_post_gen_scope_20, "ch");
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_scope_set(ctx, nfv_post_gen_scope_20, "$iterator", nfv_post_v_19);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_27 = nfv_generator(ctx, nfv_post_generator_21, nfv_post_gen_scope_20);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value * nfv_post_args_28[] = { nfv_post_v_27 };
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_value *nfv_post_v_29 = nfv_call(ctx, nfv_post_v_17, nfv_post_args_28, 1, NULL, 0);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        int nfv_post_truth_30 = nfv_truth(ctx, nfv_post_v_29);
        // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
        nfv_post_truth_16 = nfv_post_truth_30;
    }
    // src: HumanEval_11__r0__reference.postcondition.py:1 | assert len(return_value) == len(a) == len(b) and all((ch in '01' for ch in return_value))
    return nfv_post_truth_16;
}

void string_xor_check(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *return_value) {
    assert(string_xor_post(ctx, input_a, input_b, return_value));
}
