// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int fruit_distribution_post(nfv_context *ctx, nfv_value *input_s, nfv_value *input_n, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_scope_declare(ctx, scope, "re");
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_scope_set(ctx, scope, "s", input_s);
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_67__r0__reference.postcondition.py:1 | import re
    nfv_value *nfv_post_v_1 = nfv_import(ctx, "re");
    // src: HumanEval_67__r0__reference.postcondition.py:1 | import re
    nfv_scope_set(ctx, scope, "re", nfv_post_v_1);
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_value * nfv_post_args_5[] = { nfv_post_v_3, nfv_post_v_4 };
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    nfv_value *nfv_post_v_6 = nfv_call(ctx, nfv_post_v_2, nfv_post_args_5, 2, NULL, 0);
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    int nfv_post_truth_7 = nfv_truth(ctx, nfv_post_v_6);
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    int nfv_post_truth_8 = nfv_post_truth_7;
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    if (nfv_post_truth_8) {
        // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
        nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
        int nfv_post_truth_10 = 1;
        // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
        if (nfv_post_truth_10) {
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_11 = nfv_integer(ctx, "0");
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_12 = nfv_ge(ctx, nfv_post_v_9, nfv_post_v_11);
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_post_truth_10 = nfv_truth(ctx, nfv_post_v_12);
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_post_v_9 = nfv_post_v_11;
        }
        // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
        nfv_post_truth_8 = nfv_post_truth_10;
    }
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    if (nfv_post_truth_8) {
        // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
        nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
        int nfv_post_truth_14 = 1;
        // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
        if (nfv_post_truth_14) {
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "sum");
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_17 = nfv_scope_get(ctx, scope, "map");
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_18 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_19 = nfv_scope_get(ctx, scope, "re");
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_20 = nfv_getattr(ctx, nfv_post_v_19, "findall");
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_21 = nfv_string(ctx, "\134d+", 3);
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "s");
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value * nfv_post_args_23[] = { nfv_post_v_21, nfv_post_v_22 };
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_24 = nfv_call(ctx, nfv_post_v_20, nfv_post_args_23, 2, NULL, 0);
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value * nfv_post_args_25[] = { nfv_post_v_18, nfv_post_v_24 };
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_26 = nfv_call(ctx, nfv_post_v_17, nfv_post_args_25, 2, NULL, 0);
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value * nfv_post_args_27[] = { nfv_post_v_26 };
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_28 = nfv_call(ctx, nfv_post_v_16, nfv_post_args_27, 1, NULL, 0);
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_29 = nfv_sub(ctx, nfv_post_v_15, nfv_post_v_28);
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_value *nfv_post_v_30 = nfv_eq(ctx, nfv_post_v_13, nfv_post_v_29);
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_post_truth_14 = nfv_truth(ctx, nfv_post_v_30);
            // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
            nfv_post_v_13 = nfv_post_v_29;
        }
        // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
        nfv_post_truth_8 = nfv_post_truth_14;
    }
    // src: HumanEval_67__r0__reference.postcondition.py:2 | assert isinstance(return_value, int) and return_value >= 0 and (return_value == n - sum(map(int, re.findall('\\d+', s))))
    return nfv_post_truth_8;
}

void fruit_distribution_check(nfv_context *ctx, nfv_value *input_s, nfv_value *input_n, nfv_value *return_value) {
    assert(fruit_distribution_post(ctx, input_s, input_n, return_value));
}
