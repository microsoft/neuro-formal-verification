// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sort_third_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_sort_third_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_scope_declare(ctx, scope, "div_three");
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_scope_declare(ctx, scope, "l_sorted");
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_value *nfv_v_4 = nfv_none(ctx);
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_value *nfv_v_5 = nfv_none(ctx);
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_value *nfv_v_6 = nfv_integer(ctx, "3");
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_value *nfv_v_7 = nfv_slice(ctx, nfv_v_4, nfv_v_5, nfv_v_6);
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_value *nfv_v_8 = nfv_getitem(ctx, nfv_v_3, nfv_v_7);
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_value * nfv_args_9[] = { nfv_v_8 };
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_2, nfv_args_9, 1, NULL, 0);
    // src: HumanEval_33__r0__mutant.py:2 | div_three = sorted(l[::3])
    nfv_scope_set(ctx, scope, "div_three", nfv_v_10);
    // src: HumanEval_33__r0__mutant.py:3 | l_sorted = l.copy()
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_33__r0__mutant.py:3 | l_sorted = l.copy()
    nfv_value *nfv_v_12 = nfv_getattr(ctx, nfv_v_11, "copy");
    // src: HumanEval_33__r0__mutant.py:3 | l_sorted = l.copy()
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_12, NULL, 0, NULL, 0);
    // src: HumanEval_33__r0__mutant.py:3 | l_sorted = l.copy()
    nfv_scope_set(ctx, scope, "l_sorted", nfv_v_13);
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_15 = nfv_integer(ctx, "2");
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value * nfv_args_18[] = { nfv_v_17 };
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_16, nfv_args_18, 1, NULL, 0);
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_20 = nfv_integer(ctx, "1");
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_21 = nfv_add(ctx, nfv_v_19, nfv_v_20);
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_22 = nfv_integer(ctx, "3");
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value * nfv_args_23[] = { nfv_v_15, nfv_v_21, nfv_v_22 };
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_14, nfv_args_23, 3, NULL, 0);
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    nfv_value *nfv_v_25 = nfv_iter(ctx, nfv_v_24);
    // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
    while (1) {
        // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
        nfv_value *nfv_v_26 = nfv_next(ctx, nfv_v_25);
        // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
        if (nfv_v_26 == NULL) break;
        // src: HumanEval_33__r0__mutant.py:4 | for i in range(2, len(l) + 1, 3):
        nfv_scope_set(ctx, scope, "i", nfv_v_26);
        // src: HumanEval_33__r0__mutant.py:5 | l_sorted[i] = div_three.pop(0)
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "div_three");
        // src: HumanEval_33__r0__mutant.py:5 | l_sorted[i] = div_three.pop(0)
        nfv_value *nfv_v_28 = nfv_getattr(ctx, nfv_v_27, "pop");
        // src: HumanEval_33__r0__mutant.py:5 | l_sorted[i] = div_three.pop(0)
        nfv_value *nfv_v_29 = nfv_integer(ctx, "0");
        // src: HumanEval_33__r0__mutant.py:5 | l_sorted[i] = div_three.pop(0)
        nfv_value * nfv_args_30[] = { nfv_v_29 };
        // src: HumanEval_33__r0__mutant.py:5 | l_sorted[i] = div_three.pop(0)
        nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_28, nfv_args_30, 1, NULL, 0);
        // src: HumanEval_33__r0__mutant.py:5 | l_sorted[i] = div_three.pop(0)
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "l_sorted");
        // src: HumanEval_33__r0__mutant.py:5 | l_sorted[i] = div_three.pop(0)
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_33__r0__mutant.py:5 | l_sorted[i] = div_three.pop(0)
        nfv_setitem(ctx, nfv_v_32, nfv_v_33, nfv_v_31);
    }
    // src: HumanEval_33__r0__mutant.py:6 | return l_sorted
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "l_sorted");
    // src: HumanEval_33__r0__mutant.py:6 | return l_sorted
    return nfv_v_34;
    return nfv_none(ctx);
}

nfv_value *sort_third(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sort_third");
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    const char * nfv_args_35[] = { "l" };
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_value *nfv_v_36 = nfv_function(ctx, nfv_sort_third_1, scope, nfv_args_35, 1);
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_scope_set(ctx, scope, "sort_third", nfv_v_36);
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "sort_third");
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_value * nfv_args_38[] = { input_l };
    // src: HumanEval_33__r0__mutant.py:1 | def sort_third(l: list):
    nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_37, nfv_args_38, 1, NULL, 0);
    return nfv_v_39;
}
