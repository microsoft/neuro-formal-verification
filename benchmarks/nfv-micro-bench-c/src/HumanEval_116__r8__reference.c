// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sort_array_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_cmp_4(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_8(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_27(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_8(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_10 = NULL;
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_11 = nfv_string(ctx, "1", 1);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_v_10 = nfv_eq(ctx, nfv_v_9, nfv_v_11);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    return nfv_v_10;
}

static nfv_value *nfv_lambda_27(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_29 = NULL;
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_30 = nfv_string(ctx, "1", 1);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_v_29 = nfv_eq(ctx, nfv_v_28, nfv_v_30);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    return nfv_v_29;
}

static nfv_value *nfv_cmp_4(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    nfv_scope_declare(ctx, scope, "x1");
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    nfv_scope_declare(ctx, scope, "y");
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    nfv_scope_declare(ctx, scope, "y1");
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    nfv_scope_set(ctx, scope, "y", argv[1]);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    const char * nfv_args_12[] = { "ch" };
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_13 = nfv_function(ctx, nfv_lambda_8, scope, nfv_args_12, 1);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "bin");
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value * nfv_args_16[] = { nfv_v_15 };
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_14, nfv_args_16, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value * nfv_args_18[] = { nfv_v_13, nfv_v_17 };
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_7, nfv_args_18, 2, NULL, 0);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value * nfv_args_20[] = { nfv_v_19 };
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_21 = nfv_call(ctx, nfv_v_6, nfv_args_20, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value * nfv_args_22[] = { nfv_v_21 };
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_5, nfv_args_22, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.py:5 | x1 = len(list(filter(lambda ch: ch == '1', bin(x))))
    nfv_scope_set(ctx, scope, "x1", nfv_v_23);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    const char * nfv_args_31[] = { "ch" };
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_32 = nfv_function(ctx, nfv_lambda_27, scope, nfv_args_31, 1);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "bin");
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "y");
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value * nfv_args_35[] = { nfv_v_34 };
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_33, nfv_args_35, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value * nfv_args_37[] = { nfv_v_32, nfv_v_36 };
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_26, nfv_args_37, 2, NULL, 0);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value * nfv_args_39[] = { nfv_v_38 };
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_25, nfv_args_39, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value * nfv_args_41[] = { nfv_v_40 };
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_24, nfv_args_41, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.py:6 | y1 = len(list(filter(lambda ch: ch == '1', bin(y))))
    nfv_scope_set(ctx, scope, "y1", nfv_v_42);
    // src: HumanEval_116__r8__reference.py:7 | if x1 != y1:
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "x1");
    // src: HumanEval_116__r8__reference.py:7 | if x1 != y1:
    int nfv_truth_44 = 1;
    // src: HumanEval_116__r8__reference.py:7 | if x1 != y1:
    if (nfv_truth_44) {
        // src: HumanEval_116__r8__reference.py:7 | if x1 != y1:
        nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "y1");
        // src: HumanEval_116__r8__reference.py:7 | if x1 != y1:
        nfv_value *nfv_v_46 = nfv_ne(ctx, nfv_v_43, nfv_v_45);
        // src: HumanEval_116__r8__reference.py:7 | if x1 != y1:
        nfv_truth_44 = nfv_truth(ctx, nfv_v_46);
        // src: HumanEval_116__r8__reference.py:7 | if x1 != y1:
        nfv_v_43 = nfv_v_45;
    }
    // src: HumanEval_116__r8__reference.py:7 | if x1 != y1:
    if (nfv_truth_44) {
        // src: HumanEval_116__r8__reference.py:8 | return x1 - y1
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "x1");
        // src: HumanEval_116__r8__reference.py:8 | return x1 - y1
        nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "y1");
        // src: HumanEval_116__r8__reference.py:8 | return x1 - y1
        nfv_value *nfv_v_49 = nfv_sub(ctx, nfv_v_47, nfv_v_48);
        // src: HumanEval_116__r8__reference.py:8 | return x1 - y1
        return nfv_v_49;
    }
    // src: HumanEval_116__r8__reference.py:9 | return x - y
    nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_116__r8__reference.py:9 | return x - y
    nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "y");
    // src: HumanEval_116__r8__reference.py:9 | return x - y
    nfv_value *nfv_v_52 = nfv_sub(ctx, nfv_v_50, nfv_v_51);
    // src: HumanEval_116__r8__reference.py:9 | return x - y
    return nfv_v_52;
    return nfv_none(ctx);
}

static nfv_value *nfv_sort_array_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    nfv_scope_declare(ctx, scope, "cmp");
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    nfv_scope_declare(ctx, scope, "cmp_to_key");
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_116__r8__reference.py:2 | from functools import cmp_to_key
    nfv_value *nfv_v_2 = nfv_import(ctx, "functools");
    // src: HumanEval_116__r8__reference.py:2 | from functools import cmp_to_key
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "cmp_to_key");
    // src: HumanEval_116__r8__reference.py:2 | from functools import cmp_to_key
    nfv_scope_set(ctx, scope, "cmp_to_key", nfv_v_3);
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    const char * nfv_args_53[] = { "x", "y" };
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    nfv_value *nfv_v_54 = nfv_function(ctx, nfv_cmp_4, scope, nfv_args_53, 2);
    // src: HumanEval_116__r8__reference.py:4 | def cmp(x: int, y: int) -> int:
    nfv_scope_set(ctx, scope, "cmp", nfv_v_54);
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "cmp_to_key");
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "cmp");
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    nfv_value * nfv_args_59[] = { nfv_v_58 };
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    nfv_value *nfv_v_60 = nfv_call(ctx, nfv_v_57, nfv_args_59, 1, NULL, 0);
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    nfv_value * nfv_args_61[] = { nfv_v_56, nfv_v_60 };
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    const char * nfv_args_62[] = { "key" };
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    nfv_value *nfv_v_63 = nfv_call(ctx, nfv_v_55, nfv_args_61, 1, nfv_args_62, 1);
    // src: HumanEval_116__r8__reference.py:10 | return sorted(arr, key=cmp_to_key(cmp))
    return nfv_v_63;
    return nfv_none(ctx);
}

nfv_value *sort_array(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sort_array");
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    const char * nfv_args_64[] = { "arr" };
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    nfv_value *nfv_v_65 = nfv_function(ctx, nfv_sort_array_1, scope, nfv_args_64, 1);
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    nfv_scope_set(ctx, scope, "sort_array", nfv_v_65);
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "sort_array");
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    nfv_value * nfv_args_67[] = { input_arr };
    // src: HumanEval_116__r8__reference.py:1 | def sort_array(arr):
    nfv_value *nfv_v_68 = nfv_call(ctx, nfv_v_66, nfv_args_67, 1, NULL, 0);
    return nfv_v_68;
}
