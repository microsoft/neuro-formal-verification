// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sort_array_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_15(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "bin");
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_value *nfv_v_7 = nfv_getattr(ctx, nfv_v_6, "count");
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_value *nfv_v_8 = nfv_string(ctx, "1", 1);
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_value * nfv_args_9[] = { nfv_v_8 };
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_7, nfv_args_9, 1, NULL, 0);
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    return nfv_v_10;
}

static nfv_value *nfv_lambda_15(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "count_ones");
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value * nfv_args_18[] = { nfv_v_17 };
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_16, nfv_args_18, 1, NULL, 0);
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    int nfv_truth_21 = 1;
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    if (nfv_truth_21) {
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_value *nfv_v_22 = nfv_integer(ctx, "0");
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_value *nfv_v_23 = nfv_ge(ctx, nfv_v_20, nfv_v_22);
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_truth_21 = nfv_truth(ctx, nfv_v_23);
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_v_20 = nfv_v_22;
    }
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_24 = NULL;
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    if (nfv_truth_21) {
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_v_24 = nfv_v_25;
    } else {
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "float");
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_value *nfv_v_27 = nfv_string(ctx, "-inf", 4);
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_value * nfv_args_28[] = { nfv_v_27 };
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_26, nfv_args_28, 1, NULL, 0);
        // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
        nfv_v_24 = nfv_v_29;
    }
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value * nfv_args_30[] = { nfv_v_19, nfv_v_24 };
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_31 = nfv_tuple(ctx, nfv_args_30, 2);
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    return nfv_v_31;
}

static nfv_value *nfv_sort_array_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    nfv_scope_declare(ctx, scope, "count_ones");
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    const char * nfv_args_11[] = { "x" };
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_value *nfv_v_12 = nfv_function(ctx, nfv_lambda_2, scope, nfv_args_11, 1);
    // src: HumanEval_116__r8__mutant.py:2 | count_ones = lambda x: bin(x).count('1')
    nfv_scope_set(ctx, scope, "count_ones", nfv_v_12);
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_14 = nfv_getattr(ctx, nfv_v_13, "sort");
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    const char * nfv_args_32[] = { "x" };
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_lambda_15, scope, nfv_args_32, 1);
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value * nfv_args_34[] = { nfv_v_33 };
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    const char * nfv_args_35[] = { "key" };
    // src: HumanEval_116__r8__mutant.py:3 | arr.sort(key=lambda x: (count_ones(x), x if x >= 0 else float('-inf')))
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_14, nfv_args_34, 0, nfv_args_35, 1);
    // src: HumanEval_116__r8__mutant.py:4 | return arr
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_116__r8__mutant.py:4 | return arr
    return nfv_v_37;
    return nfv_none(ctx);
}

nfv_value *sort_array(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sort_array");
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    const char * nfv_args_38[] = { "arr" };
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    nfv_value *nfv_v_39 = nfv_function(ctx, nfv_sort_array_1, scope, nfv_args_38, 1);
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    nfv_scope_set(ctx, scope, "sort_array", nfv_v_39);
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "sort_array");
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    nfv_value * nfv_args_41[] = { input_arr };
    // src: HumanEval_116__r8__mutant.py:1 | def sort_array(arr):
    nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_40, nfv_args_41, 1, NULL, 0);
    return nfv_v_42;
}
