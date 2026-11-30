// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_count_nums_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_judge_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_judge_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_108__r2__reference.py:3 | def judge(x: int) -> int:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_108__r2__reference.py:3 | def judge(x: int) -> int:
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_108__r2__reference.py:3 | def judge(x: int) -> int:
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_108__r2__reference.py:3 | def judge(x: int) -> int:
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_108__r2__reference.py:4 | l = list(str(x))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_108__r2__reference.py:4 | l = list(str(x))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_108__r2__reference.py:4 | l = list(str(x))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_108__r2__reference.py:4 | l = list(str(x))
    nfv_value * nfv_args_6[] = { nfv_v_5 };
    // src: HumanEval_108__r2__reference.py:4 | l = list(str(x))
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_4, nfv_args_6, 1, NULL, 0);
    // src: HumanEval_108__r2__reference.py:4 | l = list(str(x))
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_108__r2__reference.py:4 | l = list(str(x))
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_3, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_108__r2__reference.py:4 | l = list(str(x))
    nfv_scope_set(ctx, scope, "l", nfv_v_9);
    // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
    nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
    // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
    nfv_value *nfv_v_12 = nfv_getitem(ctx, nfv_v_10, nfv_v_11);
    // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
    int nfv_truth_13 = 1;
    // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
    if (nfv_truth_13) {
        // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
        nfv_value *nfv_v_14 = nfv_string(ctx, "-", 1);
        // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
        nfv_value *nfv_v_15 = nfv_eq(ctx, nfv_v_12, nfv_v_14);
        // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
        nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
        // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
        nfv_v_12 = nfv_v_14;
    }
    // src: HumanEval_108__r2__reference.py:5 | if l[0] == '-':
    if (nfv_truth_13) {
        // src: HumanEval_108__r2__reference.py:6 | l = l[1:]
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_108__r2__reference.py:6 | l = l[1:]
        nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
        // src: HumanEval_108__r2__reference.py:6 | l = l[1:]
        nfv_value *nfv_v_18 = nfv_none(ctx);
        // src: HumanEval_108__r2__reference.py:6 | l = l[1:]
        nfv_value *nfv_v_19 = nfv_none(ctx);
        // src: HumanEval_108__r2__reference.py:6 | l = l[1:]
        nfv_value *nfv_v_20 = nfv_slice(ctx, nfv_v_17, nfv_v_18, nfv_v_19);
        // src: HumanEval_108__r2__reference.py:6 | l = l[1:]
        nfv_value *nfv_v_21 = nfv_getitem(ctx, nfv_v_16, nfv_v_20);
        // src: HumanEval_108__r2__reference.py:6 | l = l[1:]
        nfv_scope_set(ctx, scope, "l", nfv_v_21);
        // src: HumanEval_108__r2__reference.py:7 | l = list(map(int, l))
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "list");
        // src: HumanEval_108__r2__reference.py:7 | l = list(map(int, l))
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "map");
        // src: HumanEval_108__r2__reference.py:7 | l = list(map(int, l))
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_108__r2__reference.py:7 | l = list(map(int, l))
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_108__r2__reference.py:7 | l = list(map(int, l))
        nfv_value * nfv_args_26[] = { nfv_v_24, nfv_v_25 };
        // src: HumanEval_108__r2__reference.py:7 | l = list(map(int, l))
        nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_23, nfv_args_26, 2, NULL, 0);
        // src: HumanEval_108__r2__reference.py:7 | l = list(map(int, l))
        nfv_value * nfv_args_28[] = { nfv_v_27 };
        // src: HumanEval_108__r2__reference.py:7 | l = list(map(int, l))
        nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_22, nfv_args_28, 1, NULL, 0);
        // src: HumanEval_108__r2__reference.py:7 | l = list(map(int, l))
        nfv_scope_set(ctx, scope, "l", nfv_v_29);
        // src: HumanEval_108__r2__reference.py:8 | l[0] = -l[0]
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_108__r2__reference.py:8 | l[0] = -l[0]
        nfv_value *nfv_v_31 = nfv_integer(ctx, "0");
        // src: HumanEval_108__r2__reference.py:8 | l[0] = -l[0]
        nfv_value *nfv_v_32 = nfv_getitem(ctx, nfv_v_30, nfv_v_31);
        // src: HumanEval_108__r2__reference.py:8 | l[0] = -l[0]
        nfv_value *nfv_v_33 = nfv_neg(ctx, nfv_v_32);
        // src: HumanEval_108__r2__reference.py:8 | l[0] = -l[0]
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_108__r2__reference.py:8 | l[0] = -l[0]
        nfv_value *nfv_v_35 = nfv_integer(ctx, "0");
        // src: HumanEval_108__r2__reference.py:8 | l[0] = -l[0]
        nfv_setitem(ctx, nfv_v_34, nfv_v_35, nfv_v_33);
    } else {
        // src: HumanEval_108__r2__reference.py:10 | l = list(map(int, l))
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "list");
        // src: HumanEval_108__r2__reference.py:10 | l = list(map(int, l))
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "map");
        // src: HumanEval_108__r2__reference.py:10 | l = list(map(int, l))
        nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_108__r2__reference.py:10 | l = list(map(int, l))
        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_108__r2__reference.py:10 | l = list(map(int, l))
        nfv_value * nfv_args_40[] = { nfv_v_38, nfv_v_39 };
        // src: HumanEval_108__r2__reference.py:10 | l = list(map(int, l))
        nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_37, nfv_args_40, 2, NULL, 0);
        // src: HumanEval_108__r2__reference.py:10 | l = list(map(int, l))
        nfv_value * nfv_args_42[] = { nfv_v_41 };
        // src: HumanEval_108__r2__reference.py:10 | l = list(map(int, l))
        nfv_value *nfv_v_43 = nfv_call(ctx, nfv_v_36, nfv_args_42, 1, NULL, 0);
        // src: HumanEval_108__r2__reference.py:10 | l = list(map(int, l))
        nfv_scope_set(ctx, scope, "l", nfv_v_43);
    }
    // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
    nfv_value * nfv_args_46[] = { nfv_v_45 };
    // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_44, nfv_args_46, 1, NULL, 0);
    // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
    int nfv_truth_48 = 1;
    // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
    if (nfv_truth_48) {
        // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
        nfv_value *nfv_v_49 = nfv_integer(ctx, "0");
        // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
        nfv_value *nfv_v_50 = nfv_gt(ctx, nfv_v_47, nfv_v_49);
        // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
        nfv_truth_48 = nfv_truth(ctx, nfv_v_50);
        // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
        nfv_v_47 = nfv_v_49;
    }
    // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
    nfv_value *nfv_v_51 = NULL;
    // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
    if (nfv_truth_48) {
        // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
        nfv_value *nfv_v_52 = nfv_integer(ctx, "1");
        // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
        nfv_v_51 = nfv_v_52;
    } else {
        // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
        nfv_value *nfv_v_53 = nfv_integer(ctx, "0");
        // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
        nfv_v_51 = nfv_v_53;
    }
    // src: HumanEval_108__r2__reference.py:11 | return 1 if sum(l) > 0 else 0
    return nfv_v_51;
    return nfv_none(ctx);
}

static nfv_value *nfv_count_nums_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    nfv_scope_declare(ctx, scope, "judge");
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_108__r2__reference.py:3 | def judge(x: int) -> int:
    const char * nfv_args_54[] = { "x" };
    // src: HumanEval_108__r2__reference.py:3 | def judge(x: int) -> int:
    nfv_value *nfv_v_55 = nfv_function(ctx, nfv_judge_2, scope, nfv_args_54, 1);
    // src: HumanEval_108__r2__reference.py:3 | def judge(x: int) -> int:
    nfv_scope_set(ctx, scope, "judge", nfv_v_55);
    // src: HumanEval_108__r2__reference.py:12 | return sum(map(judge, arr))
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_108__r2__reference.py:12 | return sum(map(judge, arr))
    nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_108__r2__reference.py:12 | return sum(map(judge, arr))
    nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "judge");
    // src: HumanEval_108__r2__reference.py:12 | return sum(map(judge, arr))
    nfv_value *nfv_v_59 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_108__r2__reference.py:12 | return sum(map(judge, arr))
    nfv_value * nfv_args_60[] = { nfv_v_58, nfv_v_59 };
    // src: HumanEval_108__r2__reference.py:12 | return sum(map(judge, arr))
    nfv_value *nfv_v_61 = nfv_call(ctx, nfv_v_57, nfv_args_60, 2, NULL, 0);
    // src: HumanEval_108__r2__reference.py:12 | return sum(map(judge, arr))
    nfv_value * nfv_args_62[] = { nfv_v_61 };
    // src: HumanEval_108__r2__reference.py:12 | return sum(map(judge, arr))
    nfv_value *nfv_v_63 = nfv_call(ctx, nfv_v_56, nfv_args_62, 1, NULL, 0);
    // src: HumanEval_108__r2__reference.py:12 | return sum(map(judge, arr))
    return nfv_v_63;
    return nfv_none(ctx);
}

nfv_value *count_nums(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "count_nums");
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    const char * nfv_args_64[] = { "arr" };
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    nfv_value *nfv_v_65 = nfv_function(ctx, nfv_count_nums_1, scope, nfv_args_64, 1);
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    nfv_scope_set(ctx, scope, "count_nums", nfv_v_65);
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "count_nums");
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    nfv_value * nfv_args_67[] = { input_arr };
    // src: HumanEval_108__r2__reference.py:1 | def count_nums(arr):
    nfv_value *nfv_v_68 = nfv_call(ctx, nfv_v_66, nfv_args_67, 1, NULL, 0);
    return nfv_v_68;
}
