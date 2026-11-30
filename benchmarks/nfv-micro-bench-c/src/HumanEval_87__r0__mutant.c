// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_get_row_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_16(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_16(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
    nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
    // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
    nfv_value *nfv_v_19 = nfv_getitem(ctx, nfv_v_17, nfv_v_18);
    // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
    return nfv_v_19;
}

static nfv_value *nfv_get_row_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "column");
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "j");
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "row");
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_set(ctx, scope, "x", argv[1]);
    // src: HumanEval_87__r0__mutant.py:2 | result = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_87__r0__mutant.py:2 | result = []
    nfv_scope_set(ctx, scope, "result", nfv_v_2);
    // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "enumerate");
    // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
    nfv_value *nfv_v_7 = nfv_iter(ctx, nfv_v_6);
    // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
    while (1) {
        // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
        if (nfv_v_8 == NULL) break;
        // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
        nfv_unpack_check(ctx, nfv_v_8, 2);
        // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
        nfv_value *nfv_v_9 = nfv_unpack_get(ctx, nfv_v_8, 0);
        // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
        nfv_value *nfv_v_10 = nfv_unpack_get(ctx, nfv_v_8, 1);
        // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
        nfv_scope_set(ctx, scope, "i", nfv_v_9);
        // src: HumanEval_87__r0__mutant.py:3 | for i, row in enumerate(lst):
        nfv_scope_set(ctx, scope, "row", nfv_v_10);
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "sorted");
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "enumerate");
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "row");
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value * nfv_args_14[] = { nfv_v_13 };
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_12, nfv_args_14, 1, NULL, 0);
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        const char * nfv_args_20[] = { "x" };
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value *nfv_v_21 = nfv_function(ctx, nfv_lambda_16, scope, nfv_args_20, 1);
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value *nfv_v_22 = nfv_bool(ctx, 1);
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value * nfv_args_23[] = { nfv_v_15, nfv_v_21, nfv_v_22 };
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        const char * nfv_args_24[] = { "key", "reverse" };
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_11, nfv_args_23, 1, nfv_args_24, 2);
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        nfv_value *nfv_v_26 = nfv_iter(ctx, nfv_v_25);
        // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
        while (1) {
            // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
            nfv_value *nfv_v_27 = nfv_next(ctx, nfv_v_26);
            // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
            if (nfv_v_27 == NULL) break;
            // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
            nfv_unpack_check(ctx, nfv_v_27, 2);
            // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
            nfv_value *nfv_v_28 = nfv_unpack_get(ctx, nfv_v_27, 0);
            // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
            nfv_value *nfv_v_29 = nfv_unpack_get(ctx, nfv_v_27, 1);
            // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
            nfv_scope_set(ctx, scope, "j", nfv_v_28);
            // src: HumanEval_87__r0__mutant.py:4 | for j, column in sorted(enumerate(row), key=lambda x: x[1], reverse=True):
            nfv_scope_set(ctx, scope, "column", nfv_v_29);
            // src: HumanEval_87__r0__mutant.py:5 | if column == x:
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "column");
            // src: HumanEval_87__r0__mutant.py:5 | if column == x:
            int nfv_truth_31 = 1;
            // src: HumanEval_87__r0__mutant.py:5 | if column == x:
            if (nfv_truth_31) {
                // src: HumanEval_87__r0__mutant.py:5 | if column == x:
                nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "x");
                // src: HumanEval_87__r0__mutant.py:5 | if column == x:
                nfv_value *nfv_v_33 = nfv_eq(ctx, nfv_v_30, nfv_v_32);
                // src: HumanEval_87__r0__mutant.py:5 | if column == x:
                nfv_truth_31 = nfv_truth(ctx, nfv_v_33);
                // src: HumanEval_87__r0__mutant.py:5 | if column == x:
                nfv_v_30 = nfv_v_32;
            }
            // src: HumanEval_87__r0__mutant.py:5 | if column == x:
            if (nfv_truth_31) {
                // src: HumanEval_87__r0__mutant.py:6 | result.append((i, j))
                nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "result");
                // src: HumanEval_87__r0__mutant.py:6 | result.append((i, j))
                nfv_value *nfv_v_35 = nfv_getattr(ctx, nfv_v_34, "append");
                // src: HumanEval_87__r0__mutant.py:6 | result.append((i, j))
                nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_87__r0__mutant.py:6 | result.append((i, j))
                nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_87__r0__mutant.py:6 | result.append((i, j))
                nfv_value * nfv_args_38[] = { nfv_v_36, nfv_v_37 };
                // src: HumanEval_87__r0__mutant.py:6 | result.append((i, j))
                nfv_value *nfv_v_39 = nfv_tuple(ctx, nfv_args_38, 2);
                // src: HumanEval_87__r0__mutant.py:6 | result.append((i, j))
                nfv_value * nfv_args_40[] = { nfv_v_39 };
                // src: HumanEval_87__r0__mutant.py:6 | result.append((i, j))
                nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_35, nfv_args_40, 1, NULL, 0);
            }
        }
    }
    // src: HumanEval_87__r0__mutant.py:7 | return sorted(result)
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_87__r0__mutant.py:7 | return sorted(result)
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_87__r0__mutant.py:7 | return sorted(result)
    nfv_value * nfv_args_44[] = { nfv_v_43 };
    // src: HumanEval_87__r0__mutant.py:7 | return sorted(result)
    nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_42, nfv_args_44, 1, NULL, 0);
    // src: HumanEval_87__r0__mutant.py:7 | return sorted(result)
    return nfv_v_45;
    return nfv_none(ctx);
}

nfv_value *get_row(nfv_context *ctx, nfv_value *input_lst, nfv_value *input_x) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "get_row");
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    const char * nfv_args_46[] = { "lst", "x" };
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_value *nfv_v_47 = nfv_function(ctx, nfv_get_row_1, scope, nfv_args_46, 2);
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_scope_set(ctx, scope, "get_row", nfv_v_47);
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "get_row");
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_value * nfv_args_49[] = { input_lst, input_x };
    // src: HumanEval_87__r0__mutant.py:1 | def get_row(lst, x):
    nfv_value *nfv_v_50 = nfv_call(ctx, nfv_v_48, nfv_args_49, 2, NULL, 0);
    return nfv_v_50;
}
