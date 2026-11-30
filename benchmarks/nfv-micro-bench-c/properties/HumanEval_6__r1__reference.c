// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int parse_nested_parens_post(nfv_context *ctx, nfv_value *input_paren_string, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    nfv_scope_declare(ctx, scope, "paren_string");
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    nfv_scope_set(ctx, scope, "paren_string", input_paren_string);
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    int nfv_post_truth_5 = 1;
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    if (nfv_post_truth_5) {
        // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "paren_string");
        // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
        nfv_value *nfv_post_v_8 = nfv_getattr(ctx, nfv_post_v_7, "split");
        // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
        nfv_value *nfv_post_v_9 = nfv_call(ctx, nfv_post_v_8, NULL, 0, NULL, 0);
        // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
        nfv_value * nfv_post_args_10[] = { nfv_post_v_9 };
        // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
        nfv_value *nfv_post_v_11 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_10, 1, NULL, 0);
        // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
        nfv_value *nfv_post_v_12 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_11);
        // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_12);
        // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
        nfv_post_v_4 = nfv_post_v_11;
    }
    // src: HumanEval_6__r1__reference.postcondition.py:1 | assert len(return_value) == len(paren_string.split())
    return nfv_post_truth_5;
}

void parse_nested_parens_check(nfv_context *ctx, nfv_value *input_paren_string, nfv_value *return_value) {
    assert(parse_nested_parens_post(ctx, input_paren_string, return_value));
}
