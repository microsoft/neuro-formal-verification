// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_modp_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_modp_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_scope_declare(ctx, scope, "p");
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_scope_declare(ctx, scope, "power");
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_scope_set(ctx, scope, "p", argv[1]);
    // src: HumanEval_49__r1__mutant.py:2 | result = 1
    nfv_value *nfv_v_2 = nfv_integer(ctx, "1");
    // src: HumanEval_49__r1__mutant.py:2 | result = 1
    nfv_scope_set(ctx, scope, "result", nfv_v_2);
    // src: HumanEval_49__r1__mutant.py:3 | power = 2
    nfv_value *nfv_v_3 = nfv_integer(ctx, "2");
    // src: HumanEval_49__r1__mutant.py:3 | power = 2
    nfv_scope_set(ctx, scope, "power", nfv_v_3);
    // src: HumanEval_49__r1__mutant.py:4 | while n > 0:
    while (1) {
        // src: HumanEval_49__r1__mutant.py:4 | while n > 0:
        nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_49__r1__mutant.py:4 | while n > 0:
        int nfv_truth_5 = 1;
        // src: HumanEval_49__r1__mutant.py:4 | while n > 0:
        if (nfv_truth_5) {
            // src: HumanEval_49__r1__mutant.py:4 | while n > 0:
            nfv_value *nfv_v_6 = nfv_integer(ctx, "0");
            // src: HumanEval_49__r1__mutant.py:4 | while n > 0:
            nfv_value *nfv_v_7 = nfv_gt(ctx, nfv_v_4, nfv_v_6);
            // src: HumanEval_49__r1__mutant.py:4 | while n > 0:
            nfv_truth_5 = nfv_truth(ctx, nfv_v_7);
            // src: HumanEval_49__r1__mutant.py:4 | while n > 0:
            nfv_v_4 = nfv_v_6;
        }
        // src: HumanEval_49__r1__mutant.py:4 | while n > 0:
        if (!nfv_truth_5) break;
        // src: HumanEval_49__r1__mutant.py:5 | if n & 1:
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_49__r1__mutant.py:5 | if n & 1:
        nfv_value *nfv_v_9 = nfv_integer(ctx, "1");
        // src: HumanEval_49__r1__mutant.py:5 | if n & 1:
        nfv_value *nfv_v_10 = nfv_bitand(ctx, nfv_v_8, nfv_v_9);
        // src: HumanEval_49__r1__mutant.py:5 | if n & 1:
        int nfv_truth_11 = nfv_truth(ctx, nfv_v_10);
        // src: HumanEval_49__r1__mutant.py:5 | if n & 1:
        if (nfv_truth_11) {
            // src: HumanEval_49__r1__mutant.py:6 | result = result * power % p
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_49__r1__mutant.py:6 | result = result * power % p
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "power");
            // src: HumanEval_49__r1__mutant.py:6 | result = result * power % p
            nfv_value *nfv_v_14 = nfv_mul(ctx, nfv_v_12, nfv_v_13);
            // src: HumanEval_49__r1__mutant.py:6 | result = result * power % p
            nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "p");
            // src: HumanEval_49__r1__mutant.py:6 | result = result * power % p
            nfv_value *nfv_v_16 = nfv_mod(ctx, nfv_v_14, nfv_v_15);
            // src: HumanEval_49__r1__mutant.py:6 | result = result * power % p
            nfv_scope_set(ctx, scope, "result", nfv_v_16);
        }
        // src: HumanEval_49__r1__mutant.py:7 | n = n >> 1
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_49__r1__mutant.py:7 | n = n >> 1
        nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
        // src: HumanEval_49__r1__mutant.py:7 | n = n >> 1
        nfv_value *nfv_v_19 = nfv_rshift(ctx, nfv_v_17, nfv_v_18);
        // src: HumanEval_49__r1__mutant.py:7 | n = n >> 1
        nfv_scope_set(ctx, scope, "n", nfv_v_19);
        // src: HumanEval_49__r1__mutant.py:8 | power = power * power % p
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "power");
        // src: HumanEval_49__r1__mutant.py:8 | power = power * power % p
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "power");
        // src: HumanEval_49__r1__mutant.py:8 | power = power * power % p
        nfv_value *nfv_v_22 = nfv_mul(ctx, nfv_v_20, nfv_v_21);
        // src: HumanEval_49__r1__mutant.py:8 | power = power * power % p
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "p");
        // src: HumanEval_49__r1__mutant.py:8 | power = power * power % p
        nfv_value *nfv_v_24 = nfv_mod(ctx, nfv_v_22, nfv_v_23);
        // src: HumanEval_49__r1__mutant.py:8 | power = power * power % p
        nfv_scope_set(ctx, scope, "power", nfv_v_24);
    }
    // src: HumanEval_49__r1__mutant.py:9 | return result
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_49__r1__mutant.py:9 | return result
    return nfv_v_25;
    return nfv_none(ctx);
}

nfv_value *modp(nfv_context *ctx, nfv_value *input_n, nfv_value *input_p) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "modp");
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    const char * nfv_args_26[] = { "n", "p" };
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_value *nfv_v_27 = nfv_function(ctx, nfv_modp_1, scope, nfv_args_26, 2);
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_scope_set(ctx, scope, "modp", nfv_v_27);
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "modp");
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_value * nfv_args_29[] = { input_n, input_p };
    // src: HumanEval_49__r1__mutant.py:1 | def modp(n: int, p: int):
    nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_28, nfv_args_29, 2, NULL, 0);
    return nfv_v_30;
}
