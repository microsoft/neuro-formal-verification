// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int intersection_post(nfv_context *ctx, nfv_value *input_interval1, nfv_value *input_interval2, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    nfv_scope_declare(ctx, scope, "interval1");
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    nfv_scope_declare(ctx, scope, "interval2");
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    nfv_scope_set(ctx, scope, "interval1", input_interval1);
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    nfv_scope_set(ctx, scope, "interval2", input_interval2);
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    int nfv_post_truth_2 = 1;
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    if (nfv_post_truth_2) {
        // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
        nfv_value *nfv_post_v_3 = nfv_string(ctx, "YES", 3);
        // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
        nfv_value *nfv_post_v_4 = nfv_string(ctx, "NO", 2);
        // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
        nfv_value * nfv_post_args_5[] = { nfv_post_v_3, nfv_post_v_4 };
        // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
        nfv_value *nfv_post_v_6 = nfv_list(ctx, nfv_post_args_5, 2);
        // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
        nfv_value *nfv_post_v_7 = nfv_in(ctx, nfv_post_v_1, nfv_post_v_6);
        // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_7);
        // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
        nfv_post_v_1 = nfv_post_v_6;
    }
    // src: HumanEval_127__r0__reference.postcondition.py:1 | assert return_value in ['YES', 'NO']
    return nfv_post_truth_2;
}

void intersection_check(nfv_context *ctx, nfv_value *input_interval1, nfv_value *input_interval2, nfv_value *return_value) {
    assert(intersection_post(ctx, input_interval1, input_interval2, return_value));
}
