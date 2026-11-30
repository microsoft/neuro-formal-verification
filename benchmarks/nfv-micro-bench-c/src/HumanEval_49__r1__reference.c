// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_modp_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_modp_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_scope_declare(ctx, scope, "p");
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_scope_declare(ctx, scope, "res");
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_scope_set(ctx, scope, "p", argv[1]);
    // src: HumanEval_49__r1__reference.py:2 | res, x = (1, 2)
    nfv_value *nfv_v_2 = nfv_integer(ctx, "1");
    // src: HumanEval_49__r1__reference.py:2 | res, x = (1, 2)
    nfv_value *nfv_v_3 = nfv_integer(ctx, "2");
    // src: HumanEval_49__r1__reference.py:2 | res, x = (1, 2)
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_49__r1__reference.py:2 | res, x = (1, 2)
    nfv_value *nfv_v_5 = nfv_tuple(ctx, nfv_args_4, 2);
    // src: HumanEval_49__r1__reference.py:2 | res, x = (1, 2)
    nfv_unpack_check(ctx, nfv_v_5, 2);
    // src: HumanEval_49__r1__reference.py:2 | res, x = (1, 2)
    nfv_value *nfv_v_6 = nfv_unpack_get(ctx, nfv_v_5, 0);
    // src: HumanEval_49__r1__reference.py:2 | res, x = (1, 2)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_5, 1);
    // src: HumanEval_49__r1__reference.py:2 | res, x = (1, 2)
    nfv_scope_set(ctx, scope, "res", nfv_v_6);
    // src: HumanEval_49__r1__reference.py:2 | res, x = (1, 2)
    nfv_scope_set(ctx, scope, "x", nfv_v_7);
    // src: HumanEval_49__r1__reference.py:3 | while n != 0:
    while (1) {
        // src: HumanEval_49__r1__reference.py:3 | while n != 0:
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_49__r1__reference.py:3 | while n != 0:
        int nfv_truth_9 = 1;
        // src: HumanEval_49__r1__reference.py:3 | while n != 0:
        if (nfv_truth_9) {
            // src: HumanEval_49__r1__reference.py:3 | while n != 0:
            nfv_value *nfv_v_10 = nfv_integer(ctx, "0");
            // src: HumanEval_49__r1__reference.py:3 | while n != 0:
            nfv_value *nfv_v_11 = nfv_ne(ctx, nfv_v_8, nfv_v_10);
            // src: HumanEval_49__r1__reference.py:3 | while n != 0:
            nfv_truth_9 = nfv_truth(ctx, nfv_v_11);
            // src: HumanEval_49__r1__reference.py:3 | while n != 0:
            nfv_v_8 = nfv_v_10;
        }
        // src: HumanEval_49__r1__reference.py:3 | while n != 0:
        if (!nfv_truth_9) break;
        // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
        nfv_value *nfv_v_13 = nfv_integer(ctx, "2");
        // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
        nfv_value *nfv_v_14 = nfv_mod(ctx, nfv_v_12, nfv_v_13);
        // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
        int nfv_truth_15 = 1;
        // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
        if (nfv_truth_15) {
            // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
            nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
            // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
            nfv_value *nfv_v_17 = nfv_eq(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_49__r1__reference.py:4 | if n % 2 == 1:
        if (nfv_truth_15) {
            // src: HumanEval_49__r1__reference.py:5 | res = res * x % p
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "res");
            // src: HumanEval_49__r1__reference.py:5 | res = res * x % p
            nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_49__r1__reference.py:5 | res = res * x % p
            nfv_value *nfv_v_20 = nfv_mul(ctx, nfv_v_18, nfv_v_19);
            // src: HumanEval_49__r1__reference.py:5 | res = res * x % p
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "p");
            // src: HumanEval_49__r1__reference.py:5 | res = res * x % p
            nfv_value *nfv_v_22 = nfv_mod(ctx, nfv_v_20, nfv_v_21);
            // src: HumanEval_49__r1__reference.py:5 | res = res * x % p
            nfv_scope_set(ctx, scope, "res", nfv_v_22);
        }
        // src: HumanEval_49__r1__reference.py:6 | x = x * x % p
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_49__r1__reference.py:6 | x = x * x % p
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_49__r1__reference.py:6 | x = x * x % p
        nfv_value *nfv_v_25 = nfv_mul(ctx, nfv_v_23, nfv_v_24);
        // src: HumanEval_49__r1__reference.py:6 | x = x * x % p
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "p");
        // src: HumanEval_49__r1__reference.py:6 | x = x * x % p
        nfv_value *nfv_v_27 = nfv_mod(ctx, nfv_v_25, nfv_v_26);
        // src: HumanEval_49__r1__reference.py:6 | x = x * x % p
        nfv_scope_set(ctx, scope, "x", nfv_v_27);
        // src: HumanEval_49__r1__reference.py:7 | n //= 2
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_49__r1__reference.py:7 | n //= 2
        nfv_value *nfv_v_29 = nfv_integer(ctx, "2");
        // src: HumanEval_49__r1__reference.py:7 | n //= 2
        nfv_value *nfv_v_30 = nfv_ifloordiv(ctx, nfv_v_28, nfv_v_29);
        // src: HumanEval_49__r1__reference.py:7 | n //= 2
        nfv_scope_set(ctx, scope, "n", nfv_v_30);
    }
    // src: HumanEval_49__r1__reference.py:8 | return res % p
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "res");
    // src: HumanEval_49__r1__reference.py:8 | return res % p
    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "p");
    // src: HumanEval_49__r1__reference.py:8 | return res % p
    nfv_value *nfv_v_33 = nfv_mod(ctx, nfv_v_31, nfv_v_32);
    // src: HumanEval_49__r1__reference.py:8 | return res % p
    return nfv_v_33;
    return nfv_none(ctx);
}

nfv_value *modp(nfv_context *ctx, nfv_value *input_n, nfv_value *input_p) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "modp");
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    const char * nfv_args_34[] = { "n", "p" };
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_value *nfv_v_35 = nfv_function(ctx, nfv_modp_1, scope, nfv_args_34, 2);
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_scope_set(ctx, scope, "modp", nfv_v_35);
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "modp");
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_value * nfv_args_37[] = { input_n, input_p };
    // src: HumanEval_49__r1__reference.py:1 | def modp(n: int, p: int):
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_36, nfv_args_37, 2, NULL, 0);
    return nfv_v_38;
}
