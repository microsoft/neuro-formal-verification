// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_pluck_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_6(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_lambda_21(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_generator_6(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    while (1) {
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        if (nfv_v_8 == NULL) return NULL;
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_scope_set(ctx, scope, "val", nfv_v_8);
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "val");
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_10 = nfv_integer(ctx, "2");
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_11 = nfv_mod(ctx, nfv_v_9, nfv_v_10);
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_12 = NULL;
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_value *nfv_v_13 = nfv_integer(ctx, "1");
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        nfv_v_12 = nfv_eq(ctx, nfv_v_11, nfv_v_13);
        // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
        return nfv_v_12;
    }
}

static nfv_value *nfv_lambda_21(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_23 = nfv_integer(ctx, "2");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_24 = nfv_mod(ctx, nfv_v_22, nfv_v_23);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_25 = NULL;
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_26 = nfv_integer(ctx, "0");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_v_25 = nfv_eq(ctx, nfv_v_24, nfv_v_26);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    return nfv_v_25;
}

static nfv_value *nfv_pluck_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_declare(ctx, scope, "min_even");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "all");
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_scope *nfv_gen_scope_5 = nfv_scope_child(ctx, scope);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_scope_declare(ctx, nfv_gen_scope_5, "$iterator");
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_scope_declare(ctx, nfv_gen_scope_5, "val");
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_scope_set(ctx, nfv_gen_scope_5, "$iterator", nfv_v_4);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_14 = nfv_generator(ctx, nfv_generator_6, nfv_gen_scope_5);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value * nfv_args_15[] = { nfv_v_14 };
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_2, nfv_args_15, 1, NULL, 0);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    int nfv_truth_17 = nfv_truth(ctx, nfv_v_16);
    // src: HumanEval_68__r0__reference.py:2 | if all((val % 2 == 1 for val in arr)):
    if (nfv_truth_17) {
        // src: HumanEval_68__r0__reference.py:3 | return []
        nfv_value *nfv_v_18 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_68__r0__reference.py:3 | return []
        return nfv_v_18;
    }
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    const char * nfv_args_27[] = { "x" };
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_28 = nfv_function(ctx, nfv_lambda_21, scope, nfv_args_27, 1);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value * nfv_args_30[] = { nfv_v_28, nfv_v_29 };
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_20, nfv_args_30, 2, NULL, 0);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value * nfv_args_32[] = { nfv_v_31 };
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_19, nfv_args_32, 1, NULL, 0);
    // src: HumanEval_68__r0__reference.py:4 | min_even = min(filter(lambda x: x % 2 == 0, arr))
    nfv_scope_set(ctx, scope, "min_even", nfv_v_33);
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value * nfv_args_37[] = { nfv_v_36 };
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_35, nfv_args_37, 1, NULL, 0);
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value * nfv_args_39[] = { nfv_v_38 };
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_34, nfv_args_39, 1, NULL, 0);
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    nfv_value *nfv_v_41 = nfv_iter(ctx, nfv_v_40);
    // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
    while (1) {
        // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
        nfv_value *nfv_v_42 = nfv_next(ctx, nfv_v_41);
        // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
        if (nfv_v_42 == NULL) break;
        // src: HumanEval_68__r0__reference.py:5 | for i in range(len(arr)):
        nfv_scope_set(ctx, scope, "i", nfv_v_42);
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        nfv_value *nfv_v_45 = nfv_getitem(ctx, nfv_v_43, nfv_v_44);
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        int nfv_truth_46 = 1;
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        if (nfv_truth_46) {
            // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
            nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "min_even");
            // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
            nfv_value *nfv_v_48 = nfv_eq(ctx, nfv_v_45, nfv_v_47);
            // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
            nfv_truth_46 = nfv_truth(ctx, nfv_v_48);
            // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
            nfv_v_45 = nfv_v_47;
        }
        // src: HumanEval_68__r0__reference.py:6 | if arr[i] == min_even:
        if (nfv_truth_46) {
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "min_even");
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            nfv_value * nfv_args_51[] = { nfv_v_49, nfv_v_50 };
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            nfv_value *nfv_v_52 = nfv_list(ctx, nfv_args_51, 2);
            // src: HumanEval_68__r0__reference.py:7 | return [min_even, i]
            return nfv_v_52;
        }
    }
    return nfv_none(ctx);
}

nfv_value *pluck(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "pluck");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    const char * nfv_args_53[] = { "arr" };
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_value *nfv_v_54 = nfv_function(ctx, nfv_pluck_1, scope, nfv_args_53, 1);
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_scope_set(ctx, scope, "pluck", nfv_v_54);
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "pluck");
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_value * nfv_args_56[] = { input_arr };
    // src: HumanEval_68__r0__reference.py:1 | def pluck(arr):
    nfv_value *nfv_v_57 = nfv_call(ctx, nfv_v_55, nfv_args_56, 1, NULL, 0);
    return nfv_v_57;
}
