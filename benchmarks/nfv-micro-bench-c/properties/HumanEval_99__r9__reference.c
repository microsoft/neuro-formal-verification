// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int closest_integer_post(nfv_context *ctx, nfv_value *input_value, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    nfv_scope_declare(ctx, scope, "value");
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    nfv_scope_set(ctx, scope, "value", input_value);
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    if (nfv_post_truth_7) {
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "float");
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, scope, "value");
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_value * nfv_post_args_12[] = { nfv_post_v_11 };
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_value *nfv_post_v_13 = nfv_call(ctx, nfv_post_v_10, nfv_post_args_12, 1, NULL, 0);
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_value *nfv_post_v_14 = nfv_sub(ctx, nfv_post_v_9, nfv_post_v_13);
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_value * nfv_post_args_15[] = { nfv_post_v_14 };
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_value *nfv_post_v_16 = nfv_call(ctx, nfv_post_v_8, nfv_post_args_15, 1, NULL, 0);
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        int nfv_post_truth_17 = 1;
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        if (nfv_post_truth_17) {
            // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
            nfv_value *nfv_post_v_18 = nfv_integer(ctx, "1");
            // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
            nfv_value *nfv_post_v_19 = nfv_le(ctx, nfv_post_v_16, nfv_post_v_18);
            // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
            nfv_post_truth_17 = nfv_truth(ctx, nfv_post_v_19);
            // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
            nfv_post_v_16 = nfv_post_v_18;
        }
        // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
        nfv_post_truth_7 = nfv_post_truth_17;
    }
    // src: HumanEval_99__r9__reference.postcondition.py:1 | assert isinstance(return_value, int) and abs(return_value - float(value)) <= 1
    return nfv_post_truth_7;
}

void closest_integer_check(nfv_context *ctx, nfv_value *input_value, nfv_value *return_value) {
    assert(closest_integer_post(ctx, input_value, return_value));
}
