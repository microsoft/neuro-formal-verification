// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sort_even_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_sort_even_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_scope_declare(ctx, scope, "even_indices");
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_scope_declare(ctx, scope, "even_indices_sorted");
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_scope_declare(ctx, scope, "sorted_l");
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_37__r5__mutant.py:2 | even_indices = l[::2]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_37__r5__mutant.py:2 | even_indices = l[::2]
    nfv_value *nfv_v_3 = nfv_none(ctx);
    // src: HumanEval_37__r5__mutant.py:2 | even_indices = l[::2]
    nfv_value *nfv_v_4 = nfv_none(ctx);
    // src: HumanEval_37__r5__mutant.py:2 | even_indices = l[::2]
    nfv_value *nfv_v_5 = nfv_integer(ctx, "2");
    // src: HumanEval_37__r5__mutant.py:2 | even_indices = l[::2]
    nfv_value *nfv_v_6 = nfv_slice(ctx, nfv_v_3, nfv_v_4, nfv_v_5);
    // src: HumanEval_37__r5__mutant.py:2 | even_indices = l[::2]
    nfv_value *nfv_v_7 = nfv_getitem(ctx, nfv_v_2, nfv_v_6);
    // src: HumanEval_37__r5__mutant.py:2 | even_indices = l[::2]
    nfv_scope_set(ctx, scope, "even_indices", nfv_v_7);
    // src: HumanEval_37__r5__mutant.py:3 | even_indices_sorted = sorted(even_indices)
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_37__r5__mutant.py:3 | even_indices_sorted = sorted(even_indices)
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "even_indices");
    // src: HumanEval_37__r5__mutant.py:3 | even_indices_sorted = sorted(even_indices)
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_37__r5__mutant.py:3 | even_indices_sorted = sorted(even_indices)
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_37__r5__mutant.py:3 | even_indices_sorted = sorted(even_indices)
    nfv_scope_set(ctx, scope, "even_indices_sorted", nfv_v_11);
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "zip");
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "even_indices_sorted");
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_15 = nfv_integer(ctx, "1");
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_16 = nfv_none(ctx);
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_17 = nfv_integer(ctx, "2");
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_18 = nfv_slice(ctx, nfv_v_15, nfv_v_16, nfv_v_17);
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_19 = nfv_getitem(ctx, nfv_v_14, nfv_v_18);
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value * nfv_args_20[] = { nfv_v_13, nfv_v_19 };
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_21 = nfv_call(ctx, nfv_v_12, nfv_args_20, 2, NULL, 0);
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_scope *nfv_scope_22 = nfv_scope_child(ctx, scope);
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_scope_declare(ctx, nfv_scope_22, "i");
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_scope_declare(ctx, nfv_scope_22, "pair");
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_23 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_value *nfv_v_24 = nfv_iter(ctx, nfv_v_21);
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    while (1) {
        // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
        nfv_value *nfv_v_25 = nfv_next(ctx, nfv_v_24);
        if (nfv_v_25 == NULL) break;
        // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
        nfv_scope_set(ctx, nfv_scope_22, "pair", nfv_v_25);
        // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, nfv_scope_22, "pair");
        // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
        nfv_value *nfv_v_27 = nfv_iter(ctx, nfv_v_26);
        // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
        while (1) {
            // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
            nfv_value *nfv_v_28 = nfv_next(ctx, nfv_v_27);
            if (nfv_v_28 == NULL) break;
            // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
            nfv_scope_set(ctx, nfv_scope_22, "i", nfv_v_28);
            // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
            nfv_value *nfv_v_29 = nfv_scope_get(ctx, nfv_scope_22, "i");
            // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
            nfv_list_append(ctx, nfv_v_23, nfv_v_29);
        }
    }
    // src: HumanEval_37__r5__mutant.py:4 | sorted_l = [i for pair in zip(even_indices_sorted, l[1::2]) for i in pair]
    nfv_scope_set(ctx, scope, "sorted_l", nfv_v_23);
    // src: HumanEval_37__r5__mutant.py:5 | return sorted_l
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "sorted_l");
    // src: HumanEval_37__r5__mutant.py:5 | return sorted_l
    return nfv_v_30;
    return nfv_none(ctx);
}

nfv_value *sort_even(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sort_even");
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    const char * nfv_args_31[] = { "l" };
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_value *nfv_v_32 = nfv_function(ctx, nfv_sort_even_1, scope, nfv_args_31, 1);
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_scope_set(ctx, scope, "sort_even", nfv_v_32);
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "sort_even");
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_value * nfv_args_34[] = { input_l };
    // src: HumanEval_37__r5__mutant.py:1 | def sort_even(l: list):
    nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_33, nfv_args_34, 1, NULL, 0);
    return nfv_v_35;
}
