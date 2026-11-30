// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int reverse_delete_post(nfv_context *ctx, nfv_value *input_s, nfv_value *input_c, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    nfv_scope_set(ctx, scope, "s", input_s);
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    nfv_scope_set(ctx, scope, "c", input_c);
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    nfv_value *nfv_post_v_2 = nfv_integer(ctx, "1");
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    nfv_value *nfv_post_v_3 = nfv_getitem(ctx, nfv_post_v_1, nfv_post_v_2);
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    int nfv_post_truth_4 = 1;
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    if (nfv_post_truth_4) {
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_6 = nfv_integer(ctx, "0");
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_7 = nfv_getitem(ctx, nfv_post_v_5, nfv_post_v_6);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_8 = NULL;
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_10 = nfv_integer(ctx, "0");
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_11 = nfv_getitem(ctx, nfv_post_v_9, nfv_post_v_10);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_12 = nfv_none(ctx);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_13 = nfv_none(ctx);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_14 = nfv_integer(ctx, "1");
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_15 = nfv_neg(ctx, nfv_post_v_14);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_16 = nfv_slice(ctx, nfv_post_v_12, nfv_post_v_13, nfv_post_v_15);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_17 = nfv_getitem(ctx, nfv_post_v_11, nfv_post_v_16);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_post_v_8 = nfv_eq(ctx, nfv_post_v_7, nfv_post_v_17);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_value *nfv_post_v_18 = nfv_eq(ctx, nfv_post_v_3, nfv_post_v_8);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_post_truth_4 = nfv_truth(ctx, nfv_post_v_18);
        // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
        nfv_post_v_3 = nfv_post_v_8;
    }
    // src: HumanEval_112__r0__reference.postcondition.py:1 | assert return_value[1] == (return_value[0] == return_value[0][::-1])
    return nfv_post_truth_4;
}

void reverse_delete_check(nfv_context *ctx, nfv_value *input_s, nfv_value *input_c, nfv_value *return_value) {
    assert(reverse_delete_post(ctx, input_s, input_c, return_value));
}
