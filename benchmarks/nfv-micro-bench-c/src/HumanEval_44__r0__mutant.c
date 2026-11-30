// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_change_base_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_change_base_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "base");
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "base_10_num");
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "new_base_num");
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "remainder");
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "x_str");
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_set(ctx, scope, "base", argv[1]);
    // src: HumanEval_44__r0__mutant.py:2 | base_10_num = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_44__r0__mutant.py:2 | base_10_num = 0
    nfv_scope_set(ctx, scope, "base_10_num", nfv_v_2);
    // src: HumanEval_44__r0__mutant.py:3 | x_str = str(x)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_44__r0__mutant.py:3 | x_str = str(x)
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_44__r0__mutant.py:3 | x_str = str(x)
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_44__r0__mutant.py:3 | x_str = str(x)
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_44__r0__mutant.py:3 | x_str = str(x)
    nfv_scope_set(ctx, scope, "x_str", nfv_v_6);
    // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "x_str");
    // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
    nfv_value * nfv_args_12[] = { nfv_v_11 };
    // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_7, nfv_args_12, 1, NULL, 0);
    // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
    nfv_value *nfv_v_14 = nfv_iter(ctx, nfv_v_13);
    // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
    while (1) {
        // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
        nfv_value *nfv_v_15 = nfv_next(ctx, nfv_v_14);
        // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
        if (nfv_v_15 == NULL) break;
        // src: HumanEval_44__r0__mutant.py:4 | for i in range(len(x_str)):
        nfv_scope_set(ctx, scope, "i", nfv_v_15);
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "base_10_num");
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "x_str");
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_20 = nfv_getitem(ctx, nfv_v_18, nfv_v_19);
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value * nfv_args_21[] = { nfv_v_20 };
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_17, nfv_args_21, 1, NULL, 0);
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "base");
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_25 = nfv_pow(ctx, nfv_v_23, nfv_v_24);
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_26 = nfv_mul(ctx, nfv_v_22, nfv_v_25);
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_value *nfv_v_27 = nfv_iadd(ctx, nfv_v_16, nfv_v_26);
        // src: HumanEval_44__r0__mutant.py:5 | base_10_num += int(x_str[i]) * base ** i
        nfv_scope_set(ctx, scope, "base_10_num", nfv_v_27);
    }
    // src: HumanEval_44__r0__mutant.py:6 | new_base_num = ''
    nfv_value *nfv_v_28 = nfv_string(ctx, "", 0);
    // src: HumanEval_44__r0__mutant.py:6 | new_base_num = ''
    nfv_scope_set(ctx, scope, "new_base_num", nfv_v_28);
    // src: HumanEval_44__r0__mutant.py:7 | while base_10_num > 0:
    while (1) {
        // src: HumanEval_44__r0__mutant.py:7 | while base_10_num > 0:
        nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "base_10_num");
        // src: HumanEval_44__r0__mutant.py:7 | while base_10_num > 0:
        int nfv_truth_30 = 1;
        // src: HumanEval_44__r0__mutant.py:7 | while base_10_num > 0:
        if (nfv_truth_30) {
            // src: HumanEval_44__r0__mutant.py:7 | while base_10_num > 0:
            nfv_value *nfv_v_31 = nfv_integer(ctx, "0");
            // src: HumanEval_44__r0__mutant.py:7 | while base_10_num > 0:
            nfv_value *nfv_v_32 = nfv_gt(ctx, nfv_v_29, nfv_v_31);
            // src: HumanEval_44__r0__mutant.py:7 | while base_10_num > 0:
            nfv_truth_30 = nfv_truth(ctx, nfv_v_32);
            // src: HumanEval_44__r0__mutant.py:7 | while base_10_num > 0:
            nfv_v_29 = nfv_v_31;
        }
        // src: HumanEval_44__r0__mutant.py:7 | while base_10_num > 0:
        if (!nfv_truth_30) break;
        // src: HumanEval_44__r0__mutant.py:8 | remainder = base_10_num % base
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "base_10_num");
        // src: HumanEval_44__r0__mutant.py:8 | remainder = base_10_num % base
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "base");
        // src: HumanEval_44__r0__mutant.py:8 | remainder = base_10_num % base
        nfv_value *nfv_v_35 = nfv_mod(ctx, nfv_v_33, nfv_v_34);
        // src: HumanEval_44__r0__mutant.py:8 | remainder = base_10_num % base
        nfv_scope_set(ctx, scope, "remainder", nfv_v_35);
        // src: HumanEval_44__r0__mutant.py:9 | new_base_num = str(remainder) + new_base_num
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_44__r0__mutant.py:9 | new_base_num = str(remainder) + new_base_num
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "remainder");
        // src: HumanEval_44__r0__mutant.py:9 | new_base_num = str(remainder) + new_base_num
        nfv_value * nfv_args_38[] = { nfv_v_37 };
        // src: HumanEval_44__r0__mutant.py:9 | new_base_num = str(remainder) + new_base_num
        nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_36, nfv_args_38, 1, NULL, 0);
        // src: HumanEval_44__r0__mutant.py:9 | new_base_num = str(remainder) + new_base_num
        nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "new_base_num");
        // src: HumanEval_44__r0__mutant.py:9 | new_base_num = str(remainder) + new_base_num
        nfv_value *nfv_v_41 = nfv_add(ctx, nfv_v_39, nfv_v_40);
        // src: HumanEval_44__r0__mutant.py:9 | new_base_num = str(remainder) + new_base_num
        nfv_scope_set(ctx, scope, "new_base_num", nfv_v_41);
        // src: HumanEval_44__r0__mutant.py:10 | base_10_num //= base
        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "base_10_num");
        // src: HumanEval_44__r0__mutant.py:10 | base_10_num //= base
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "base");
        // src: HumanEval_44__r0__mutant.py:10 | base_10_num //= base
        nfv_value *nfv_v_44 = nfv_ifloordiv(ctx, nfv_v_42, nfv_v_43);
        // src: HumanEval_44__r0__mutant.py:10 | base_10_num //= base
        nfv_scope_set(ctx, scope, "base_10_num", nfv_v_44);
    }
    // src: HumanEval_44__r0__mutant.py:11 | return new_base_num
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "new_base_num");
    // src: HumanEval_44__r0__mutant.py:11 | return new_base_num
    return nfv_v_45;
    return nfv_none(ctx);
}

nfv_value *change_base(nfv_context *ctx, nfv_value *input_x, nfv_value *input_base) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "change_base");
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    const char * nfv_args_46[] = { "x", "base" };
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_value *nfv_v_47 = nfv_function(ctx, nfv_change_base_1, scope, nfv_args_46, 2);
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_scope_set(ctx, scope, "change_base", nfv_v_47);
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "change_base");
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_value * nfv_args_49[] = { input_x, input_base };
    // src: HumanEval_44__r0__mutant.py:1 | def change_base(x: int, base: int):
    nfv_value *nfv_v_50 = nfv_call(ctx, nfv_v_48, nfv_args_49, 2, NULL, 0);
    return nfv_v_50;
}
