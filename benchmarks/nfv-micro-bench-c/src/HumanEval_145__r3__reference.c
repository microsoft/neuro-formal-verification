// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_order_by_points_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_weight_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_weight_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_145__r3__reference.py:3 | def weight(x):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_145__r3__reference.py:3 | def weight(x):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_145__r3__reference.py:3 | def weight(x):
    nfv_scope_declare(ctx, scope, "x_list");
    // src: HumanEval_145__r3__reference.py:3 | def weight(x):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_145__r3__reference.py:4 | x_list = list(str(x))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_145__r3__reference.py:4 | x_list = list(str(x))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_145__r3__reference.py:4 | x_list = list(str(x))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_145__r3__reference.py:4 | x_list = list(str(x))
    nfv_value * nfv_args_6[] = { nfv_v_5 };
    // src: HumanEval_145__r3__reference.py:4 | x_list = list(str(x))
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_4, nfv_args_6, 1, NULL, 0);
    // src: HumanEval_145__r3__reference.py:4 | x_list = list(str(x))
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_145__r3__reference.py:4 | x_list = list(str(x))
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_3, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_145__r3__reference.py:4 | x_list = list(str(x))
    nfv_scope_set(ctx, scope, "x_list", nfv_v_9);
    // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "x_list");
    // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
    nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
    // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
    nfv_value *nfv_v_12 = nfv_getitem(ctx, nfv_v_10, nfv_v_11);
    // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
    int nfv_truth_13 = 1;
    // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
    if (nfv_truth_13) {
        // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
        nfv_value *nfv_v_14 = nfv_string(ctx, "-", 1);
        // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
        nfv_value *nfv_v_15 = nfv_eq(ctx, nfv_v_12, nfv_v_14);
        // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
        nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
        // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
        nfv_v_12 = nfv_v_14;
    }
    // src: HumanEval_145__r3__reference.py:5 | if x_list[0] == '-':
    if (nfv_truth_13) {
        // src: HumanEval_145__r3__reference.py:6 | x_list = x_list[1:]
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "x_list");
        // src: HumanEval_145__r3__reference.py:6 | x_list = x_list[1:]
        nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
        // src: HumanEval_145__r3__reference.py:6 | x_list = x_list[1:]
        nfv_value *nfv_v_18 = nfv_none(ctx);
        // src: HumanEval_145__r3__reference.py:6 | x_list = x_list[1:]
        nfv_value *nfv_v_19 = nfv_none(ctx);
        // src: HumanEval_145__r3__reference.py:6 | x_list = x_list[1:]
        nfv_value *nfv_v_20 = nfv_slice(ctx, nfv_v_17, nfv_v_18, nfv_v_19);
        // src: HumanEval_145__r3__reference.py:6 | x_list = x_list[1:]
        nfv_value *nfv_v_21 = nfv_getitem(ctx, nfv_v_16, nfv_v_20);
        // src: HumanEval_145__r3__reference.py:6 | x_list = x_list[1:]
        nfv_scope_set(ctx, scope, "x_list", nfv_v_21);
        // src: HumanEval_145__r3__reference.py:7 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "list");
        // src: HumanEval_145__r3__reference.py:7 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "map");
        // src: HumanEval_145__r3__reference.py:7 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_145__r3__reference.py:7 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "x_list");
        // src: HumanEval_145__r3__reference.py:7 | x_list = list(map(int, x_list))
        nfv_value * nfv_args_26[] = { nfv_v_24, nfv_v_25 };
        // src: HumanEval_145__r3__reference.py:7 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_23, nfv_args_26, 2, NULL, 0);
        // src: HumanEval_145__r3__reference.py:7 | x_list = list(map(int, x_list))
        nfv_value * nfv_args_28[] = { nfv_v_27 };
        // src: HumanEval_145__r3__reference.py:7 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_22, nfv_args_28, 1, NULL, 0);
        // src: HumanEval_145__r3__reference.py:7 | x_list = list(map(int, x_list))
        nfv_scope_set(ctx, scope, "x_list", nfv_v_29);
        // src: HumanEval_145__r3__reference.py:8 | x_list[0] = -x_list[0]
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "x_list");
        // src: HumanEval_145__r3__reference.py:8 | x_list[0] = -x_list[0]
        nfv_value *nfv_v_31 = nfv_integer(ctx, "0");
        // src: HumanEval_145__r3__reference.py:8 | x_list[0] = -x_list[0]
        nfv_value *nfv_v_32 = nfv_getitem(ctx, nfv_v_30, nfv_v_31);
        // src: HumanEval_145__r3__reference.py:8 | x_list[0] = -x_list[0]
        nfv_value *nfv_v_33 = nfv_neg(ctx, nfv_v_32);
        // src: HumanEval_145__r3__reference.py:8 | x_list[0] = -x_list[0]
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "x_list");
        // src: HumanEval_145__r3__reference.py:8 | x_list[0] = -x_list[0]
        nfv_value *nfv_v_35 = nfv_integer(ctx, "0");
        // src: HumanEval_145__r3__reference.py:8 | x_list[0] = -x_list[0]
        nfv_setitem(ctx, nfv_v_34, nfv_v_35, nfv_v_33);
    } else {
        // src: HumanEval_145__r3__reference.py:10 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "list");
        // src: HumanEval_145__r3__reference.py:10 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "map");
        // src: HumanEval_145__r3__reference.py:10 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_145__r3__reference.py:10 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "x_list");
        // src: HumanEval_145__r3__reference.py:10 | x_list = list(map(int, x_list))
        nfv_value * nfv_args_40[] = { nfv_v_38, nfv_v_39 };
        // src: HumanEval_145__r3__reference.py:10 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_37, nfv_args_40, 2, NULL, 0);
        // src: HumanEval_145__r3__reference.py:10 | x_list = list(map(int, x_list))
        nfv_value * nfv_args_42[] = { nfv_v_41 };
        // src: HumanEval_145__r3__reference.py:10 | x_list = list(map(int, x_list))
        nfv_value *nfv_v_43 = nfv_call(ctx, nfv_v_36, nfv_args_42, 1, NULL, 0);
        // src: HumanEval_145__r3__reference.py:10 | x_list = list(map(int, x_list))
        nfv_scope_set(ctx, scope, "x_list", nfv_v_43);
    }
    // src: HumanEval_145__r3__reference.py:11 | return sum(x_list)
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_145__r3__reference.py:11 | return sum(x_list)
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "x_list");
    // src: HumanEval_145__r3__reference.py:11 | return sum(x_list)
    nfv_value * nfv_args_46[] = { nfv_v_45 };
    // src: HumanEval_145__r3__reference.py:11 | return sum(x_list)
    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_44, nfv_args_46, 1, NULL, 0);
    // src: HumanEval_145__r3__reference.py:11 | return sum(x_list)
    return nfv_v_47;
    return nfv_none(ctx);
}

static nfv_value *nfv_order_by_points_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    nfv_scope_declare(ctx, scope, "nums");
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    nfv_scope_declare(ctx, scope, "weight");
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    nfv_scope_set(ctx, scope, "nums", argv[0]);
    // src: HumanEval_145__r3__reference.py:3 | def weight(x):
    const char * nfv_args_48[] = { "x" };
    // src: HumanEval_145__r3__reference.py:3 | def weight(x):
    nfv_value *nfv_v_49 = nfv_function(ctx, nfv_weight_2, scope, nfv_args_48, 1);
    // src: HumanEval_145__r3__reference.py:3 | def weight(x):
    nfv_scope_set(ctx, scope, "weight", nfv_v_49);
    // src: HumanEval_145__r3__reference.py:12 | return sorted(nums, key=weight)
    nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_145__r3__reference.py:12 | return sorted(nums, key=weight)
    nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "nums");
    // src: HumanEval_145__r3__reference.py:12 | return sorted(nums, key=weight)
    nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "weight");
    // src: HumanEval_145__r3__reference.py:12 | return sorted(nums, key=weight)
    nfv_value * nfv_args_53[] = { nfv_v_51, nfv_v_52 };
    // src: HumanEval_145__r3__reference.py:12 | return sorted(nums, key=weight)
    const char * nfv_args_54[] = { "key" };
    // src: HumanEval_145__r3__reference.py:12 | return sorted(nums, key=weight)
    nfv_value *nfv_v_55 = nfv_call(ctx, nfv_v_50, nfv_args_53, 1, nfv_args_54, 1);
    // src: HumanEval_145__r3__reference.py:12 | return sorted(nums, key=weight)
    return nfv_v_55;
    return nfv_none(ctx);
}

nfv_value *order_by_points(nfv_context *ctx, nfv_value *input_nums) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "order_by_points");
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    const char * nfv_args_56[] = { "nums" };
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    nfv_value *nfv_v_57 = nfv_function(ctx, nfv_order_by_points_1, scope, nfv_args_56, 1);
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    nfv_scope_set(ctx, scope, "order_by_points", nfv_v_57);
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "order_by_points");
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    nfv_value * nfv_args_59[] = { input_nums };
    // src: HumanEval_145__r3__reference.py:1 | def order_by_points(nums):
    nfv_value *nfv_v_60 = nfv_call(ctx, nfv_v_58, nfv_args_59, 1, NULL, 0);
    return nfv_v_60;
}
