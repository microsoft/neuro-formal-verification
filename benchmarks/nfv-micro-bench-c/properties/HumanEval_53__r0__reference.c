// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int add_post(nfv_context *ctx, nfv_value *input_x, nfv_value *input_y, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    nfv_scope_declare(ctx, scope, "y");
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    nfv_scope_set(ctx, scope, "x", input_x);
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    nfv_scope_set(ctx, scope, "y", input_y);
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    int nfv_post_truth_2 = 1;
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    if (nfv_post_truth_2) {
        // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "y");
        // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
        nfv_value *nfv_post_v_5 = nfv_add(ctx, nfv_post_v_3, nfv_post_v_4);
        // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
        nfv_value *nfv_post_v_6 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_5);
        // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_6);
        // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
        nfv_post_v_1 = nfv_post_v_5;
    }
    // src: HumanEval_53__r0__reference.postcondition.py:1 | assert return_value == x + y
    return nfv_post_truth_2;
}

void add_check(nfv_context *ctx, nfv_value *input_x, nfv_value *input_y, nfv_value *return_value) {
    assert(add_post(ctx, input_x, input_y, return_value));
}
