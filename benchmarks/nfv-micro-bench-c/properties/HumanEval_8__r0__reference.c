// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int sum_product_post(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    nfv_scope_set(ctx, scope, "numbers", input_numbers);
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    int nfv_post_truth_5 = 1;
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    if (nfv_post_truth_5) {
        // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
        nfv_value *nfv_post_v_7 = nfv_integer(ctx, "0");
        // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
        nfv_value *nfv_post_v_8 = nfv_getitem(ctx, nfv_post_v_6, nfv_post_v_7);
        // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
        nfv_value *nfv_post_v_9 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_8);
        // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_9);
        // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
        nfv_post_v_4 = nfv_post_v_8;
    }
    // src: HumanEval_8__r0__reference.postcondition.py:1 | assert sum(numbers) == return_value[0]
    return nfv_post_truth_5;
}

void sum_product_check(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    assert(sum_product_post(ctx, input_numbers, return_value));
}
