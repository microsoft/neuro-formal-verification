// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_get_row_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_get_row_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "j");
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "res");
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_scope_set(ctx, scope, "x", argv[1]);
    // src: HumanEval_87__r0__reference.py:2 | res = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_87__r0__reference.py:2 | res = []
    nfv_scope_set(ctx, scope, "res", nfv_v_2);
    // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "enumerate");
    // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
    nfv_value *nfv_v_7 = nfv_iter(ctx, nfv_v_6);
    // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
    while (1) {
        // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
        if (nfv_v_8 == NULL) break;
        // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
        nfv_unpack_check(ctx, nfv_v_8, 2);
        // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
        nfv_value *nfv_v_9 = nfv_unpack_get(ctx, nfv_v_8, 0);
        // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
        nfv_value *nfv_v_10 = nfv_unpack_get(ctx, nfv_v_8, 1);
        // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
        nfv_scope_set(ctx, scope, "i", nfv_v_9);
        // src: HumanEval_87__r0__reference.py:3 | for i, l in enumerate(lst):
        nfv_scope_set(ctx, scope, "l", nfv_v_10);
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value * nfv_args_14[] = { nfv_v_13 };
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_12, nfv_args_14, 1, NULL, 0);
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_17 = nfv_sub(ctx, nfv_v_15, nfv_v_16);
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_19 = nfv_neg(ctx, nfv_v_18);
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_20 = nfv_integer(ctx, "1");
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_21 = nfv_neg(ctx, nfv_v_20);
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value * nfv_args_22[] = { nfv_v_17, nfv_v_19, nfv_v_21 };
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_11, nfv_args_22, 3, NULL, 0);
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        nfv_value *nfv_v_24 = nfv_iter(ctx, nfv_v_23);
        // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
        while (1) {
            // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
            nfv_value *nfv_v_25 = nfv_next(ctx, nfv_v_24);
            // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
            if (nfv_v_25 == NULL) break;
            // src: HumanEval_87__r0__reference.py:4 | for j in range(len(l) - 1, -1, -1):
            nfv_scope_set(ctx, scope, "j", nfv_v_25);
            // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "l");
            // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "j");
            // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
            nfv_value *nfv_v_28 = nfv_getitem(ctx, nfv_v_26, nfv_v_27);
            // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
            int nfv_truth_29 = 1;
            // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
            if (nfv_truth_29) {
                // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
                nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "x");
                // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
                nfv_value *nfv_v_31 = nfv_eq(ctx, nfv_v_28, nfv_v_30);
                // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
                nfv_truth_29 = nfv_truth(ctx, nfv_v_31);
                // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
                nfv_v_28 = nfv_v_30;
            }
            // src: HumanEval_87__r0__reference.py:5 | if l[j] == x:
            if (nfv_truth_29) {
                // src: HumanEval_87__r0__reference.py:6 | res.append((i, j))
                nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "res");
                // src: HumanEval_87__r0__reference.py:6 | res.append((i, j))
                nfv_value *nfv_v_33 = nfv_getattr(ctx, nfv_v_32, "append");
                // src: HumanEval_87__r0__reference.py:6 | res.append((i, j))
                nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_87__r0__reference.py:6 | res.append((i, j))
                nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_87__r0__reference.py:6 | res.append((i, j))
                nfv_value * nfv_args_36[] = { nfv_v_34, nfv_v_35 };
                // src: HumanEval_87__r0__reference.py:6 | res.append((i, j))
                nfv_value *nfv_v_37 = nfv_tuple(ctx, nfv_args_36, 2);
                // src: HumanEval_87__r0__reference.py:6 | res.append((i, j))
                nfv_value * nfv_args_38[] = { nfv_v_37 };
                // src: HumanEval_87__r0__reference.py:6 | res.append((i, j))
                nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_33, nfv_args_38, 1, NULL, 0);
            }
        }
    }
    // src: HumanEval_87__r0__reference.py:7 | return res
    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "res");
    // src: HumanEval_87__r0__reference.py:7 | return res
    return nfv_v_40;
    return nfv_none(ctx);
}

nfv_value *get_row(nfv_context *ctx, nfv_value *input_lst, nfv_value *input_x) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "get_row");
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    const char * nfv_args_41[] = { "lst", "x" };
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_value *nfv_v_42 = nfv_function(ctx, nfv_get_row_1, scope, nfv_args_41, 2);
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_scope_set(ctx, scope, "get_row", nfv_v_42);
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "get_row");
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_value * nfv_args_44[] = { input_lst, input_x };
    // src: HumanEval_87__r0__reference.py:1 | def get_row(lst, x):
    nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_43, nfv_args_44, 2, NULL, 0);
    return nfv_v_45;
}
