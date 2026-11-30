// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sort_array_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_sort_array_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    nfv_scope_declare(ctx, scope, "array");
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    nfv_scope_declare(ctx, scope, "sorted_array");
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    nfv_scope_set(ctx, scope, "array", argv[0]);
    // src: HumanEval_88__r0__mutant.py:2 | sorted_array = list(array)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_88__r0__mutant.py:2 | sorted_array = list(array)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "array");
    // src: HumanEval_88__r0__mutant.py:2 | sorted_array = list(array)
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_88__r0__mutant.py:2 | sorted_array = list(array)
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_88__r0__mutant.py:2 | sorted_array = list(array)
    nfv_scope_set(ctx, scope, "sorted_array", nfv_v_5);
    // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "array");
    // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
    int nfv_truth_10 = 1;
    // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
    if (nfv_truth_10) {
        // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
        nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
        // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
        nfv_value *nfv_v_12 = nfv_eq(ctx, nfv_v_9, nfv_v_11);
        // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
        nfv_truth_10 = nfv_truth(ctx, nfv_v_12);
        // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
        nfv_v_9 = nfv_v_11;
    }
    // src: HumanEval_88__r0__mutant.py:3 | if len(array) == 0:
    if (nfv_truth_10) {
        // src: HumanEval_88__r0__mutant.py:4 | return sorted_array
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "sorted_array");
        // src: HumanEval_88__r0__mutant.py:4 | return sorted_array
        return nfv_v_13;
    }
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "array");
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_15 = nfv_integer(ctx, "0");
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_16 = nfv_getitem(ctx, nfv_v_14, nfv_v_15);
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "array");
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_19 = nfv_neg(ctx, nfv_v_18);
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_20 = nfv_getitem(ctx, nfv_v_17, nfv_v_19);
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_21 = nfv_add(ctx, nfv_v_16, nfv_v_20);
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_22 = nfv_integer(ctx, "2");
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    nfv_value *nfv_v_23 = nfv_mod(ctx, nfv_v_21, nfv_v_22);
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    int nfv_truth_24 = 1;
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    if (nfv_truth_24) {
        // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
        nfv_value *nfv_v_25 = nfv_integer(ctx, "0");
        // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
        nfv_value *nfv_v_26 = nfv_eq(ctx, nfv_v_23, nfv_v_25);
        // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
        nfv_truth_24 = nfv_truth(ctx, nfv_v_26);
        // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
        nfv_v_23 = nfv_v_25;
    }
    // src: HumanEval_88__r0__mutant.py:5 | if (array[0] + array[-1]) % 2 == 0:
    if (nfv_truth_24) {
        // src: HumanEval_88__r0__mutant.py:6 | sorted_array.sort(reverse=True)
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "sorted_array");
        // src: HumanEval_88__r0__mutant.py:6 | sorted_array.sort(reverse=True)
        nfv_value *nfv_v_28 = nfv_getattr(ctx, nfv_v_27, "sort");
        // src: HumanEval_88__r0__mutant.py:6 | sorted_array.sort(reverse=True)
        nfv_value *nfv_v_29 = nfv_bool(ctx, 1);
        // src: HumanEval_88__r0__mutant.py:6 | sorted_array.sort(reverse=True)
        nfv_value * nfv_args_30[] = { nfv_v_29 };
        // src: HumanEval_88__r0__mutant.py:6 | sorted_array.sort(reverse=True)
        const char * nfv_args_31[] = { "reverse" };
        // src: HumanEval_88__r0__mutant.py:6 | sorted_array.sort(reverse=True)
        nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_28, nfv_args_30, 0, nfv_args_31, 1);
    } else {
        // src: HumanEval_88__r0__mutant.py:8 | sorted_array.sort(reverse=False)
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "sorted_array");
        // src: HumanEval_88__r0__mutant.py:8 | sorted_array.sort(reverse=False)
        nfv_value *nfv_v_34 = nfv_getattr(ctx, nfv_v_33, "sort");
        // src: HumanEval_88__r0__mutant.py:8 | sorted_array.sort(reverse=False)
        nfv_value *nfv_v_35 = nfv_bool(ctx, 0);
        // src: HumanEval_88__r0__mutant.py:8 | sorted_array.sort(reverse=False)
        nfv_value * nfv_args_36[] = { nfv_v_35 };
        // src: HumanEval_88__r0__mutant.py:8 | sorted_array.sort(reverse=False)
        const char * nfv_args_37[] = { "reverse" };
        // src: HumanEval_88__r0__mutant.py:8 | sorted_array.sort(reverse=False)
        nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_34, nfv_args_36, 0, nfv_args_37, 1);
    }
    // src: HumanEval_88__r0__mutant.py:9 | sorted_array.append(0)
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "sorted_array");
    // src: HumanEval_88__r0__mutant.py:9 | sorted_array.append(0)
    nfv_value *nfv_v_40 = nfv_getattr(ctx, nfv_v_39, "append");
    // src: HumanEval_88__r0__mutant.py:9 | sorted_array.append(0)
    nfv_value *nfv_v_41 = nfv_integer(ctx, "0");
    // src: HumanEval_88__r0__mutant.py:9 | sorted_array.append(0)
    nfv_value * nfv_args_42[] = { nfv_v_41 };
    // src: HumanEval_88__r0__mutant.py:9 | sorted_array.append(0)
    nfv_value *nfv_v_43 = nfv_call(ctx, nfv_v_40, nfv_args_42, 1, NULL, 0);
    // src: HumanEval_88__r0__mutant.py:10 | return sorted_array
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "sorted_array");
    // src: HumanEval_88__r0__mutant.py:10 | return sorted_array
    return nfv_v_44;
    return nfv_none(ctx);
}

nfv_value *sort_array(nfv_context *ctx, nfv_value *input_array) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sort_array");
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    const char * nfv_args_45[] = { "array" };
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    nfv_value *nfv_v_46 = nfv_function(ctx, nfv_sort_array_1, scope, nfv_args_45, 1);
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    nfv_scope_set(ctx, scope, "sort_array", nfv_v_46);
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "sort_array");
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    nfv_value * nfv_args_48[] = { input_array };
    // src: HumanEval_88__r0__mutant.py:1 | def sort_array(array):
    nfv_value *nfv_v_49 = nfv_call(ctx, nfv_v_47, nfv_args_48, 1, NULL, 0);
    return nfv_v_49;
}
