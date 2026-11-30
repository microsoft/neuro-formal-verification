// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_get_positive_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_4(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_4(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value *nfv_v_6 = NULL;
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value *nfv_v_7 = nfv_integer(ctx, "0");
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_v_6 = nfv_gt(ctx, nfv_v_5, nfv_v_7);
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    return nfv_v_6;
}

static nfv_value *nfv_get_positive_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_30__r0__reference.py:1 | def get_positive(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_30__r0__reference.py:1 | def get_positive(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_30__r0__reference.py:1 | def get_positive(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    const char * nfv_args_8[] = { "x" };
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value *nfv_v_9 = nfv_function(ctx, nfv_lambda_4, scope, nfv_args_8, 1);
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value * nfv_args_11[] = { nfv_v_9, nfv_v_10 };
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_3, nfv_args_11, 2, NULL, 0);
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value * nfv_args_13[] = { nfv_v_12 };
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_2, nfv_args_13, 1, NULL, 0);
    // src: HumanEval_30__r0__reference.py:2 | return list(filter(lambda x: x > 0, l))
    return nfv_v_14;
    return nfv_none(ctx);
}

nfv_value *get_positive(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "get_positive");
    // src: HumanEval_30__r0__reference.py:1 | def get_positive(l: list):
    const char * nfv_args_15[] = { "l" };
    // src: HumanEval_30__r0__reference.py:1 | def get_positive(l: list):
    nfv_value *nfv_v_16 = nfv_function(ctx, nfv_get_positive_1, scope, nfv_args_15, 1);
    // src: HumanEval_30__r0__reference.py:1 | def get_positive(l: list):
    nfv_scope_set(ctx, scope, "get_positive", nfv_v_16);
    // src: HumanEval_30__r0__reference.py:1 | def get_positive(l: list):
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "get_positive");
    // src: HumanEval_30__r0__reference.py:1 | def get_positive(l: list):
    nfv_value * nfv_args_18[] = { input_l };
    // src: HumanEval_30__r0__reference.py:1 | def get_positive(l: list):
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_17, nfv_args_18, 1, NULL, 0);
    return nfv_v_19;
}
