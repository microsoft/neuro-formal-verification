// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_pluck_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_pluck_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    nfv_scope_declare(ctx, scope, "even_values");
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "enumerate");
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_scope *nfv_scope_6 = nfv_scope_child(ctx, scope);
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_scope_declare(ctx, nfv_scope_6, "i");
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_scope_declare(ctx, nfv_scope_6, "val");
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_value *nfv_v_7 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_value *nfv_v_8 = nfv_iter(ctx, nfv_v_5);
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    while (1) {
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value *nfv_v_9 = nfv_next(ctx, nfv_v_8);
        if (nfv_v_9 == NULL) break;
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_unpack_check(ctx, nfv_v_9, 2);
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value *nfv_v_10 = nfv_unpack_get(ctx, nfv_v_9, 0);
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value *nfv_v_11 = nfv_unpack_get(ctx, nfv_v_9, 1);
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_scope_set(ctx, nfv_scope_6, "i", nfv_v_10);
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_scope_set(ctx, nfv_scope_6, "val", nfv_v_11);
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, nfv_scope_6, "val");
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value *nfv_v_13 = nfv_integer(ctx, "2");
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value *nfv_v_14 = nfv_mod(ctx, nfv_v_12, nfv_v_13);
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        int nfv_truth_15 = 1;
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        if (nfv_truth_15) {
            // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
            nfv_value *nfv_v_16 = nfv_integer(ctx, "0");
            // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
            nfv_value *nfv_v_17 = nfv_eq(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        if (!nfv_truth_15) continue;
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, nfv_scope_6, "val");
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, nfv_scope_6, "i");
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value * nfv_args_20[] = { nfv_v_18, nfv_v_19 };
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_value *nfv_v_21 = nfv_tuple(ctx, nfv_args_20, 2);
        // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
        nfv_list_append(ctx, nfv_v_7, nfv_v_21);
    }
    // src: HumanEval_68__r0__mutant.py:2 | even_values = [(val, i) for i, val in enumerate(arr) if val % 2 == 0]
    nfv_scope_set(ctx, scope, "even_values", nfv_v_7);
    // src: HumanEval_68__r0__mutant.py:3 | if not even_values:
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "even_values");
    // src: HumanEval_68__r0__mutant.py:3 | if not even_values:
    int nfv_truth_23 = nfv_truth(ctx, nfv_v_22);
    // src: HumanEval_68__r0__mutant.py:3 | if not even_values:
    int nfv_truth_24 = !nfv_truth_23;
    // src: HumanEval_68__r0__mutant.py:3 | if not even_values:
    if (nfv_truth_24) {
        // src: HumanEval_68__r0__mutant.py:4 | return []
        nfv_value *nfv_v_25 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_68__r0__mutant.py:4 | return []
        return nfv_v_25;
    } else {
        // src: HumanEval_68__r0__mutant.py:6 | return sorted(even_values)[0]
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "sorted");
        // src: HumanEval_68__r0__mutant.py:6 | return sorted(even_values)[0]
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "even_values");
        // src: HumanEval_68__r0__mutant.py:6 | return sorted(even_values)[0]
        nfv_value * nfv_args_28[] = { nfv_v_27 };
        // src: HumanEval_68__r0__mutant.py:6 | return sorted(even_values)[0]
        nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_26, nfv_args_28, 1, NULL, 0);
        // src: HumanEval_68__r0__mutant.py:6 | return sorted(even_values)[0]
        nfv_value *nfv_v_30 = nfv_integer(ctx, "0");
        // src: HumanEval_68__r0__mutant.py:6 | return sorted(even_values)[0]
        nfv_value *nfv_v_31 = nfv_getitem(ctx, nfv_v_29, nfv_v_30);
        // src: HumanEval_68__r0__mutant.py:6 | return sorted(even_values)[0]
        return nfv_v_31;
    }
    return nfv_none(ctx);
}

nfv_value *pluck(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "pluck");
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    const char * nfv_args_32[] = { "arr" };
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_pluck_1, scope, nfv_args_32, 1);
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    nfv_scope_set(ctx, scope, "pluck", nfv_v_33);
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "pluck");
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    nfv_value * nfv_args_35[] = { input_arr };
    // src: HumanEval_68__r0__mutant.py:1 | def pluck(arr):
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_34, nfv_args_35, 1, NULL, 0);
    return nfv_v_36;
}
