// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sort_third_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_sort_third_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    nfv_scope_declare(ctx, scope, "third");
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_2, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_scope *nfv_scope_9 = nfv_scope_child(ctx, scope);
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_scope_declare(ctx, nfv_scope_9, "i");
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_value *nfv_v_10 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_8);
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    while (1) {
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        if (nfv_v_12 == NULL) break;
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        nfv_scope_set(ctx, nfv_scope_9, "i", nfv_v_12);
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, nfv_scope_9, "i");
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        nfv_value *nfv_v_14 = nfv_integer(ctx, "3");
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        nfv_value *nfv_v_15 = nfv_mod(ctx, nfv_v_13, nfv_v_14);
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        int nfv_truth_16 = 1;
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        if (nfv_truth_16) {
            // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
            nfv_value *nfv_v_17 = nfv_integer(ctx, "0");
            // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
            nfv_value *nfv_v_18 = nfv_eq(ctx, nfv_v_15, nfv_v_17);
            // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
            nfv_truth_16 = nfv_truth(ctx, nfv_v_18);
            // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
            nfv_v_15 = nfv_v_17;
        }
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        if (!nfv_truth_16) continue;
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, nfv_scope_9, "l");
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, nfv_scope_9, "i");
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        nfv_value *nfv_v_21 = nfv_getitem(ctx, nfv_v_19, nfv_v_20);
        // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
        nfv_list_append(ctx, nfv_v_10, nfv_v_21);
    }
    // src: HumanEval_33__r0__reference.py:2 | third = [l[i] for i in range(len(l)) if i % 3 == 0]
    nfv_scope_set(ctx, scope, "third", nfv_v_10);
    // src: HumanEval_33__r0__reference.py:3 | third.sort()
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "third");
    // src: HumanEval_33__r0__reference.py:3 | third.sort()
    nfv_value *nfv_v_23 = nfv_getattr(ctx, nfv_v_22, "sort");
    // src: HumanEval_33__r0__reference.py:3 | third.sort()
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_23, NULL, 0, NULL, 0);
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_value * nfv_args_28[] = { nfv_v_27 };
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_26, nfv_args_28, 1, NULL, 0);
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_value * nfv_args_30[] = { nfv_v_29 };
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_25, nfv_args_30, 1, NULL, 0);
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_scope *nfv_scope_32 = nfv_scope_child(ctx, scope);
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_scope_declare(ctx, nfv_scope_32, "i");
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_value *nfv_v_33 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    nfv_value *nfv_v_34 = nfv_iter(ctx, nfv_v_31);
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    while (1) {
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        nfv_value *nfv_v_35 = nfv_next(ctx, nfv_v_34);
        if (nfv_v_35 == NULL) break;
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        nfv_scope_set(ctx, nfv_scope_32, "i", nfv_v_35);
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, nfv_scope_32, "i");
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        nfv_value *nfv_v_37 = nfv_integer(ctx, "3");
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        nfv_value *nfv_v_38 = nfv_mod(ctx, nfv_v_36, nfv_v_37);
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        int nfv_truth_39 = 1;
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        if (nfv_truth_39) {
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_40 = nfv_integer(ctx, "0");
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_41 = nfv_eq(ctx, nfv_v_38, nfv_v_40);
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_truth_39 = nfv_truth(ctx, nfv_v_41);
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_v_38 = nfv_v_40;
        }
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        nfv_value *nfv_v_42 = NULL;
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        if (nfv_truth_39) {
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_43 = nfv_scope_get(ctx, nfv_scope_32, "third");
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_44 = nfv_scope_get(ctx, nfv_scope_32, "i");
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_45 = nfv_integer(ctx, "3");
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_46 = nfv_floordiv(ctx, nfv_v_44, nfv_v_45);
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_47 = nfv_getitem(ctx, nfv_v_43, nfv_v_46);
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_v_42 = nfv_v_47;
        } else {
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_48 = nfv_scope_get(ctx, nfv_scope_32, "l");
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_49 = nfv_scope_get(ctx, nfv_scope_32, "i");
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_value *nfv_v_50 = nfv_getitem(ctx, nfv_v_48, nfv_v_49);
            // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
            nfv_v_42 = nfv_v_50;
        }
        // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
        nfv_list_append(ctx, nfv_v_33, nfv_v_42);
    }
    // src: HumanEval_33__r0__reference.py:4 | return [third[i // 3] if i % 3 == 0 else l[i] for i in range(len(l))]
    return nfv_v_33;
    return nfv_none(ctx);
}

nfv_value *sort_third(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sort_third");
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    const char * nfv_args_51[] = { "l" };
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    nfv_value *nfv_v_52 = nfv_function(ctx, nfv_sort_third_1, scope, nfv_args_51, 1);
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    nfv_scope_set(ctx, scope, "sort_third", nfv_v_52);
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "sort_third");
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    nfv_value * nfv_args_54[] = { input_l };
    // src: HumanEval_33__r0__reference.py:1 | def sort_third(l: list):
    nfv_value *nfv_v_55 = nfv_call(ctx, nfv_v_53, nfv_args_54, 1, NULL, 0);
    return nfv_v_55;
}
