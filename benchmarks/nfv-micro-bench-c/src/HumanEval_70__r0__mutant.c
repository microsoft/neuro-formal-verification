// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_strange_sort_list_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_strange_sort_list_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "max_values");
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "min_values");
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_scope_declare(ctx, scope, "value");
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_70__r0__mutant.py:2 | lst.sort()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_70__r0__mutant.py:2 | lst.sort()
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "sort");
    // src: HumanEval_70__r0__mutant.py:2 | lst.sort()
    nfv_value *nfv_v_4 = nfv_call(ctx, nfv_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_70__r0__mutant.py:3 | min_values = []
    nfv_value *nfv_v_5 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_70__r0__mutant.py:3 | min_values = []
    nfv_scope_set(ctx, scope, "min_values", nfv_v_5);
    // src: HumanEval_70__r0__mutant.py:4 | max_values = []
    nfv_value *nfv_v_6 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_70__r0__mutant.py:4 | max_values = []
    nfv_scope_set(ctx, scope, "max_values", nfv_v_6);
    // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "enumerate");
    // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
    nfv_value * nfv_args_9[] = { nfv_v_8 };
    // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
    nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_7, nfv_args_9, 1, NULL, 0);
    // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_10);
    // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
    while (1) {
        // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
        if (nfv_v_12 == NULL) break;
        // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
        nfv_unpack_check(ctx, nfv_v_12, 2);
        // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
        nfv_value *nfv_v_13 = nfv_unpack_get(ctx, nfv_v_12, 0);
        // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
        nfv_value *nfv_v_14 = nfv_unpack_get(ctx, nfv_v_12, 1);
        // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
        nfv_scope_set(ctx, scope, "i", nfv_v_13);
        // src: HumanEval_70__r0__mutant.py:5 | for i, value in enumerate(lst):
        nfv_scope_set(ctx, scope, "value", nfv_v_14);
        // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
        nfv_value *nfv_v_16 = nfv_integer(ctx, "2");
        // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
        nfv_value *nfv_v_17 = nfv_mod(ctx, nfv_v_15, nfv_v_16);
        // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
        int nfv_truth_18 = 1;
        // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
        if (nfv_truth_18) {
            // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
            nfv_value *nfv_v_19 = nfv_integer(ctx, "0");
            // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
            nfv_value *nfv_v_20 = nfv_eq(ctx, nfv_v_17, nfv_v_19);
            // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
            nfv_truth_18 = nfv_truth(ctx, nfv_v_20);
            // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
            nfv_v_17 = nfv_v_19;
        }
        // src: HumanEval_70__r0__mutant.py:6 | if i % 2 == 0:
        if (nfv_truth_18) {
            // src: HumanEval_70__r0__mutant.py:7 | min_values.append(value)
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "min_values");
            // src: HumanEval_70__r0__mutant.py:7 | min_values.append(value)
            nfv_value *nfv_v_22 = nfv_getattr(ctx, nfv_v_21, "append");
            // src: HumanEval_70__r0__mutant.py:7 | min_values.append(value)
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "value");
            // src: HumanEval_70__r0__mutant.py:7 | min_values.append(value)
            nfv_value * nfv_args_24[] = { nfv_v_23 };
            // src: HumanEval_70__r0__mutant.py:7 | min_values.append(value)
            nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_22, nfv_args_24, 1, NULL, 0);
        } else {
            // src: HumanEval_70__r0__mutant.py:9 | max_values.append(value)
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "max_values");
            // src: HumanEval_70__r0__mutant.py:9 | max_values.append(value)
            nfv_value *nfv_v_27 = nfv_getattr(ctx, nfv_v_26, "append");
            // src: HumanEval_70__r0__mutant.py:9 | max_values.append(value)
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "value");
            // src: HumanEval_70__r0__mutant.py:9 | max_values.append(value)
            nfv_value * nfv_args_29[] = { nfv_v_28 };
            // src: HumanEval_70__r0__mutant.py:9 | max_values.append(value)
            nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_27, nfv_args_29, 1, NULL, 0);
        }
    }
    // src: HumanEval_70__r0__mutant.py:10 | max_values.reverse()
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "max_values");
    // src: HumanEval_70__r0__mutant.py:10 | max_values.reverse()
    nfv_value *nfv_v_32 = nfv_getattr(ctx, nfv_v_31, "reverse");
    // src: HumanEval_70__r0__mutant.py:10 | max_values.reverse()
    nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_32, NULL, 0, NULL, 0);
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "zip");
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "min_values");
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "max_values");
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_value * nfv_args_37[] = { nfv_v_35, nfv_v_36 };
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_34, nfv_args_37, 2, NULL, 0);
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_scope *nfv_scope_39 = nfv_scope_child(ctx, scope);
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_scope_declare(ctx, nfv_scope_39, "pair");
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_scope_declare(ctx, nfv_scope_39, "val");
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_value *nfv_v_40 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_value *nfv_v_41 = nfv_iter(ctx, nfv_v_38);
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    while (1) {
        // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
        nfv_value *nfv_v_42 = nfv_next(ctx, nfv_v_41);
        if (nfv_v_42 == NULL) break;
        // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
        nfv_scope_set(ctx, nfv_scope_39, "pair", nfv_v_42);
        // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, nfv_scope_39, "pair");
        // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
        nfv_value *nfv_v_44 = nfv_iter(ctx, nfv_v_43);
        // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
        while (1) {
            // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
            nfv_value *nfv_v_45 = nfv_next(ctx, nfv_v_44);
            if (nfv_v_45 == NULL) break;
            // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
            nfv_scope_set(ctx, nfv_scope_39, "val", nfv_v_45);
            // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
            nfv_value *nfv_v_46 = nfv_scope_get(ctx, nfv_scope_39, "val");
            // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
            nfv_list_append(ctx, nfv_v_40, nfv_v_46);
        }
    }
    // src: HumanEval_70__r0__mutant.py:11 | result = [val for pair in zip(min_values, max_values) for val in pair]
    nfv_scope_set(ctx, scope, "result", nfv_v_40);
    // src: HumanEval_70__r0__mutant.py:12 | return result
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_70__r0__mutant.py:12 | return result
    return nfv_v_47;
    return nfv_none(ctx);
}

nfv_value *strange_sort_list(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "strange_sort_list");
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    const char * nfv_args_48[] = { "lst" };
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_value *nfv_v_49 = nfv_function(ctx, nfv_strange_sort_list_1, scope, nfv_args_48, 1);
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_scope_set(ctx, scope, "strange_sort_list", nfv_v_49);
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "strange_sort_list");
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_value * nfv_args_51[] = { input_lst };
    // src: HumanEval_70__r0__mutant.py:1 | def strange_sort_list(lst):
    nfv_value *nfv_v_52 = nfv_call(ctx, nfv_v_50, nfv_args_51, 1, NULL, 0);
    return nfv_v_52;
}
