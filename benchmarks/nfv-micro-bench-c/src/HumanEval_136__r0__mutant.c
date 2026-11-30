// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_largest_smallest_integers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_largest_smallest_integers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_scope_declare(ctx, scope, "negatives");
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_scope_declare(ctx, scope, "non_negatives");
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
    nfv_scope *nfv_scope_3 = nfv_scope_child(ctx, scope);
    // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
    nfv_scope_declare(ctx, nfv_scope_3, "i");
    // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
    nfv_value *nfv_v_4 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
    nfv_value *nfv_v_5 = nfv_iter(ctx, nfv_v_2);
    // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
    while (1) {
        // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
        nfv_value *nfv_v_6 = nfv_next(ctx, nfv_v_5);
        if (nfv_v_6 == NULL) break;
        // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
        nfv_scope_set(ctx, nfv_scope_3, "i", nfv_v_6);
        // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, nfv_scope_3, "i");
        // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
        int nfv_truth_8 = 1;
        // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
        if (nfv_truth_8) {
            // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
            nfv_value *nfv_v_9 = nfv_integer(ctx, "0");
            // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
            nfv_value *nfv_v_10 = nfv_lt(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
        if (!nfv_truth_8) continue;
        // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, nfv_scope_3, "i");
        // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
        nfv_list_append(ctx, nfv_v_4, nfv_v_11);
    }
    // src: HumanEval_136__r0__mutant.py:2 | negatives = [i for i in lst if i < 0]
    nfv_scope_set(ctx, scope, "negatives", nfv_v_4);
    // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
    nfv_scope *nfv_scope_13 = nfv_scope_child(ctx, scope);
    // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
    nfv_scope_declare(ctx, nfv_scope_13, "i");
    // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
    nfv_value *nfv_v_14 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
    nfv_value *nfv_v_15 = nfv_iter(ctx, nfv_v_12);
    // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
    while (1) {
        // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
        nfv_value *nfv_v_16 = nfv_next(ctx, nfv_v_15);
        if (nfv_v_16 == NULL) break;
        // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
        nfv_scope_set(ctx, nfv_scope_13, "i", nfv_v_16);
        // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, nfv_scope_13, "i");
        // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
        int nfv_truth_18 = 1;
        // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
        if (nfv_truth_18) {
            // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
            nfv_value *nfv_v_19 = nfv_integer(ctx, "0");
            // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
            nfv_value *nfv_v_20 = nfv_ge(ctx, nfv_v_17, nfv_v_19);
            // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
            nfv_truth_18 = nfv_truth(ctx, nfv_v_20);
            // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
            nfv_v_17 = nfv_v_19;
        }
        // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
        if (!nfv_truth_18) continue;
        // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, nfv_scope_13, "i");
        // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
        nfv_list_append(ctx, nfv_v_14, nfv_v_21);
    }
    // src: HumanEval_136__r0__mutant.py:3 | non_negatives = [i for i in lst if i >= 0]
    nfv_scope_set(ctx, scope, "non_negatives", nfv_v_14);
    // src: HumanEval_136__r0__mutant.py:4 | if not negatives:
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "negatives");
    // src: HumanEval_136__r0__mutant.py:4 | if not negatives:
    int nfv_truth_23 = nfv_truth(ctx, nfv_v_22);
    // src: HumanEval_136__r0__mutant.py:4 | if not negatives:
    int nfv_truth_24 = !nfv_truth_23;
    // src: HumanEval_136__r0__mutant.py:4 | if not negatives:
    if (nfv_truth_24) {
        // src: HumanEval_136__r0__mutant.py:5 | a = None
        nfv_value *nfv_v_25 = nfv_none(ctx);
        // src: HumanEval_136__r0__mutant.py:5 | a = None
        nfv_scope_set(ctx, scope, "a", nfv_v_25);
    } else {
        // src: HumanEval_136__r0__mutant.py:7 | a = max(negatives)
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "max");
        // src: HumanEval_136__r0__mutant.py:7 | a = max(negatives)
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "negatives");
        // src: HumanEval_136__r0__mutant.py:7 | a = max(negatives)
        nfv_value * nfv_args_28[] = { nfv_v_27 };
        // src: HumanEval_136__r0__mutant.py:7 | a = max(negatives)
        nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_26, nfv_args_28, 1, NULL, 0);
        // src: HumanEval_136__r0__mutant.py:7 | a = max(negatives)
        nfv_scope_set(ctx, scope, "a", nfv_v_29);
    }
    // src: HumanEval_136__r0__mutant.py:8 | if not non_negatives:
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "non_negatives");
    // src: HumanEval_136__r0__mutant.py:8 | if not non_negatives:
    int nfv_truth_31 = nfv_truth(ctx, nfv_v_30);
    // src: HumanEval_136__r0__mutant.py:8 | if not non_negatives:
    int nfv_truth_32 = !nfv_truth_31;
    // src: HumanEval_136__r0__mutant.py:8 | if not non_negatives:
    if (nfv_truth_32) {
        // src: HumanEval_136__r0__mutant.py:9 | b = None
        nfv_value *nfv_v_33 = nfv_none(ctx);
        // src: HumanEval_136__r0__mutant.py:9 | b = None
        nfv_scope_set(ctx, scope, "b", nfv_v_33);
    } else {
        // src: HumanEval_136__r0__mutant.py:11 | b = min(non_negatives)
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "min");
        // src: HumanEval_136__r0__mutant.py:11 | b = min(non_negatives)
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "non_negatives");
        // src: HumanEval_136__r0__mutant.py:11 | b = min(non_negatives)
        nfv_value * nfv_args_36[] = { nfv_v_35 };
        // src: HumanEval_136__r0__mutant.py:11 | b = min(non_negatives)
        nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_34, nfv_args_36, 1, NULL, 0);
        // src: HumanEval_136__r0__mutant.py:11 | b = min(non_negatives)
        nfv_scope_set(ctx, scope, "b", nfv_v_37);
    }
    // src: HumanEval_136__r0__mutant.py:12 | return (a, b)
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_136__r0__mutant.py:12 | return (a, b)
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_136__r0__mutant.py:12 | return (a, b)
    nfv_value * nfv_args_40[] = { nfv_v_38, nfv_v_39 };
    // src: HumanEval_136__r0__mutant.py:12 | return (a, b)
    nfv_value *nfv_v_41 = nfv_tuple(ctx, nfv_args_40, 2);
    // src: HumanEval_136__r0__mutant.py:12 | return (a, b)
    return nfv_v_41;
    return nfv_none(ctx);
}

nfv_value *largest_smallest_integers(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "largest_smallest_integers");
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    const char * nfv_args_42[] = { "lst" };
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_value *nfv_v_43 = nfv_function(ctx, nfv_largest_smallest_integers_1, scope, nfv_args_42, 1);
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_scope_set(ctx, scope, "largest_smallest_integers", nfv_v_43);
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "largest_smallest_integers");
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_value * nfv_args_45[] = { input_lst };
    // src: HumanEval_136__r0__mutant.py:1 | def largest_smallest_integers(lst):
    nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_44, nfv_args_45, 1, NULL, 0);
    return nfv_v_46;
}
