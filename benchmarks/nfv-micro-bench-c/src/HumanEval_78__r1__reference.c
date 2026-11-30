// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_hex_key_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_7 = NULL;
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_8 = nfv_string(ctx, "2357BD", 6);
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_v_7 = nfv_in(ctx, nfv_v_6, nfv_v_8);
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    return nfv_v_7;
}

static nfv_value *nfv_hex_key_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_78__r1__reference.py:1 | def hex_key(num):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_78__r1__reference.py:1 | def hex_key(num):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_78__r1__reference.py:1 | def hex_key(num):
    nfv_scope_set(ctx, scope, "num", argv[0]);
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    const char * nfv_args_9[] = { "x" };
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_10 = nfv_function(ctx, nfv_lambda_5, scope, nfv_args_9, 1);
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "num");
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value * nfv_args_12[] = { nfv_v_10, nfv_v_11 };
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_4, nfv_args_12, 2, NULL, 0);
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value * nfv_args_14[] = { nfv_v_13 };
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_3, nfv_args_14, 1, NULL, 0);
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value * nfv_args_16[] = { nfv_v_15 };
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_2, nfv_args_16, 1, NULL, 0);
    // src: HumanEval_78__r1__reference.py:2 | return len(list(filter(lambda x: x in '2357BD', num)))
    return nfv_v_17;
    return nfv_none(ctx);
}

nfv_value *hex_key(nfv_context *ctx, nfv_value *input_num) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "hex_key");
    // src: HumanEval_78__r1__reference.py:1 | def hex_key(num):
    const char * nfv_args_18[] = { "num" };
    // src: HumanEval_78__r1__reference.py:1 | def hex_key(num):
    nfv_value *nfv_v_19 = nfv_function(ctx, nfv_hex_key_1, scope, nfv_args_18, 1);
    // src: HumanEval_78__r1__reference.py:1 | def hex_key(num):
    nfv_scope_set(ctx, scope, "hex_key", nfv_v_19);
    // src: HumanEval_78__r1__reference.py:1 | def hex_key(num):
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "hex_key");
    // src: HumanEval_78__r1__reference.py:1 | def hex_key(num):
    nfv_value * nfv_args_21[] = { input_num };
    // src: HumanEval_78__r1__reference.py:1 | def hex_key(num):
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_20, nfv_args_21, 1, NULL, 0);
    return nfv_v_22;
}
