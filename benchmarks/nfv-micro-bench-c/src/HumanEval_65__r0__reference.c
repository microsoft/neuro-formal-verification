// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_circular_shift_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_circular_shift_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_scope_declare(ctx, scope, "shift");
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_scope_set(ctx, scope, "shift", argv[1]);
    // src: HumanEval_65__r0__reference.py:2 | s = str(x)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_65__r0__reference.py:2 | s = str(x)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_65__r0__reference.py:2 | s = str(x)
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_65__r0__reference.py:2 | s = str(x)
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_65__r0__reference.py:2 | s = str(x)
    nfv_scope_set(ctx, scope, "s", nfv_v_5);
    // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "shift");
    // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
    int nfv_truth_7 = 1;
    // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
    if (nfv_truth_7) {
        // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
        nfv_value * nfv_args_10[] = { nfv_v_9 };
        // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
        nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
        // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
        nfv_value *nfv_v_12 = nfv_gt(ctx, nfv_v_6, nfv_v_11);
        // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
        nfv_truth_7 = nfv_truth(ctx, nfv_v_12);
        // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
        nfv_v_6 = nfv_v_11;
    }
    // src: HumanEval_65__r0__reference.py:3 | if shift > len(s):
    if (nfv_truth_7) {
        // src: HumanEval_65__r0__reference.py:4 | return s[::-1]
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_65__r0__reference.py:4 | return s[::-1]
        nfv_value *nfv_v_14 = nfv_none(ctx);
        // src: HumanEval_65__r0__reference.py:4 | return s[::-1]
        nfv_value *nfv_v_15 = nfv_none(ctx);
        // src: HumanEval_65__r0__reference.py:4 | return s[::-1]
        nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
        // src: HumanEval_65__r0__reference.py:4 | return s[::-1]
        nfv_value *nfv_v_17 = nfv_neg(ctx, nfv_v_16);
        // src: HumanEval_65__r0__reference.py:4 | return s[::-1]
        nfv_value *nfv_v_18 = nfv_slice(ctx, nfv_v_14, nfv_v_15, nfv_v_17);
        // src: HumanEval_65__r0__reference.py:4 | return s[::-1]
        nfv_value *nfv_v_19 = nfv_getitem(ctx, nfv_v_13, nfv_v_18);
        // src: HumanEval_65__r0__reference.py:4 | return s[::-1]
        return nfv_v_19;
    }
    // src: HumanEval_65__r0__reference.py:5 | shift %= len(s)
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "shift");
    // src: HumanEval_65__r0__reference.py:5 | shift %= len(s)
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_65__r0__reference.py:5 | shift %= len(s)
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_65__r0__reference.py:5 | shift %= len(s)
    nfv_value * nfv_args_23[] = { nfv_v_22 };
    // src: HumanEval_65__r0__reference.py:5 | shift %= len(s)
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_21, nfv_args_23, 1, NULL, 0);
    // src: HumanEval_65__r0__reference.py:5 | shift %= len(s)
    nfv_value *nfv_v_25 = nfv_imod(ctx, nfv_v_20, nfv_v_24);
    // src: HumanEval_65__r0__reference.py:5 | shift %= len(s)
    nfv_scope_set(ctx, scope, "shift", nfv_v_25);
    // src: HumanEval_65__r0__reference.py:6 | if shift == 0:
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "shift");
    // src: HumanEval_65__r0__reference.py:6 | if shift == 0:
    int nfv_truth_27 = 1;
    // src: HumanEval_65__r0__reference.py:6 | if shift == 0:
    if (nfv_truth_27) {
        // src: HumanEval_65__r0__reference.py:6 | if shift == 0:
        nfv_value *nfv_v_28 = nfv_integer(ctx, "0");
        // src: HumanEval_65__r0__reference.py:6 | if shift == 0:
        nfv_value *nfv_v_29 = nfv_eq(ctx, nfv_v_26, nfv_v_28);
        // src: HumanEval_65__r0__reference.py:6 | if shift == 0:
        nfv_truth_27 = nfv_truth(ctx, nfv_v_29);
        // src: HumanEval_65__r0__reference.py:6 | if shift == 0:
        nfv_v_26 = nfv_v_28;
    }
    // src: HumanEval_65__r0__reference.py:6 | if shift == 0:
    if (nfv_truth_27) {
        // src: HumanEval_65__r0__reference.py:7 | return s
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_65__r0__reference.py:7 | return s
        return nfv_v_30;
    } else {
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value * nfv_args_34[] = { nfv_v_33 };
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_32, nfv_args_34, 1, NULL, 0);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "shift");
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_37 = nfv_sub(ctx, nfv_v_35, nfv_v_36);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_38 = nfv_none(ctx);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_39 = nfv_none(ctx);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_40 = nfv_slice(ctx, nfv_v_37, nfv_v_38, nfv_v_39);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_41 = nfv_getitem(ctx, nfv_v_31, nfv_v_40);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_43 = nfv_none(ctx);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value * nfv_args_46[] = { nfv_v_45 };
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_44, nfv_args_46, 1, NULL, 0);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "shift");
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_49 = nfv_sub(ctx, nfv_v_47, nfv_v_48);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_50 = nfv_none(ctx);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_51 = nfv_slice(ctx, nfv_v_43, nfv_v_49, nfv_v_50);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_52 = nfv_getitem(ctx, nfv_v_42, nfv_v_51);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        nfv_value *nfv_v_53 = nfv_add(ctx, nfv_v_41, nfv_v_52);
        // src: HumanEval_65__r0__reference.py:9 | return s[len(s) - shift:] + s[:len(s) - shift]
        return nfv_v_53;
    }
    return nfv_none(ctx);
}

nfv_value *circular_shift(nfv_context *ctx, nfv_value *input_x, nfv_value *input_shift) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "circular_shift");
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    const char * nfv_args_54[] = { "x", "shift" };
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_value *nfv_v_55 = nfv_function(ctx, nfv_circular_shift_1, scope, nfv_args_54, 2);
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_scope_set(ctx, scope, "circular_shift", nfv_v_55);
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "circular_shift");
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_value * nfv_args_57[] = { input_x, input_shift };
    // src: HumanEval_65__r0__reference.py:1 | def circular_shift(x, shift):
    nfv_value *nfv_v_58 = nfv_call(ctx, nfv_v_56, nfv_args_57, 2, NULL, 0);
    return nfv_v_58;
}
