// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int even_odd_count_post(nfv_context *ctx, nfv_value *input_num, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    nfv_scope_set(ctx, scope, "num", input_num);
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    int nfv_post_truth_5 = 1;
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    if (nfv_post_truth_5) {
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value * nfv_post_args_10[] = { nfv_post_v_9 };
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value *nfv_post_v_11 = nfv_call(ctx, nfv_post_v_8, nfv_post_args_10, 1, NULL, 0);
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value * nfv_post_args_12[] = { nfv_post_v_11 };
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value *nfv_post_v_13 = nfv_call(ctx, nfv_post_v_7, nfv_post_args_12, 1, NULL, 0);
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value * nfv_post_args_14[] = { nfv_post_v_13 };
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value *nfv_post_v_15 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_14, 1, NULL, 0);
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_value *nfv_post_v_16 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_15);
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_16);
        // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
        nfv_post_v_4 = nfv_post_v_15;
    }
    // src: HumanEval_155__r0__reference.postcondition.py:1 | assert sum(return_value) == len(str(abs(num)))
    return nfv_post_truth_5;
}

void even_odd_count_check(nfv_context *ctx, nfv_value *input_num, nfv_value *return_value) {
    assert(even_odd_count_post(ctx, input_num, return_value));
}
