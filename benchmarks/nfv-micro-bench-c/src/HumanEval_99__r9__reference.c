// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_closest_integer_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_rounding_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_rounding_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_99__r9__reference.py:3 | def rounding(val):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_99__r9__reference.py:3 | def rounding(val):
    nfv_scope_declare(ctx, scope, "val");
    // src: HumanEval_99__r9__reference.py:3 | def rounding(val):
    nfv_scope_set(ctx, scope, "val", argv[0]);
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "abs");
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "val");
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "val");
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_5, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    nfv_value *nfv_v_9 = nfv_sub(ctx, nfv_v_4, nfv_v_8);
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_3, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    int nfv_truth_12 = 1;
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    if (nfv_truth_12) {
        // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
        nfv_value *nfv_v_13 = nfv_float(ctx, "0.5");
        // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
        nfv_value *nfv_v_14 = nfv_ne(ctx, nfv_v_11, nfv_v_13);
        // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
        nfv_truth_12 = nfv_truth(ctx, nfv_v_14);
        // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
        nfv_v_11 = nfv_v_13;
    }
    // src: HumanEval_99__r9__reference.py:4 | if abs(val - int(val)) != 0.5:
    if (nfv_truth_12) {
        // src: HumanEval_99__r9__reference.py:5 | return round(val)
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "round");
        // src: HumanEval_99__r9__reference.py:5 | return round(val)
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "val");
        // src: HumanEval_99__r9__reference.py:5 | return round(val)
        nfv_value * nfv_args_17[] = { nfv_v_16 };
        // src: HumanEval_99__r9__reference.py:5 | return round(val)
        nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
        // src: HumanEval_99__r9__reference.py:5 | return round(val)
        return nfv_v_18;
    }
    // src: HumanEval_99__r9__reference.py:6 | if val > 0:
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "val");
    // src: HumanEval_99__r9__reference.py:6 | if val > 0:
    int nfv_truth_20 = 1;
    // src: HumanEval_99__r9__reference.py:6 | if val > 0:
    if (nfv_truth_20) {
        // src: HumanEval_99__r9__reference.py:6 | if val > 0:
        nfv_value *nfv_v_21 = nfv_integer(ctx, "0");
        // src: HumanEval_99__r9__reference.py:6 | if val > 0:
        nfv_value *nfv_v_22 = nfv_gt(ctx, nfv_v_19, nfv_v_21);
        // src: HumanEval_99__r9__reference.py:6 | if val > 0:
        nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
        // src: HumanEval_99__r9__reference.py:6 | if val > 0:
        nfv_v_19 = nfv_v_21;
    }
    // src: HumanEval_99__r9__reference.py:6 | if val > 0:
    if (nfv_truth_20) {
        // src: HumanEval_99__r9__reference.py:7 | return int(val) + 1
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_99__r9__reference.py:7 | return int(val) + 1
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "val");
        // src: HumanEval_99__r9__reference.py:7 | return int(val) + 1
        nfv_value * nfv_args_25[] = { nfv_v_24 };
        // src: HumanEval_99__r9__reference.py:7 | return int(val) + 1
        nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_23, nfv_args_25, 1, NULL, 0);
        // src: HumanEval_99__r9__reference.py:7 | return int(val) + 1
        nfv_value *nfv_v_27 = nfv_integer(ctx, "1");
        // src: HumanEval_99__r9__reference.py:7 | return int(val) + 1
        nfv_value *nfv_v_28 = nfv_add(ctx, nfv_v_26, nfv_v_27);
        // src: HumanEval_99__r9__reference.py:7 | return int(val) + 1
        return nfv_v_28;
    } else {
        // src: HumanEval_99__r9__reference.py:9 | return int(val) - 1
        nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_99__r9__reference.py:9 | return int(val) - 1
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "val");
        // src: HumanEval_99__r9__reference.py:9 | return int(val) - 1
        nfv_value * nfv_args_31[] = { nfv_v_30 };
        // src: HumanEval_99__r9__reference.py:9 | return int(val) - 1
        nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_29, nfv_args_31, 1, NULL, 0);
        // src: HumanEval_99__r9__reference.py:9 | return int(val) - 1
        nfv_value *nfv_v_33 = nfv_integer(ctx, "1");
        // src: HumanEval_99__r9__reference.py:9 | return int(val) - 1
        nfv_value *nfv_v_34 = nfv_sub(ctx, nfv_v_32, nfv_v_33);
        // src: HumanEval_99__r9__reference.py:9 | return int(val) - 1
        return nfv_v_34;
    }
    return nfv_none(ctx);
}

static nfv_value *nfv_closest_integer_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    nfv_scope_declare(ctx, scope, "rounding");
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    nfv_scope_declare(ctx, scope, "value");
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    nfv_scope_set(ctx, scope, "value", argv[0]);
    // src: HumanEval_99__r9__reference.py:3 | def rounding(val):
    const char * nfv_args_35[] = { "val" };
    // src: HumanEval_99__r9__reference.py:3 | def rounding(val):
    nfv_value *nfv_v_36 = nfv_function(ctx, nfv_rounding_2, scope, nfv_args_35, 1);
    // src: HumanEval_99__r9__reference.py:3 | def rounding(val):
    nfv_scope_set(ctx, scope, "rounding", nfv_v_36);
    // src: HumanEval_99__r9__reference.py:10 | return rounding(float(value))
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "rounding");
    // src: HumanEval_99__r9__reference.py:10 | return rounding(float(value))
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "float");
    // src: HumanEval_99__r9__reference.py:10 | return rounding(float(value))
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "value");
    // src: HumanEval_99__r9__reference.py:10 | return rounding(float(value))
    nfv_value * nfv_args_40[] = { nfv_v_39 };
    // src: HumanEval_99__r9__reference.py:10 | return rounding(float(value))
    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_38, nfv_args_40, 1, NULL, 0);
    // src: HumanEval_99__r9__reference.py:10 | return rounding(float(value))
    nfv_value * nfv_args_42[] = { nfv_v_41 };
    // src: HumanEval_99__r9__reference.py:10 | return rounding(float(value))
    nfv_value *nfv_v_43 = nfv_call(ctx, nfv_v_37, nfv_args_42, 1, NULL, 0);
    // src: HumanEval_99__r9__reference.py:10 | return rounding(float(value))
    return nfv_v_43;
    return nfv_none(ctx);
}

nfv_value *closest_integer(nfv_context *ctx, nfv_value *input_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "closest_integer");
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    const char * nfv_args_44[] = { "value" };
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    nfv_value *nfv_v_45 = nfv_function(ctx, nfv_closest_integer_1, scope, nfv_args_44, 1);
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    nfv_scope_set(ctx, scope, "closest_integer", nfv_v_45);
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "closest_integer");
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    nfv_value * nfv_args_47[] = { input_value };
    // src: HumanEval_99__r9__reference.py:1 | def closest_integer(value):
    nfv_value *nfv_v_48 = nfv_call(ctx, nfv_v_46, nfv_args_47, 1, NULL, 0);
    return nfv_v_48;
}
