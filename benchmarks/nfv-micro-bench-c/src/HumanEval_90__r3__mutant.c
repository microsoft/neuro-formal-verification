// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_next_smallest_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_next_smallest_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    nfv_scope_declare(ctx, scope, "sorted_lst");
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
    int nfv_truth_6 = 1;
    // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
    if (nfv_truth_6) {
        // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
        nfv_value *nfv_v_7 = nfv_integer(ctx, "2");
        // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
        nfv_value *nfv_v_8 = nfv_lt(ctx, nfv_v_5, nfv_v_7);
        // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
        nfv_truth_6 = nfv_truth(ctx, nfv_v_8);
        // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
        nfv_v_5 = nfv_v_7;
    }
    // src: HumanEval_90__r3__mutant.py:2 | if len(lst) < 2:
    if (nfv_truth_6) {
        // src: HumanEval_90__r3__mutant.py:3 | return None
        nfv_value *nfv_v_9 = nfv_none(ctx);
        // src: HumanEval_90__r3__mutant.py:3 | return None
        return nfv_v_9;
    }
    // src: HumanEval_90__r3__mutant.py:4 | sorted_lst = sorted(lst)
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_90__r3__mutant.py:4 | sorted_lst = sorted(lst)
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_90__r3__mutant.py:4 | sorted_lst = sorted(lst)
    nfv_value * nfv_args_12[] = { nfv_v_11 };
    // src: HumanEval_90__r3__mutant.py:4 | sorted_lst = sorted(lst)
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_10, nfv_args_12, 1, NULL, 0);
    // src: HumanEval_90__r3__mutant.py:4 | sorted_lst = sorted(lst)
    nfv_scope_set(ctx, scope, "sorted_lst", nfv_v_13);
    // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "sorted_lst");
    // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
    nfv_value *nfv_v_15 = nfv_integer(ctx, "0");
    // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
    nfv_value *nfv_v_16 = nfv_getitem(ctx, nfv_v_14, nfv_v_15);
    // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
    int nfv_truth_17 = 1;
    // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
    if (nfv_truth_17) {
        // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "sorted_lst");
        // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
        nfv_value *nfv_v_19 = nfv_integer(ctx, "1");
        // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
        nfv_value *nfv_v_20 = nfv_getitem(ctx, nfv_v_18, nfv_v_19);
        // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
        nfv_value *nfv_v_21 = nfv_eq(ctx, nfv_v_16, nfv_v_20);
        // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
        nfv_truth_17 = nfv_truth(ctx, nfv_v_21);
        // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
        nfv_v_16 = nfv_v_20;
    }
    // src: HumanEval_90__r3__mutant.py:5 | if sorted_lst[0] == sorted_lst[1]:
    if (nfv_truth_17) {
        // src: HumanEval_90__r3__mutant.py:6 | return None
        nfv_value *nfv_v_22 = nfv_none(ctx);
        // src: HumanEval_90__r3__mutant.py:6 | return None
        return nfv_v_22;
    } else {
        // src: HumanEval_90__r3__mutant.py:8 | return sorted_lst[1]
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "sorted_lst");
        // src: HumanEval_90__r3__mutant.py:8 | return sorted_lst[1]
        nfv_value *nfv_v_24 = nfv_integer(ctx, "1");
        // src: HumanEval_90__r3__mutant.py:8 | return sorted_lst[1]
        nfv_value *nfv_v_25 = nfv_getitem(ctx, nfv_v_23, nfv_v_24);
        // src: HumanEval_90__r3__mutant.py:8 | return sorted_lst[1]
        return nfv_v_25;
    }
    return nfv_none(ctx);
}

nfv_value *next_smallest(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "next_smallest");
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    const char * nfv_args_26[] = { "lst" };
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    nfv_value *nfv_v_27 = nfv_function(ctx, nfv_next_smallest_1, scope, nfv_args_26, 1);
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    nfv_scope_set(ctx, scope, "next_smallest", nfv_v_27);
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "next_smallest");
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    nfv_value * nfv_args_29[] = { input_lst };
    // src: HumanEval_90__r3__mutant.py:1 | def next_smallest(lst):
    nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_28, nfv_args_29, 1, NULL, 0);
    return nfv_v_30;
}
