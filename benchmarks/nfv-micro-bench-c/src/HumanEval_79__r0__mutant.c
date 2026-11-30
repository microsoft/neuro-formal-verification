// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_decimal_to_binary_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_decimal_to_binary_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    nfv_scope_declare(ctx, scope, "binary");
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    nfv_scope_declare(ctx, scope, "decimal");
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    nfv_scope_declare(ctx, scope, "remainder");
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    nfv_scope_set(ctx, scope, "decimal", argv[0]);
    // src: HumanEval_79__r0__mutant.py:2 | binary = ''
    nfv_value *nfv_v_2 = nfv_string(ctx, "", 0);
    // src: HumanEval_79__r0__mutant.py:2 | binary = ''
    nfv_scope_set(ctx, scope, "binary", nfv_v_2);
    // src: HumanEval_79__r0__mutant.py:3 | while decimal > 0:
    while (1) {
        // src: HumanEval_79__r0__mutant.py:3 | while decimal > 0:
        nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "decimal");
        // src: HumanEval_79__r0__mutant.py:3 | while decimal > 0:
        int nfv_truth_4 = 1;
        // src: HumanEval_79__r0__mutant.py:3 | while decimal > 0:
        if (nfv_truth_4) {
            // src: HumanEval_79__r0__mutant.py:3 | while decimal > 0:
            nfv_value *nfv_v_5 = nfv_integer(ctx, "0");
            // src: HumanEval_79__r0__mutant.py:3 | while decimal > 0:
            nfv_value *nfv_v_6 = nfv_gt(ctx, nfv_v_3, nfv_v_5);
            // src: HumanEval_79__r0__mutant.py:3 | while decimal > 0:
            nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
            // src: HumanEval_79__r0__mutant.py:3 | while decimal > 0:
            nfv_v_3 = nfv_v_5;
        }
        // src: HumanEval_79__r0__mutant.py:3 | while decimal > 0:
        if (!nfv_truth_4) break;
        // src: HumanEval_79__r0__mutant.py:4 | remainder = decimal % 2
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "decimal");
        // src: HumanEval_79__r0__mutant.py:4 | remainder = decimal % 2
        nfv_value *nfv_v_8 = nfv_integer(ctx, "2");
        // src: HumanEval_79__r0__mutant.py:4 | remainder = decimal % 2
        nfv_value *nfv_v_9 = nfv_mod(ctx, nfv_v_7, nfv_v_8);
        // src: HumanEval_79__r0__mutant.py:4 | remainder = decimal % 2
        nfv_scope_set(ctx, scope, "remainder", nfv_v_9);
        // src: HumanEval_79__r0__mutant.py:5 | binary = str(remainder) + binary
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_79__r0__mutant.py:5 | binary = str(remainder) + binary
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "remainder");
        // src: HumanEval_79__r0__mutant.py:5 | binary = str(remainder) + binary
        nfv_value * nfv_args_12[] = { nfv_v_11 };
        // src: HumanEval_79__r0__mutant.py:5 | binary = str(remainder) + binary
        nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_10, nfv_args_12, 1, NULL, 0);
        // src: HumanEval_79__r0__mutant.py:5 | binary = str(remainder) + binary
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "binary");
        // src: HumanEval_79__r0__mutant.py:5 | binary = str(remainder) + binary
        nfv_value *nfv_v_15 = nfv_add(ctx, nfv_v_13, nfv_v_14);
        // src: HumanEval_79__r0__mutant.py:5 | binary = str(remainder) + binary
        nfv_scope_set(ctx, scope, "binary", nfv_v_15);
        // src: HumanEval_79__r0__mutant.py:6 | decimal = decimal // 2
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "decimal");
        // src: HumanEval_79__r0__mutant.py:6 | decimal = decimal // 2
        nfv_value *nfv_v_17 = nfv_integer(ctx, "2");
        // src: HumanEval_79__r0__mutant.py:6 | decimal = decimal // 2
        nfv_value *nfv_v_18 = nfv_floordiv(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_79__r0__mutant.py:6 | decimal = decimal // 2
        nfv_scope_set(ctx, scope, "decimal", nfv_v_18);
    }
    // src: HumanEval_79__r0__mutant.py:7 | return 'db' + binary + 'db'
    nfv_value *nfv_v_19 = nfv_string(ctx, "db", 2);
    // src: HumanEval_79__r0__mutant.py:7 | return 'db' + binary + 'db'
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "binary");
    // src: HumanEval_79__r0__mutant.py:7 | return 'db' + binary + 'db'
    nfv_value *nfv_v_21 = nfv_add(ctx, nfv_v_19, nfv_v_20);
    // src: HumanEval_79__r0__mutant.py:7 | return 'db' + binary + 'db'
    nfv_value *nfv_v_22 = nfv_string(ctx, "db", 2);
    // src: HumanEval_79__r0__mutant.py:7 | return 'db' + binary + 'db'
    nfv_value *nfv_v_23 = nfv_add(ctx, nfv_v_21, nfv_v_22);
    // src: HumanEval_79__r0__mutant.py:7 | return 'db' + binary + 'db'
    return nfv_v_23;
    return nfv_none(ctx);
}

nfv_value *decimal_to_binary(nfv_context *ctx, nfv_value *input_decimal) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "decimal_to_binary");
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    const char * nfv_args_24[] = { "decimal" };
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    nfv_value *nfv_v_25 = nfv_function(ctx, nfv_decimal_to_binary_1, scope, nfv_args_24, 1);
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    nfv_scope_set(ctx, scope, "decimal_to_binary", nfv_v_25);
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "decimal_to_binary");
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    nfv_value * nfv_args_27[] = { input_decimal };
    // src: HumanEval_79__r0__mutant.py:1 | def decimal_to_binary(decimal):
    nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_26, nfv_args_27, 1, NULL, 0);
    return nfv_v_28;
}
