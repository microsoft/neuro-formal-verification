// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_order_by_points_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_34(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_34(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_36 = nfv_integer(ctx, "1");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_37 = nfv_getitem(ctx, nfv_v_35, nfv_v_36);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_38 = nfv_integer(ctx, "0");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_39 = nfv_getitem(ctx, nfv_v_37, nfv_v_38);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_41 = nfv_integer(ctx, "1");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_42 = nfv_getitem(ctx, nfv_v_40, nfv_v_41);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_43 = nfv_integer(ctx, "1");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_44 = nfv_getitem(ctx, nfv_v_42, nfv_v_43);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value * nfv_args_45[] = { nfv_v_39, nfv_v_44 };
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_46 = nfv_tuple(ctx, nfv_args_45, 2);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    return nfv_v_46;
}

static nfv_value *nfv_order_by_points_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    nfv_scope_declare(ctx, scope, "num_dict");
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    nfv_scope_declare(ctx, scope, "nums");
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    nfv_scope_declare(ctx, scope, "sorted_nums");
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    nfv_scope_set(ctx, scope, "nums", argv[0]);
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "enumerate");
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "nums");
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_scope *nfv_scope_6 = nfv_scope_child(ctx, scope);
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_scope_declare(ctx, nfv_scope_6, "i");
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_scope_declare(ctx, nfv_scope_6, "num");
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_value *nfv_v_7 = nfv_dict(ctx);
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_value *nfv_v_8 = nfv_iter(ctx, nfv_v_5);
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    while (1) {
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_9 = nfv_next(ctx, nfv_v_8);
        if (nfv_v_9 == NULL) break;
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_unpack_check(ctx, nfv_v_9, 2);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_10 = nfv_unpack_get(ctx, nfv_v_9, 0);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_11 = nfv_unpack_get(ctx, nfv_v_9, 1);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_scope_set(ctx, nfv_scope_6, "i", nfv_v_10);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_scope_set(ctx, nfv_scope_6, "num", nfv_v_11);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, nfv_scope_6, "num");
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, nfv_scope_6, "sum");
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, nfv_scope_6, "map");
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, nfv_scope_6, "int");
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, nfv_scope_6, "str");
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, nfv_scope_6, "abs");
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, nfv_scope_6, "num");
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value * nfv_args_19[] = { nfv_v_18 };
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_17, nfv_args_19, 1, NULL, 0);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value * nfv_args_21[] = { nfv_v_20 };
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_16, nfv_args_21, 1, NULL, 0);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value * nfv_args_23[] = { nfv_v_15, nfv_v_22 };
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_14, nfv_args_23, 2, NULL, 0);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value * nfv_args_25[] = { nfv_v_24 };
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_13, nfv_args_25, 1, NULL, 0);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, nfv_scope_6, "i");
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value * nfv_args_28[] = { nfv_v_26, nfv_v_27 };
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_value *nfv_v_29 = nfv_tuple(ctx, nfv_args_28, 2);
        // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
        nfv_setitem(ctx, nfv_v_7, nfv_v_12, nfv_v_29);
    }
    // src: HumanEval_145__r3__mutant.py:2 | num_dict = {num: (sum(map(int, str(abs(num)))), i) for i, num in enumerate(nums)}
    nfv_scope_set(ctx, scope, "num_dict", nfv_v_7);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "num_dict");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_32 = nfv_getattr(ctx, nfv_v_31, "items");
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_32, NULL, 0, NULL, 0);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    const char * nfv_args_47[] = { "x" };
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_48 = nfv_function(ctx, nfv_lambda_34, scope, nfv_args_47, 1);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value * nfv_args_49[] = { nfv_v_33, nfv_v_48 };
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    const char * nfv_args_50[] = { "key" };
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_30, nfv_args_49, 1, nfv_args_50, 1);
    // src: HumanEval_145__r3__mutant.py:3 | sorted_nums = sorted(num_dict.items(), key=lambda x: (x[1][0], x[1][1]))
    nfv_scope_set(ctx, scope, "sorted_nums", nfv_v_51);
    // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
    nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "sorted_nums");
    // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
    nfv_scope *nfv_scope_53 = nfv_scope_child(ctx, scope);
    // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
    nfv_scope_declare(ctx, nfv_scope_53, "num");
    // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
    nfv_value *nfv_v_54 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
    nfv_value *nfv_v_55 = nfv_iter(ctx, nfv_v_52);
    // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
    while (1) {
        // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
        nfv_value *nfv_v_56 = nfv_next(ctx, nfv_v_55);
        if (nfv_v_56 == NULL) break;
        // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
        nfv_scope_set(ctx, nfv_scope_53, "num", nfv_v_56);
        // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
        nfv_value *nfv_v_57 = nfv_scope_get(ctx, nfv_scope_53, "num");
        // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
        nfv_value *nfv_v_58 = nfv_integer(ctx, "0");
        // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
        nfv_value *nfv_v_59 = nfv_getitem(ctx, nfv_v_57, nfv_v_58);
        // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
        nfv_list_append(ctx, nfv_v_54, nfv_v_59);
    }
    // src: HumanEval_145__r3__mutant.py:4 | return [num[0] for num in sorted_nums]
    return nfv_v_54;
    return nfv_none(ctx);
}

nfv_value *order_by_points(nfv_context *ctx, nfv_value *input_nums) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "order_by_points");
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    const char * nfv_args_60[] = { "nums" };
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    nfv_value *nfv_v_61 = nfv_function(ctx, nfv_order_by_points_1, scope, nfv_args_60, 1);
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    nfv_scope_set(ctx, scope, "order_by_points", nfv_v_61);
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "order_by_points");
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    nfv_value * nfv_args_63[] = { input_nums };
    // src: HumanEval_145__r3__mutant.py:1 | def order_by_points(nums):
    nfv_value *nfv_v_64 = nfv_call(ctx, nfv_v_62, nfv_args_63, 1, NULL, 0);
    return nfv_v_64;
}
