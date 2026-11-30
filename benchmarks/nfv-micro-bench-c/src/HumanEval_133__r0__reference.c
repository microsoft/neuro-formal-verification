// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sum_squares_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "math");
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_7 = nfv_getattr(ctx, nfv_v_6, "ceil");
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value * nfv_args_9[] = { nfv_v_8 };
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_7, nfv_args_9, 1, NULL, 0);
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_11 = nfv_integer(ctx, "2");
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_12 = nfv_pow(ctx, nfv_v_10, nfv_v_11);
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    return nfv_v_12;
}

static nfv_value *nfv_sum_squares_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    nfv_scope_declare(ctx, scope, "math");
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_133__r0__reference.py:2 | import math
    nfv_value *nfv_v_2 = nfv_import(ctx, "math");
    // src: HumanEval_133__r0__reference.py:2 | import math
    nfv_scope_set(ctx, scope, "math", nfv_v_2);
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    const char * nfv_args_13[] = { "x" };
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_14 = nfv_function(ctx, nfv_lambda_5, scope, nfv_args_13, 1);
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value * nfv_args_16[] = { nfv_v_14, nfv_v_15 };
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_4, nfv_args_16, 2, NULL, 0);
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value * nfv_args_18[] = { nfv_v_17 };
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_3, nfv_args_18, 1, NULL, 0);
    // src: HumanEval_133__r0__reference.py:3 | return sum(map(lambda x: math.ceil(x) ** 2, lst))
    return nfv_v_19;
    return nfv_none(ctx);
}

nfv_value *sum_squares(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sum_squares");
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    const char * nfv_args_20[] = { "lst" };
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    nfv_value *nfv_v_21 = nfv_function(ctx, nfv_sum_squares_1, scope, nfv_args_20, 1);
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    nfv_scope_set(ctx, scope, "sum_squares", nfv_v_21);
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "sum_squares");
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    nfv_value * nfv_args_23[] = { input_lst };
    // src: HumanEval_133__r0__reference.py:1 | def sum_squares(lst):
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_22, nfv_args_23, 1, NULL, 0);
    return nfv_v_24;
}
