// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_lambda_7(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_post_lambda_28(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_post_lambda_7(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_value *nfv_post_v_9 = NULL;
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_value *nfv_post_v_10 = nfv_integer(ctx, "0");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_post_v_9 = nfv_lt(ctx, nfv_post_v_8, nfv_post_v_10);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    return nfv_post_v_9;
}

static nfv_value *nfv_post_lambda_28(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_value *nfv_post_v_29 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_value *nfv_post_v_30 = NULL;
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_value *nfv_post_v_31 = nfv_integer(ctx, "0");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_post_v_30 = nfv_gt(ctx, nfv_post_v_29, nfv_post_v_31);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    return nfv_post_v_30;
}

int largest_smallest_integers_post(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_scope_set(ctx, scope, "lst", input_lst);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_value *nfv_post_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    nfv_value *nfv_post_v_3 = nfv_getitem(ctx, nfv_post_v_1, nfv_post_v_2);
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    int nfv_post_truth_4 = 1;
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    if (nfv_post_truth_4) {
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "max");
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "filter");
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        const char * nfv_post_args_11[] = { "x" };
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_12 = nfv_function(ctx, nfv_post_lambda_7, scope, nfv_post_args_11, 1);
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "lst");
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value * nfv_post_args_14[] = { nfv_post_v_12, nfv_post_v_13 };
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_15 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_14, 2, NULL, 0);
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_16 = nfv_none(ctx);
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value * nfv_post_args_17[] = { nfv_post_v_15, nfv_post_v_16 };
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        const char * nfv_post_args_18[] = { "default" };
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_19 = nfv_call(ctx, nfv_post_v_5, nfv_post_args_17, 1, nfv_post_args_18, 1);
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_20 = nfv_eq(ctx, nfv_post_v_3, nfv_post_v_19);
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_post_truth_4 = nfv_truth(ctx, nfv_post_v_20);
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_post_v_3 = nfv_post_v_19;
    }
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    int nfv_post_truth_21 = nfv_post_truth_4;
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    if (nfv_post_truth_21) {
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_23 = nfv_integer(ctx, "1");
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_value *nfv_post_v_24 = nfv_getitem(ctx, nfv_post_v_22, nfv_post_v_23);
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        int nfv_post_truth_25 = 1;
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        if (nfv_post_truth_25) {
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value *nfv_post_v_26 = nfv_scope_get(ctx, scope, "min");
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value *nfv_post_v_27 = nfv_scope_get(ctx, scope, "filter");
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            const char * nfv_post_args_32[] = { "x" };
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value *nfv_post_v_33 = nfv_function(ctx, nfv_post_lambda_28, scope, nfv_post_args_32, 1);
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value *nfv_post_v_34 = nfv_scope_get(ctx, scope, "lst");
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value * nfv_post_args_35[] = { nfv_post_v_33, nfv_post_v_34 };
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value *nfv_post_v_36 = nfv_call(ctx, nfv_post_v_27, nfv_post_args_35, 2, NULL, 0);
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value *nfv_post_v_37 = nfv_none(ctx);
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value * nfv_post_args_38[] = { nfv_post_v_36, nfv_post_v_37 };
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            const char * nfv_post_args_39[] = { "default" };
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value *nfv_post_v_40 = nfv_call(ctx, nfv_post_v_26, nfv_post_args_38, 1, nfv_post_args_39, 1);
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_value *nfv_post_v_41 = nfv_eq(ctx, nfv_post_v_24, nfv_post_v_40);
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_post_truth_25 = nfv_truth(ctx, nfv_post_v_41);
            // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
            nfv_post_v_24 = nfv_post_v_40;
        }
        // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
        nfv_post_truth_21 = nfv_post_truth_25;
    }
    // src: HumanEval_136__r0__reference.postcondition.py:1 | assert return_value[0] == max(filter(lambda x: x < 0, lst), default=None) and return_value[1] == min(filter(lambda x: x > 0, lst), default=None)
    return nfv_post_truth_21;
}

void largest_smallest_integers_check(nfv_context *ctx, nfv_value *input_lst, nfv_value *return_value) {
    assert(largest_smallest_integers_post(ctx, input_lst, return_value));
}
