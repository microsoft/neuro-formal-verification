// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_8(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_8(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    while (1) {
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_10 = nfv_next(ctx, nfv_post_v_9);
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        if (nfv_post_v_10 == NULL) return NULL;
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_scope_set(ctx, scope, "digit", nfv_post_v_10);
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "digit");
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value * nfv_post_args_13[] = { nfv_post_v_12 };
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_14 = nfv_call(ctx, nfv_post_v_11, nfv_post_args_13, 1, NULL, 0);
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_15 = nfv_integer(ctx, "2");
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_16 = nfv_mod(ctx, nfv_post_v_14, nfv_post_v_15);
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_17 = NULL;
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_18 = nfv_integer(ctx, "0");
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_post_v_17 = nfv_eq(ctx, nfv_post_v_16, nfv_post_v_18);
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        return nfv_post_v_17;
    }
}

int digits_post(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_value * nfv_post_args_4[] = { nfv_post_v_3 };
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_4, 1, NULL, 0);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_value *nfv_post_v_6 = nfv_iter(ctx, nfv_post_v_5);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_scope *nfv_post_gen_scope_7 = nfv_scope_child(ctx, scope);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_scope_declare(ctx, nfv_post_gen_scope_7, "$iterator");
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_scope_declare(ctx, nfv_post_gen_scope_7, "digit");
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_scope_set(ctx, nfv_post_gen_scope_7, "$iterator", nfv_post_v_6);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_value *nfv_post_v_19 = nfv_generator(ctx, nfv_post_generator_8, nfv_post_gen_scope_7);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_value * nfv_post_args_20[] = { nfv_post_v_19 };
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    nfv_value *nfv_post_v_21 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_20, 1, NULL, 0);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    int nfv_post_truth_22 = nfv_truth(ctx, nfv_post_v_21);
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    int nfv_post_truth_23;
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    if (nfv_post_truth_22) {
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        int nfv_post_truth_25 = 1;
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        if (nfv_post_truth_25) {
            // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
            nfv_value *nfv_post_v_26 = nfv_integer(ctx, "0");
            // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
            nfv_value *nfv_post_v_27 = nfv_eq(ctx, nfv_post_v_24, nfv_post_v_26);
            // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
            nfv_post_truth_25 = nfv_truth(ctx, nfv_post_v_27);
            // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
            nfv_post_v_24 = nfv_post_v_26;
        }
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_post_truth_23 = nfv_post_truth_25;
    } else {
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_value *nfv_post_v_28 = nfv_bool(ctx, 1);
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        int nfv_post_truth_29 = nfv_truth(ctx, nfv_post_v_28);
        // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
        nfv_post_truth_23 = nfv_post_truth_29;
    }
    // src: HumanEval_131__r0__reference.postcondition.py:1 | assert return_value == 0 if all((int(digit) % 2 == 0 for digit in str(n))) else True
    return nfv_post_truth_23;
}

void digits_check(nfv_context *ctx, nfv_value *input_n, nfv_value *return_value) {
    assert(digits_post(ctx, input_n, return_value));
}
