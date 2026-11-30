// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_change_base_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_change_base_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "base");
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "ret");
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_scope_set(ctx, scope, "base", argv[1]);
    // src: HumanEval_44__r0__reference.py:2 | if x == 0:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_44__r0__reference.py:2 | if x == 0:
    int nfv_truth_3 = 1;
    // src: HumanEval_44__r0__reference.py:2 | if x == 0:
    if (nfv_truth_3) {
        // src: HumanEval_44__r0__reference.py:2 | if x == 0:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
        // src: HumanEval_44__r0__reference.py:2 | if x == 0:
        nfv_value *nfv_v_5 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_44__r0__reference.py:2 | if x == 0:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_44__r0__reference.py:2 | if x == 0:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_44__r0__reference.py:2 | if x == 0:
    if (nfv_truth_3) {
        // src: HumanEval_44__r0__reference.py:3 | return '0'
        nfv_value *nfv_v_6 = nfv_string(ctx, "0", 1);
        // src: HumanEval_44__r0__reference.py:3 | return '0'
        return nfv_v_6;
    }
    // src: HumanEval_44__r0__reference.py:4 | ret = ''
    nfv_value *nfv_v_7 = nfv_string(ctx, "", 0);
    // src: HumanEval_44__r0__reference.py:4 | ret = ''
    nfv_scope_set(ctx, scope, "ret", nfv_v_7);
    // src: HumanEval_44__r0__reference.py:5 | while x != 0:
    while (1) {
        // src: HumanEval_44__r0__reference.py:5 | while x != 0:
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_44__r0__reference.py:5 | while x != 0:
        int nfv_truth_9 = 1;
        // src: HumanEval_44__r0__reference.py:5 | while x != 0:
        if (nfv_truth_9) {
            // src: HumanEval_44__r0__reference.py:5 | while x != 0:
            nfv_value *nfv_v_10 = nfv_integer(ctx, "0");
            // src: HumanEval_44__r0__reference.py:5 | while x != 0:
            nfv_value *nfv_v_11 = nfv_ne(ctx, nfv_v_8, nfv_v_10);
            // src: HumanEval_44__r0__reference.py:5 | while x != 0:
            nfv_truth_9 = nfv_truth(ctx, nfv_v_11);
            // src: HumanEval_44__r0__reference.py:5 | while x != 0:
            nfv_v_8 = nfv_v_10;
        }
        // src: HumanEval_44__r0__reference.py:5 | while x != 0:
        if (!nfv_truth_9) break;
        // src: HumanEval_44__r0__reference.py:6 | ret = str(x % base) + ret
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_44__r0__reference.py:6 | ret = str(x % base) + ret
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_44__r0__reference.py:6 | ret = str(x % base) + ret
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "base");
        // src: HumanEval_44__r0__reference.py:6 | ret = str(x % base) + ret
        nfv_value *nfv_v_15 = nfv_mod(ctx, nfv_v_13, nfv_v_14);
        // src: HumanEval_44__r0__reference.py:6 | ret = str(x % base) + ret
        nfv_value * nfv_args_16[] = { nfv_v_15 };
        // src: HumanEval_44__r0__reference.py:6 | ret = str(x % base) + ret
        nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_12, nfv_args_16, 1, NULL, 0);
        // src: HumanEval_44__r0__reference.py:6 | ret = str(x % base) + ret
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "ret");
        // src: HumanEval_44__r0__reference.py:6 | ret = str(x % base) + ret
        nfv_value *nfv_v_19 = nfv_add(ctx, nfv_v_17, nfv_v_18);
        // src: HumanEval_44__r0__reference.py:6 | ret = str(x % base) + ret
        nfv_scope_set(ctx, scope, "ret", nfv_v_19);
        // src: HumanEval_44__r0__reference.py:7 | x //= base
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_44__r0__reference.py:7 | x //= base
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "base");
        // src: HumanEval_44__r0__reference.py:7 | x //= base
        nfv_value *nfv_v_22 = nfv_ifloordiv(ctx, nfv_v_20, nfv_v_21);
        // src: HumanEval_44__r0__reference.py:7 | x //= base
        nfv_scope_set(ctx, scope, "x", nfv_v_22);
    }
    // src: HumanEval_44__r0__reference.py:8 | return ret
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "ret");
    // src: HumanEval_44__r0__reference.py:8 | return ret
    return nfv_v_23;
    return nfv_none(ctx);
}

nfv_value *change_base(nfv_context *ctx, nfv_value *input_x, nfv_value *input_base) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "change_base");
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    const char * nfv_args_24[] = { "x", "base" };
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_value *nfv_v_25 = nfv_function(ctx, nfv_change_base_1, scope, nfv_args_24, 2);
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_scope_set(ctx, scope, "change_base", nfv_v_25);
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "change_base");
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_value * nfv_args_27[] = { input_x, input_base };
    // src: HumanEval_44__r0__reference.py:1 | def change_base(x: int, base: int):
    nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_26, nfv_args_27, 2, NULL, 0);
    return nfv_v_28;
}
