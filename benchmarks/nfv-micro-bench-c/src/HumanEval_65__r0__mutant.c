// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_circular_shift_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_circular_shift_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_scope_declare(ctx, scope, "shift");
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_scope_declare(ctx, scope, "shifted_str");
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_scope_declare(ctx, scope, "x_str");
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_scope_set(ctx, scope, "shift", argv[1]);
    // src: HumanEval_65__r0__mutant.py:2 | x_str = str(x)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_65__r0__mutant.py:2 | x_str = str(x)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_65__r0__mutant.py:2 | x_str = str(x)
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_65__r0__mutant.py:2 | x_str = str(x)
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_65__r0__mutant.py:2 | x_str = str(x)
    nfv_scope_set(ctx, scope, "x_str", nfv_v_5);
    // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "shift");
    // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
    int nfv_truth_7 = 1;
    // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
    if (nfv_truth_7) {
        // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "x_str");
        // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
        nfv_value * nfv_args_10[] = { nfv_v_9 };
        // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
        nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
        // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
        nfv_value *nfv_v_12 = nfv_ge(ctx, nfv_v_6, nfv_v_11);
        // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
        nfv_truth_7 = nfv_truth(ctx, nfv_v_12);
        // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
        nfv_v_6 = nfv_v_11;
    }
    // src: HumanEval_65__r0__mutant.py:3 | if shift >= len(x_str):
    if (nfv_truth_7) {
        // src: HumanEval_65__r0__mutant.py:4 | x_str = x_str[::-1]
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "x_str");
        // src: HumanEval_65__r0__mutant.py:4 | x_str = x_str[::-1]
        nfv_value *nfv_v_14 = nfv_none(ctx);
        // src: HumanEval_65__r0__mutant.py:4 | x_str = x_str[::-1]
        nfv_value *nfv_v_15 = nfv_none(ctx);
        // src: HumanEval_65__r0__mutant.py:4 | x_str = x_str[::-1]
        nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
        // src: HumanEval_65__r0__mutant.py:4 | x_str = x_str[::-1]
        nfv_value *nfv_v_17 = nfv_neg(ctx, nfv_v_16);
        // src: HumanEval_65__r0__mutant.py:4 | x_str = x_str[::-1]
        nfv_value *nfv_v_18 = nfv_slice(ctx, nfv_v_14, nfv_v_15, nfv_v_17);
        // src: HumanEval_65__r0__mutant.py:4 | x_str = x_str[::-1]
        nfv_value *nfv_v_19 = nfv_getitem(ctx, nfv_v_13, nfv_v_18);
        // src: HumanEval_65__r0__mutant.py:4 | x_str = x_str[::-1]
        nfv_scope_set(ctx, scope, "x_str", nfv_v_19);
    } else {
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "x_str");
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "shift");
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_22 = nfv_neg(ctx, nfv_v_21);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_23 = nfv_none(ctx);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_24 = nfv_none(ctx);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_25 = nfv_slice(ctx, nfv_v_22, nfv_v_23, nfv_v_24);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_26 = nfv_getitem(ctx, nfv_v_20, nfv_v_25);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "x_str");
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_28 = nfv_none(ctx);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "shift");
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_30 = nfv_neg(ctx, nfv_v_29);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_31 = nfv_none(ctx);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_32 = nfv_slice(ctx, nfv_v_28, nfv_v_30, nfv_v_31);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_33 = nfv_getitem(ctx, nfv_v_27, nfv_v_32);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_value *nfv_v_34 = nfv_add(ctx, nfv_v_26, nfv_v_33);
        // src: HumanEval_65__r0__mutant.py:6 | shifted_str = x_str[-shift:] + x_str[:-shift]
        nfv_scope_set(ctx, scope, "shifted_str", nfv_v_34);
        // src: HumanEval_65__r0__mutant.py:7 | shifted_str = shifted_str.lstrip('0')
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "shifted_str");
        // src: HumanEval_65__r0__mutant.py:7 | shifted_str = shifted_str.lstrip('0')
        nfv_value *nfv_v_36 = nfv_getattr(ctx, nfv_v_35, "lstrip");
        // src: HumanEval_65__r0__mutant.py:7 | shifted_str = shifted_str.lstrip('0')
        nfv_value *nfv_v_37 = nfv_string(ctx, "0", 1);
        // src: HumanEval_65__r0__mutant.py:7 | shifted_str = shifted_str.lstrip('0')
        nfv_value * nfv_args_38[] = { nfv_v_37 };
        // src: HumanEval_65__r0__mutant.py:7 | shifted_str = shifted_str.lstrip('0')
        nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_36, nfv_args_38, 1, NULL, 0);
        // src: HumanEval_65__r0__mutant.py:7 | shifted_str = shifted_str.lstrip('0')
        nfv_scope_set(ctx, scope, "shifted_str", nfv_v_39);
        // src: HumanEval_65__r0__mutant.py:8 | if shifted_str == '':
        nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "shifted_str");
        // src: HumanEval_65__r0__mutant.py:8 | if shifted_str == '':
        int nfv_truth_41 = 1;
        // src: HumanEval_65__r0__mutant.py:8 | if shifted_str == '':
        if (nfv_truth_41) {
            // src: HumanEval_65__r0__mutant.py:8 | if shifted_str == '':
            nfv_value *nfv_v_42 = nfv_string(ctx, "", 0);
            // src: HumanEval_65__r0__mutant.py:8 | if shifted_str == '':
            nfv_value *nfv_v_43 = nfv_eq(ctx, nfv_v_40, nfv_v_42);
            // src: HumanEval_65__r0__mutant.py:8 | if shifted_str == '':
            nfv_truth_41 = nfv_truth(ctx, nfv_v_43);
            // src: HumanEval_65__r0__mutant.py:8 | if shifted_str == '':
            nfv_v_40 = nfv_v_42;
        }
        // src: HumanEval_65__r0__mutant.py:8 | if shifted_str == '':
        if (nfv_truth_41) {
            // src: HumanEval_65__r0__mutant.py:9 | shifted_str = '0'
            nfv_value *nfv_v_44 = nfv_string(ctx, "0", 1);
            // src: HumanEval_65__r0__mutant.py:9 | shifted_str = '0'
            nfv_scope_set(ctx, scope, "shifted_str", nfv_v_44);
        }
        // src: HumanEval_65__r0__mutant.py:10 | x_str = shifted_str
        nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "shifted_str");
        // src: HumanEval_65__r0__mutant.py:10 | x_str = shifted_str
        nfv_scope_set(ctx, scope, "x_str", nfv_v_45);
    }
    // src: HumanEval_65__r0__mutant.py:11 | return x_str
    nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "x_str");
    // src: HumanEval_65__r0__mutant.py:11 | return x_str
    return nfv_v_46;
    return nfv_none(ctx);
}

nfv_value *circular_shift(nfv_context *ctx, nfv_value *input_x, nfv_value *input_shift) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "circular_shift");
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    const char * nfv_args_47[] = { "x", "shift" };
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_value *nfv_v_48 = nfv_function(ctx, nfv_circular_shift_1, scope, nfv_args_47, 2);
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_scope_set(ctx, scope, "circular_shift", nfv_v_48);
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "circular_shift");
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_value * nfv_args_50[] = { input_x, input_shift };
    // src: HumanEval_65__r0__mutant.py:1 | def circular_shift(x, shift):
    nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_49, nfv_args_50, 2, NULL, 0);
    return nfv_v_51;
}
