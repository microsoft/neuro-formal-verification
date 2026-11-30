// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_strange_sort_list_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_strange_sort_list_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "j");
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "sorted_list");
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_70__r0__reference.py:2 | sorted_list = sorted(lst)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_70__r0__reference.py:2 | sorted_list = sorted(lst)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_70__r0__reference.py:2 | sorted_list = sorted(lst)
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_70__r0__reference.py:2 | sorted_list = sorted(lst)
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_70__r0__reference.py:2 | sorted_list = sorted(lst)
    nfv_scope_set(ctx, scope, "sorted_list", nfv_v_5);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_6 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_7 = nfv_integer(ctx, "0");
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "sorted_list");
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_12 = nfv_integer(ctx, "1");
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_13 = nfv_sub(ctx, nfv_v_11, nfv_v_12);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value * nfv_args_14[] = { nfv_v_6, nfv_v_7, nfv_v_13 };
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_15 = nfv_tuple(ctx, nfv_args_14, 3);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_unpack_check(ctx, nfv_v_15, 3);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_16 = nfv_unpack_get(ctx, nfv_v_15, 0);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_17 = nfv_unpack_get(ctx, nfv_v_15, 1);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_value *nfv_v_18 = nfv_unpack_get(ctx, nfv_v_15, 2);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_scope_set(ctx, scope, "ans", nfv_v_16);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_scope_set(ctx, scope, "i", nfv_v_17);
    // src: HumanEval_70__r0__reference.py:3 | ans, i, j = ([], 0, len(sorted_list) - 1)
    nfv_scope_set(ctx, scope, "j", nfv_v_18);
    // src: HumanEval_70__r0__reference.py:4 | while i < j:
    while (1) {
        // src: HumanEval_70__r0__reference.py:4 | while i < j:
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_70__r0__reference.py:4 | while i < j:
        int nfv_truth_20 = 1;
        // src: HumanEval_70__r0__reference.py:4 | while i < j:
        if (nfv_truth_20) {
            // src: HumanEval_70__r0__reference.py:4 | while i < j:
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "j");
            // src: HumanEval_70__r0__reference.py:4 | while i < j:
            nfv_value *nfv_v_22 = nfv_lt(ctx, nfv_v_19, nfv_v_21);
            // src: HumanEval_70__r0__reference.py:4 | while i < j:
            nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
            // src: HumanEval_70__r0__reference.py:4 | while i < j:
            nfv_v_19 = nfv_v_21;
        }
        // src: HumanEval_70__r0__reference.py:4 | while i < j:
        if (!nfv_truth_20) break;
        // src: HumanEval_70__r0__reference.py:5 | ans.append(sorted_list[i])
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "ans");
        // src: HumanEval_70__r0__reference.py:5 | ans.append(sorted_list[i])
        nfv_value *nfv_v_24 = nfv_getattr(ctx, nfv_v_23, "append");
        // src: HumanEval_70__r0__reference.py:5 | ans.append(sorted_list[i])
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "sorted_list");
        // src: HumanEval_70__r0__reference.py:5 | ans.append(sorted_list[i])
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_70__r0__reference.py:5 | ans.append(sorted_list[i])
        nfv_value *nfv_v_27 = nfv_getitem(ctx, nfv_v_25, nfv_v_26);
        // src: HumanEval_70__r0__reference.py:5 | ans.append(sorted_list[i])
        nfv_value * nfv_args_28[] = { nfv_v_27 };
        // src: HumanEval_70__r0__reference.py:5 | ans.append(sorted_list[i])
        nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_24, nfv_args_28, 1, NULL, 0);
        // src: HumanEval_70__r0__reference.py:6 | ans.append(sorted_list[j])
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "ans");
        // src: HumanEval_70__r0__reference.py:6 | ans.append(sorted_list[j])
        nfv_value *nfv_v_31 = nfv_getattr(ctx, nfv_v_30, "append");
        // src: HumanEval_70__r0__reference.py:6 | ans.append(sorted_list[j])
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "sorted_list");
        // src: HumanEval_70__r0__reference.py:6 | ans.append(sorted_list[j])
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "j");
        // src: HumanEval_70__r0__reference.py:6 | ans.append(sorted_list[j])
        nfv_value *nfv_v_34 = nfv_getitem(ctx, nfv_v_32, nfv_v_33);
        // src: HumanEval_70__r0__reference.py:6 | ans.append(sorted_list[j])
        nfv_value * nfv_args_35[] = { nfv_v_34 };
        // src: HumanEval_70__r0__reference.py:6 | ans.append(sorted_list[j])
        nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_31, nfv_args_35, 1, NULL, 0);
        // src: HumanEval_70__r0__reference.py:7 | i += 1
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_70__r0__reference.py:7 | i += 1
        nfv_value *nfv_v_38 = nfv_integer(ctx, "1");
        // src: HumanEval_70__r0__reference.py:7 | i += 1
        nfv_value *nfv_v_39 = nfv_iadd(ctx, nfv_v_37, nfv_v_38);
        // src: HumanEval_70__r0__reference.py:7 | i += 1
        nfv_scope_set(ctx, scope, "i", nfv_v_39);
        // src: HumanEval_70__r0__reference.py:8 | j -= 1
        nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "j");
        // src: HumanEval_70__r0__reference.py:8 | j -= 1
        nfv_value *nfv_v_41 = nfv_integer(ctx, "1");
        // src: HumanEval_70__r0__reference.py:8 | j -= 1
        nfv_value *nfv_v_42 = nfv_isub(ctx, nfv_v_40, nfv_v_41);
        // src: HumanEval_70__r0__reference.py:8 | j -= 1
        nfv_scope_set(ctx, scope, "j", nfv_v_42);
    }
    // src: HumanEval_70__r0__reference.py:9 | if i == j:
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "i");
    // src: HumanEval_70__r0__reference.py:9 | if i == j:
    int nfv_truth_44 = 1;
    // src: HumanEval_70__r0__reference.py:9 | if i == j:
    if (nfv_truth_44) {
        // src: HumanEval_70__r0__reference.py:9 | if i == j:
        nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "j");
        // src: HumanEval_70__r0__reference.py:9 | if i == j:
        nfv_value *nfv_v_46 = nfv_eq(ctx, nfv_v_43, nfv_v_45);
        // src: HumanEval_70__r0__reference.py:9 | if i == j:
        nfv_truth_44 = nfv_truth(ctx, nfv_v_46);
        // src: HumanEval_70__r0__reference.py:9 | if i == j:
        nfv_v_43 = nfv_v_45;
    }
    // src: HumanEval_70__r0__reference.py:9 | if i == j:
    if (nfv_truth_44) {
        // src: HumanEval_70__r0__reference.py:10 | ans.append(sorted_list[i])
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "ans");
        // src: HumanEval_70__r0__reference.py:10 | ans.append(sorted_list[i])
        nfv_value *nfv_v_48 = nfv_getattr(ctx, nfv_v_47, "append");
        // src: HumanEval_70__r0__reference.py:10 | ans.append(sorted_list[i])
        nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "sorted_list");
        // src: HumanEval_70__r0__reference.py:10 | ans.append(sorted_list[i])
        nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_70__r0__reference.py:10 | ans.append(sorted_list[i])
        nfv_value *nfv_v_51 = nfv_getitem(ctx, nfv_v_49, nfv_v_50);
        // src: HumanEval_70__r0__reference.py:10 | ans.append(sorted_list[i])
        nfv_value * nfv_args_52[] = { nfv_v_51 };
        // src: HumanEval_70__r0__reference.py:10 | ans.append(sorted_list[i])
        nfv_value *nfv_v_53 = nfv_call(ctx, nfv_v_48, nfv_args_52, 1, NULL, 0);
    }
    // src: HumanEval_70__r0__reference.py:11 | return ans
    nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_70__r0__reference.py:11 | return ans
    return nfv_v_54;
    return nfv_none(ctx);
}

nfv_value *strange_sort_list(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "strange_sort_list");
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    const char * nfv_args_55[] = { "lst" };
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_value *nfv_v_56 = nfv_function(ctx, nfv_strange_sort_list_1, scope, nfv_args_55, 1);
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_scope_set(ctx, scope, "strange_sort_list", nfv_v_56);
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "strange_sort_list");
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_value * nfv_args_58[] = { input_lst };
    // src: HumanEval_70__r0__reference.py:1 | def strange_sort_list(lst):
    nfv_value *nfv_v_59 = nfv_call(ctx, nfv_v_57, nfv_args_58, 1, NULL, 0);
    return nfv_v_59;
}
