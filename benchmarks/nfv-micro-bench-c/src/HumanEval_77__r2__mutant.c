// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_iscube_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_iscube_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
    int nfv_truth_3 = 1;
    // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
    if (nfv_truth_3) {
        // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
        // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
        nfv_value *nfv_v_5 = nfv_lt(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_77__r2__mutant.py:2 | if a < 0:
    if (nfv_truth_3) {
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_7 = nfv_neg(ctx, nfv_v_6);
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_8 = nfv_integer(ctx, "1");
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_9 = nfv_integer(ctx, "3");
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_10 = nfv_div(ctx, nfv_v_8, nfv_v_9);
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_11 = nfv_pow(ctx, nfv_v_7, nfv_v_10);
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_12 = nfv_integer(ctx, "1");
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_13 = nfv_mod(ctx, nfv_v_11, nfv_v_12);
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        int nfv_truth_14 = 1;
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        if (nfv_truth_14) {
            // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_15 = nfv_integer(ctx, "0");
            // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_16 = nfv_eq(ctx, nfv_v_13, nfv_v_15);
            // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
            nfv_truth_14 = nfv_truth(ctx, nfv_v_16);
            // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
            nfv_v_13 = nfv_v_15;
        }
        // src: HumanEval_77__r2__mutant.py:3 | if (-a) ** (1 / 3) % 1 == 0:
        if (nfv_truth_14) {
            // src: HumanEval_77__r2__mutant.py:4 | return True
            nfv_value *nfv_v_17 = nfv_bool(ctx, 1);
            // src: HumanEval_77__r2__mutant.py:4 | return True
            return nfv_v_17;
        } else {
            // src: HumanEval_77__r2__mutant.py:6 | return False
            nfv_value *nfv_v_18 = nfv_bool(ctx, 0);
            // src: HumanEval_77__r2__mutant.py:6 | return False
            return nfv_v_18;
        }
    } else {
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_21 = nfv_integer(ctx, "1");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_22 = nfv_integer(ctx, "2");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_23 = nfv_div(ctx, nfv_v_21, nfv_v_22);
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_24 = nfv_pow(ctx, nfv_v_20, nfv_v_23);
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value * nfv_args_25[] = { nfv_v_24 };
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_19, nfv_args_25, 1, NULL, 0);
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_27 = nfv_integer(ctx, "2");
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        nfv_value *nfv_v_28 = nfv_pow(ctx, nfv_v_26, nfv_v_27);
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        int nfv_truth_29 = 1;
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        if (nfv_truth_29) {
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_31 = nfv_eq(ctx, nfv_v_28, nfv_v_30);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_truth_29 = nfv_truth(ctx, nfv_v_31);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_v_28 = nfv_v_30;
        }
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        int nfv_truth_32 = nfv_truth_29;
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        if (nfv_truth_32) {
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_35 = nfv_integer(ctx, "1");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_36 = nfv_integer(ctx, "2");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_37 = nfv_div(ctx, nfv_v_35, nfv_v_36);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_38 = nfv_pow(ctx, nfv_v_34, nfv_v_37);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value * nfv_args_39[] = { nfv_v_38 };
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_33, nfv_args_39, 1, NULL, 0);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_41 = nfv_integer(ctx, "1");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_42 = nfv_integer(ctx, "3");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_43 = nfv_div(ctx, nfv_v_41, nfv_v_42);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_44 = nfv_pow(ctx, nfv_v_40, nfv_v_43);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_45 = nfv_integer(ctx, "1");
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_value *nfv_v_46 = nfv_mod(ctx, nfv_v_44, nfv_v_45);
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            int nfv_truth_47 = 1;
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            if (nfv_truth_47) {
                // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
                nfv_value *nfv_v_48 = nfv_integer(ctx, "0");
                // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
                nfv_value *nfv_v_49 = nfv_eq(ctx, nfv_v_46, nfv_v_48);
                // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
                nfv_truth_47 = nfv_truth(ctx, nfv_v_49);
                // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
                nfv_v_46 = nfv_v_48;
            }
            // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
            nfv_truth_32 = nfv_truth_47;
        }
        // src: HumanEval_77__r2__mutant.py:7 | elif int(a ** (1 / 2)) ** 2 == a and int(a ** (1 / 2)) ** (1 / 3) % 1 == 0:
        if (nfv_truth_32) {
            // src: HumanEval_77__r2__mutant.py:8 | return True
            nfv_value *nfv_v_50 = nfv_bool(ctx, 1);
            // src: HumanEval_77__r2__mutant.py:8 | return True
            return nfv_v_50;
        } else {
            // src: HumanEval_77__r2__mutant.py:10 | return False
            nfv_value *nfv_v_51 = nfv_bool(ctx, 0);
            // src: HumanEval_77__r2__mutant.py:10 | return False
            return nfv_v_51;
        }
    }
    return nfv_none(ctx);
}

nfv_value *iscube(nfv_context *ctx, nfv_value *input_a) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "iscube");
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    const char * nfv_args_52[] = { "a" };
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_value *nfv_v_53 = nfv_function(ctx, nfv_iscube_1, scope, nfv_args_52, 1);
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_scope_set(ctx, scope, "iscube", nfv_v_53);
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "iscube");
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_value * nfv_args_55[] = { input_a };
    // src: HumanEval_77__r2__mutant.py:1 | def iscube(a):
    nfv_value *nfv_v_56 = nfv_call(ctx, nfv_v_54, nfv_args_55, 1, NULL, 0);
    return nfv_v_56;
}
