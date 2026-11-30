// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int make_palindrome_post(nfv_context *ctx, nfv_value *input_string, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    nfv_scope_declare(ctx, scope, "string");
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    nfv_scope_set(ctx, scope, "string", input_string);
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    nfv_value *nfv_post_v_2 = nfv_getattr(ctx, nfv_post_v_1, "startswith");
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "string");
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    nfv_value * nfv_post_args_4[] = { nfv_post_v_3 };
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_4, 1, NULL, 0);
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    if (nfv_post_truth_7) {
        // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
        int nfv_post_truth_9 = 1;
        // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
        if (nfv_post_truth_9) {
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "return_value");
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_value *nfv_post_v_11 = nfv_none(ctx);
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_value *nfv_post_v_12 = nfv_none(ctx);
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_value *nfv_post_v_13 = nfv_integer(ctx, "1");
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_value *nfv_post_v_14 = nfv_neg(ctx, nfv_post_v_13);
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_value *nfv_post_v_15 = nfv_slice(ctx, nfv_post_v_11, nfv_post_v_12, nfv_post_v_14);
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_value *nfv_post_v_16 = nfv_getitem(ctx, nfv_post_v_10, nfv_post_v_15);
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_value *nfv_post_v_17 = nfv_eq(ctx, nfv_post_v_8, nfv_post_v_16);
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_post_truth_9 = nfv_truth(ctx, nfv_post_v_17);
            // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
            nfv_post_v_8 = nfv_post_v_16;
        }
        // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
        nfv_post_truth_7 = nfv_post_truth_9;
    }
    // src: HumanEval_10__r0__reference.postcondition.py:1 | assert return_value.startswith(string) and return_value == return_value[::-1]
    return nfv_post_truth_7;
}

void make_palindrome_check(nfv_context *ctx, nfv_value *input_string, nfv_value *return_value) {
    assert(make_palindrome_post(ctx, input_string, return_value));
}
