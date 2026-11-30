// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_median_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_median_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_47__r4__mutant.py:2 | l.sort()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_47__r4__mutant.py:2 | l.sort()
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "sort");
    // src: HumanEval_47__r4__mutant.py:2 | l.sort()
    nfv_value *nfv_v_4 = nfv_call(ctx, nfv_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_47__r4__mutant.py:3 | n = len(l) // 2
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_47__r4__mutant.py:3 | n = len(l) // 2
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_47__r4__mutant.py:3 | n = len(l) // 2
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_47__r4__mutant.py:3 | n = len(l) // 2
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_5, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_47__r4__mutant.py:3 | n = len(l) // 2
    nfv_value *nfv_v_9 = nfv_integer(ctx, "2");
    // src: HumanEval_47__r4__mutant.py:3 | n = len(l) // 2
    nfv_value *nfv_v_10 = nfv_floordiv(ctx, nfv_v_8, nfv_v_9);
    // src: HumanEval_47__r4__mutant.py:3 | n = len(l) // 2
    nfv_scope_set(ctx, scope, "n", nfv_v_10);
    // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
    nfv_value *nfv_v_12 = nfv_integer(ctx, "2");
    // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
    nfv_value *nfv_v_13 = nfv_mod(ctx, nfv_v_11, nfv_v_12);
    // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
    int nfv_truth_14 = 1;
    // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
    if (nfv_truth_14) {
        // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
        nfv_value *nfv_v_15 = nfv_integer(ctx, "0");
        // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
        nfv_value *nfv_v_16 = nfv_eq(ctx, nfv_v_13, nfv_v_15);
        // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
        nfv_truth_14 = nfv_truth(ctx, nfv_v_16);
        // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
        nfv_v_13 = nfv_v_15;
    }
    // src: HumanEval_47__r4__mutant.py:4 | if n % 2 == 0:
    if (nfv_truth_14) {
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_19 = nfv_integer(ctx, "1");
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_20 = nfv_sub(ctx, nfv_v_18, nfv_v_19);
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_21 = nfv_getitem(ctx, nfv_v_17, nfv_v_20);
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_24 = nfv_getitem(ctx, nfv_v_22, nfv_v_23);
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_25 = nfv_add(ctx, nfv_v_21, nfv_v_24);
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_26 = nfv_integer(ctx, "2");
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        nfv_value *nfv_v_27 = nfv_div(ctx, nfv_v_25, nfv_v_26);
        // src: HumanEval_47__r4__mutant.py:5 | return (l[n - 1] + l[n]) / 2
        return nfv_v_27;
    } else {
        // src: HumanEval_47__r4__mutant.py:7 | return l[n + 1]
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_47__r4__mutant.py:7 | return l[n + 1]
        nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_47__r4__mutant.py:7 | return l[n + 1]
        nfv_value *nfv_v_30 = nfv_integer(ctx, "1");
        // src: HumanEval_47__r4__mutant.py:7 | return l[n + 1]
        nfv_value *nfv_v_31 = nfv_add(ctx, nfv_v_29, nfv_v_30);
        // src: HumanEval_47__r4__mutant.py:7 | return l[n + 1]
        nfv_value *nfv_v_32 = nfv_getitem(ctx, nfv_v_28, nfv_v_31);
        // src: HumanEval_47__r4__mutant.py:7 | return l[n + 1]
        return nfv_v_32;
    }
    return nfv_none(ctx);
}

nfv_value *median(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "median");
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    const char * nfv_args_33[] = { "l" };
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    nfv_value *nfv_v_34 = nfv_function(ctx, nfv_median_1, scope, nfv_args_33, 1);
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    nfv_scope_set(ctx, scope, "median", nfv_v_34);
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "median");
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    nfv_value * nfv_args_36[] = { input_l };
    // src: HumanEval_47__r4__mutant.py:1 | def median(l: list):
    nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_35, nfv_args_36, 1, NULL, 0);
    return nfv_v_37;
}
