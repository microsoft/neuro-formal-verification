// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_factorize_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_factorize_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "d");
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_25__r1__mutant.py:4 | result = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_25__r1__mutant.py:4 | result = []
    nfv_scope_set(ctx, scope, "result", nfv_v_2);
    // src: HumanEval_25__r1__mutant.py:5 | if n <= 1:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_25__r1__mutant.py:5 | if n <= 1:
    int nfv_truth_4 = 1;
    // src: HumanEval_25__r1__mutant.py:5 | if n <= 1:
    if (nfv_truth_4) {
        // src: HumanEval_25__r1__mutant.py:5 | if n <= 1:
        nfv_value *nfv_v_5 = nfv_integer(ctx, "1");
        // src: HumanEval_25__r1__mutant.py:5 | if n <= 1:
        nfv_value *nfv_v_6 = nfv_le(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_25__r1__mutant.py:5 | if n <= 1:
        nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
        // src: HumanEval_25__r1__mutant.py:5 | if n <= 1:
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_25__r1__mutant.py:5 | if n <= 1:
    if (nfv_truth_4) {
        // src: HumanEval_25__r1__mutant.py:6 | return result
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "result");
        // src: HumanEval_25__r1__mutant.py:6 | return result
        return nfv_v_7;
    }
    // src: HumanEval_25__r1__mutant.py:7 | d = 2
    nfv_value *nfv_v_8 = nfv_integer(ctx, "2");
    // src: HumanEval_25__r1__mutant.py:7 | d = 2
    nfv_scope_set(ctx, scope, "d", nfv_v_8);
    // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
    while (1) {
        // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "d");
        // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "d");
        // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
        nfv_value *nfv_v_11 = nfv_mul(ctx, nfv_v_9, nfv_v_10);
        // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
        int nfv_truth_12 = 1;
        // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
        if (nfv_truth_12) {
            // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
            nfv_value *nfv_v_14 = nfv_le(ctx, nfv_v_11, nfv_v_13);
            // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
            nfv_truth_12 = nfv_truth(ctx, nfv_v_14);
            // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
            nfv_v_11 = nfv_v_13;
        }
        // src: HumanEval_25__r1__mutant.py:8 | while d * d <= n:
        if (!nfv_truth_12) break;
        // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "d");
        // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
        nfv_value *nfv_v_17 = nfv_mod(ctx, nfv_v_15, nfv_v_16);
        // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
        int nfv_truth_18 = 1;
        // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
        if (nfv_truth_18) {
            // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
            nfv_value *nfv_v_19 = nfv_integer(ctx, "0");
            // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
            nfv_value *nfv_v_20 = nfv_eq(ctx, nfv_v_17, nfv_v_19);
            // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
            nfv_truth_18 = nfv_truth(ctx, nfv_v_20);
            // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
            nfv_v_17 = nfv_v_19;
        }
        // src: HumanEval_25__r1__mutant.py:9 | if n % d == 0:
        if (nfv_truth_18) {
            // src: HumanEval_25__r1__mutant.py:10 | result.append(d)
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_25__r1__mutant.py:10 | result.append(d)
            nfv_value *nfv_v_22 = nfv_getattr(ctx, nfv_v_21, "append");
            // src: HumanEval_25__r1__mutant.py:10 | result.append(d)
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "d");
            // src: HumanEval_25__r1__mutant.py:10 | result.append(d)
            nfv_value * nfv_args_24[] = { nfv_v_23 };
            // src: HumanEval_25__r1__mutant.py:10 | result.append(d)
            nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_22, nfv_args_24, 1, NULL, 0);
            // src: HumanEval_25__r1__mutant.py:11 | n //= d
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_25__r1__mutant.py:11 | n //= d
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "d");
            // src: HumanEval_25__r1__mutant.py:11 | n //= d
            nfv_value *nfv_v_28 = nfv_ifloordiv(ctx, nfv_v_26, nfv_v_27);
            // src: HumanEval_25__r1__mutant.py:11 | n //= d
            nfv_scope_set(ctx, scope, "n", nfv_v_28);
        } else {
            // src: HumanEval_25__r1__mutant.py:13 | d += 1
            nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "d");
            // src: HumanEval_25__r1__mutant.py:13 | d += 1
            nfv_value *nfv_v_30 = nfv_integer(ctx, "1");
            // src: HumanEval_25__r1__mutant.py:13 | d += 1
            nfv_value *nfv_v_31 = nfv_iadd(ctx, nfv_v_29, nfv_v_30);
            // src: HumanEval_25__r1__mutant.py:13 | d += 1
            nfv_scope_set(ctx, scope, "d", nfv_v_31);
        }
    }
    // src: HumanEval_25__r1__mutant.py:14 | if n > 1:
    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_25__r1__mutant.py:14 | if n > 1:
    int nfv_truth_33 = 1;
    // src: HumanEval_25__r1__mutant.py:14 | if n > 1:
    if (nfv_truth_33) {
        // src: HumanEval_25__r1__mutant.py:14 | if n > 1:
        nfv_value *nfv_v_34 = nfv_integer(ctx, "1");
        // src: HumanEval_25__r1__mutant.py:14 | if n > 1:
        nfv_value *nfv_v_35 = nfv_gt(ctx, nfv_v_32, nfv_v_34);
        // src: HumanEval_25__r1__mutant.py:14 | if n > 1:
        nfv_truth_33 = nfv_truth(ctx, nfv_v_35);
        // src: HumanEval_25__r1__mutant.py:14 | if n > 1:
        nfv_v_32 = nfv_v_34;
    }
    // src: HumanEval_25__r1__mutant.py:14 | if n > 1:
    if (nfv_truth_33) {
        // src: HumanEval_25__r1__mutant.py:15 | result.append(n)
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "result");
        // src: HumanEval_25__r1__mutant.py:15 | result.append(n)
        nfv_value *nfv_v_37 = nfv_getattr(ctx, nfv_v_36, "append");
        // src: HumanEval_25__r1__mutant.py:15 | result.append(n)
        nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_25__r1__mutant.py:15 | result.append(n)
        nfv_value * nfv_args_39[] = { nfv_v_38 };
        // src: HumanEval_25__r1__mutant.py:15 | result.append(n)
        nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_37, nfv_args_39, 1, NULL, 0);
        // src: HumanEval_25__r1__mutant.py:16 | result.append(n)
        nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "result");
        // src: HumanEval_25__r1__mutant.py:16 | result.append(n)
        nfv_value *nfv_v_42 = nfv_getattr(ctx, nfv_v_41, "append");
        // src: HumanEval_25__r1__mutant.py:16 | result.append(n)
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_25__r1__mutant.py:16 | result.append(n)
        nfv_value * nfv_args_44[] = { nfv_v_43 };
        // src: HumanEval_25__r1__mutant.py:16 | result.append(n)
        nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_42, nfv_args_44, 1, NULL, 0);
    }
    // src: HumanEval_25__r1__mutant.py:17 | return result
    nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_25__r1__mutant.py:17 | return result
    return nfv_v_46;
    return nfv_none(ctx);
}

nfv_value *factorize(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "factorize");
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    const char * nfv_args_47[] = { "n" };
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    nfv_value *nfv_v_48 = nfv_function(ctx, nfv_factorize_1, scope, nfv_args_47, 1);
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_set(ctx, scope, "factorize", nfv_v_48);
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "factorize");
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    nfv_value * nfv_args_50[] = { input_n };
    // src: HumanEval_25__r1__mutant.py:3 | def factorize(n: int) -> List[int]:
    nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_49, nfv_args_50, 1, NULL, 0);
    return nfv_v_51;
}
