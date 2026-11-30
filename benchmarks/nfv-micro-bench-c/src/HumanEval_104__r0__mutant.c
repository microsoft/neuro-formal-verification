// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_unique_digits_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_unique_digits_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_scope_declare(ctx, scope, "filtered_str");
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_scope_declare(ctx, scope, "str_num");
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_104__r0__mutant.py:2 | result = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_104__r0__mutant.py:2 | result = []
    nfv_scope_set(ctx, scope, "result", nfv_v_2);
    // src: HumanEval_104__r0__mutant.py:3 | for num in x:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_104__r0__mutant.py:3 | for num in x:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_104__r0__mutant.py:3 | for num in x:
    while (1) {
        // src: HumanEval_104__r0__mutant.py:3 | for num in x:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_104__r0__mutant.py:3 | for num in x:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_104__r0__mutant.py:3 | for num in x:
        nfv_scope_set(ctx, scope, "num", nfv_v_5);
        // src: HumanEval_104__r0__mutant.py:4 | str_num = str(num)
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_104__r0__mutant.py:4 | str_num = str(num)
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_104__r0__mutant.py:4 | str_num = str(num)
        nfv_value * nfv_args_8[] = { nfv_v_7 };
        // src: HumanEval_104__r0__mutant.py:4 | str_num = str(num)
        nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
        // src: HumanEval_104__r0__mutant.py:4 | str_num = str(num)
        nfv_scope_set(ctx, scope, "str_num", nfv_v_9);
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "set");
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "str_num");
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_value * nfv_args_12[] = { nfv_v_11 };
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_10, nfv_args_12, 1, NULL, 0);
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "set");
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_value *nfv_v_15 = nfv_string(ctx, "02468", 5);
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_value * nfv_args_16[] = { nfv_v_15 };
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_14, nfv_args_16, 1, NULL, 0);
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_value *nfv_v_18 = nfv_sub(ctx, nfv_v_13, nfv_v_17);
        // src: HumanEval_104__r0__mutant.py:5 | filtered_str = set(str_num) - set('02468')
        nfv_scope_set(ctx, scope, "filtered_str", nfv_v_18);
        // src: HumanEval_104__r0__mutant.py:6 | if not filtered_str:
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "filtered_str");
        // src: HumanEval_104__r0__mutant.py:6 | if not filtered_str:
        int nfv_truth_20 = nfv_truth(ctx, nfv_v_19);
        // src: HumanEval_104__r0__mutant.py:6 | if not filtered_str:
        int nfv_truth_21 = !nfv_truth_20;
        // src: HumanEval_104__r0__mutant.py:6 | if not filtered_str:
        if (nfv_truth_21) {
            // src: HumanEval_104__r0__mutant.py:7 | result.append(num)
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_104__r0__mutant.py:7 | result.append(num)
            nfv_value *nfv_v_23 = nfv_getattr(ctx, nfv_v_22, "append");
            // src: HumanEval_104__r0__mutant.py:7 | result.append(num)
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_104__r0__mutant.py:7 | result.append(num)
            nfv_value * nfv_args_25[] = { nfv_v_24 };
            // src: HumanEval_104__r0__mutant.py:7 | result.append(num)
            nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_23, nfv_args_25, 1, NULL, 0);
        }
    }
    // src: HumanEval_104__r0__mutant.py:8 | return sorted(result)
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_104__r0__mutant.py:8 | return sorted(result)
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_104__r0__mutant.py:8 | return sorted(result)
    nfv_value * nfv_args_29[] = { nfv_v_28 };
    // src: HumanEval_104__r0__mutant.py:8 | return sorted(result)
    nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_27, nfv_args_29, 1, NULL, 0);
    // src: HumanEval_104__r0__mutant.py:8 | return sorted(result)
    return nfv_v_30;
    return nfv_none(ctx);
}

nfv_value *unique_digits(nfv_context *ctx, nfv_value *input_x) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "unique_digits");
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    const char * nfv_args_31[] = { "x" };
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_value *nfv_v_32 = nfv_function(ctx, nfv_unique_digits_1, scope, nfv_args_31, 1);
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_scope_set(ctx, scope, "unique_digits", nfv_v_32);
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "unique_digits");
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_value * nfv_args_34[] = { input_x };
    // src: HumanEval_104__r0__mutant.py:1 | def unique_digits(x):
    nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_33, nfv_args_34, 1, NULL, 0);
    return nfv_v_35;
}
