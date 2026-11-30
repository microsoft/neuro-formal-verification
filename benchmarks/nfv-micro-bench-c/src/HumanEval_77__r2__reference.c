// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_iscube_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_iscube_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_77__r2__reference.py:1 | def iscube(a):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_77__r2__reference.py:1 | def iscube(a):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_77__r2__reference.py:1 | def iscube(a):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_77__r2__reference.py:2 | a = abs(a)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "abs");
    // src: HumanEval_77__r2__reference.py:2 | a = abs(a)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_77__r2__reference.py:2 | a = abs(a)
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_77__r2__reference.py:2 | a = abs(a)
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_77__r2__reference.py:2 | a = abs(a)
    nfv_scope_set(ctx, scope, "a", nfv_v_5);
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "round");
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_9 = nfv_float(ctx, "1.0");
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_10 = nfv_integer(ctx, "3");
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_11 = nfv_div(ctx, nfv_v_9, nfv_v_10);
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_12 = nfv_pow(ctx, nfv_v_8, nfv_v_11);
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value * nfv_args_13[] = { nfv_v_12 };
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_7, nfv_args_13, 1, NULL, 0);
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value * nfv_args_15[] = { nfv_v_14 };
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_6, nfv_args_15, 1, NULL, 0);
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_17 = nfv_integer(ctx, "3");
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_18 = nfv_pow(ctx, nfv_v_16, nfv_v_17);
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_19 = NULL;
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    nfv_v_19 = nfv_eq(ctx, nfv_v_18, nfv_v_20);
    // src: HumanEval_77__r2__reference.py:3 | return int(round(a ** (1.0 / 3))) ** 3 == a
    return nfv_v_19;
    return nfv_none(ctx);
}

nfv_value *iscube(nfv_context *ctx, nfv_value *input_a) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "iscube");
    // src: HumanEval_77__r2__reference.py:1 | def iscube(a):
    const char * nfv_args_21[] = { "a" };
    // src: HumanEval_77__r2__reference.py:1 | def iscube(a):
    nfv_value *nfv_v_22 = nfv_function(ctx, nfv_iscube_1, scope, nfv_args_21, 1);
    // src: HumanEval_77__r2__reference.py:1 | def iscube(a):
    nfv_scope_set(ctx, scope, "iscube", nfv_v_22);
    // src: HumanEval_77__r2__reference.py:1 | def iscube(a):
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "iscube");
    // src: HumanEval_77__r2__reference.py:1 | def iscube(a):
    nfv_value * nfv_args_24[] = { input_a };
    // src: HumanEval_77__r2__reference.py:1 | def iscube(a):
    nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_23, nfv_args_24, 1, NULL, 0);
    return nfv_v_25;
}
