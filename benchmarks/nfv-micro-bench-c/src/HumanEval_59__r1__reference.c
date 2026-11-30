// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_largest_prime_factor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_largest_prime_factor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_scope_declare(ctx, scope, "isprime");
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_scope_declare(ctx, scope, "j");
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_59__r1__reference.py:2 | isprime = [True] * (n + 1)
    nfv_value *nfv_v_2 = nfv_bool(ctx, 1);
    // src: HumanEval_59__r1__reference.py:2 | isprime = [True] * (n + 1)
    nfv_value * nfv_args_3[] = { nfv_v_2 };
    // src: HumanEval_59__r1__reference.py:2 | isprime = [True] * (n + 1)
    nfv_value *nfv_v_4 = nfv_list(ctx, nfv_args_3, 1);
    // src: HumanEval_59__r1__reference.py:2 | isprime = [True] * (n + 1)
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_59__r1__reference.py:2 | isprime = [True] * (n + 1)
    nfv_value *nfv_v_6 = nfv_integer(ctx, "1");
    // src: HumanEval_59__r1__reference.py:2 | isprime = [True] * (n + 1)
    nfv_value *nfv_v_7 = nfv_add(ctx, nfv_v_5, nfv_v_6);
    // src: HumanEval_59__r1__reference.py:2 | isprime = [True] * (n + 1)
    nfv_value *nfv_v_8 = nfv_mul(ctx, nfv_v_4, nfv_v_7);
    // src: HumanEval_59__r1__reference.py:2 | isprime = [True] * (n + 1)
    nfv_scope_set(ctx, scope, "isprime", nfv_v_8);
    // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_10 = nfv_integer(ctx, "2");
    // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_12 = nfv_integer(ctx, "1");
    // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_13 = nfv_add(ctx, nfv_v_11, nfv_v_12);
    // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
    nfv_value * nfv_args_14[] = { nfv_v_10, nfv_v_13 };
    // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_9, nfv_args_14, 2, NULL, 0);
    // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_16 = nfv_iter(ctx, nfv_v_15);
    // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
    while (1) {
        // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
        nfv_value *nfv_v_17 = nfv_next(ctx, nfv_v_16);
        // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
        if (nfv_v_17 == NULL) break;
        // src: HumanEval_59__r1__reference.py:3 | for i in range(2, n + 1):
        nfv_scope_set(ctx, scope, "i", nfv_v_17);
        // src: HumanEval_59__r1__reference.py:4 | if isprime[i]:
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "isprime");
        // src: HumanEval_59__r1__reference.py:4 | if isprime[i]:
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_59__r1__reference.py:4 | if isprime[i]:
        nfv_value *nfv_v_20 = nfv_getitem(ctx, nfv_v_18, nfv_v_19);
        // src: HumanEval_59__r1__reference.py:4 | if isprime[i]:
        int nfv_truth_21 = nfv_truth(ctx, nfv_v_20);
        // src: HumanEval_59__r1__reference.py:4 | if isprime[i]:
        if (nfv_truth_21) {
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "range");
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            nfv_value *nfv_v_25 = nfv_add(ctx, nfv_v_23, nfv_v_24);
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            nfv_value * nfv_args_28[] = { nfv_v_25, nfv_v_26, nfv_v_27 };
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_22, nfv_args_28, 3, NULL, 0);
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            nfv_value *nfv_v_30 = nfv_iter(ctx, nfv_v_29);
            // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
            while (1) {
                // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
                nfv_value *nfv_v_31 = nfv_next(ctx, nfv_v_30);
                // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
                if (nfv_v_31 == NULL) break;
                // src: HumanEval_59__r1__reference.py:5 | for j in range(i + i, n, i):
                nfv_scope_set(ctx, scope, "j", nfv_v_31);
                // src: HumanEval_59__r1__reference.py:6 | isprime[j] = False
                nfv_value *nfv_v_32 = nfv_bool(ctx, 0);
                // src: HumanEval_59__r1__reference.py:6 | isprime[j] = False
                nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "isprime");
                // src: HumanEval_59__r1__reference.py:6 | isprime[j] = False
                nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_59__r1__reference.py:6 | isprime[j] = False
                nfv_setitem(ctx, nfv_v_33, nfv_v_34, nfv_v_32);
            }
        }
    }
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_37 = nfv_integer(ctx, "1");
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_38 = nfv_sub(ctx, nfv_v_36, nfv_v_37);
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_39 = nfv_integer(ctx, "0");
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_40 = nfv_integer(ctx, "1");
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_41 = nfv_neg(ctx, nfv_v_40);
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value * nfv_args_42[] = { nfv_v_38, nfv_v_39, nfv_v_41 };
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_43 = nfv_call(ctx, nfv_v_35, nfv_args_42, 3, NULL, 0);
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_44 = nfv_iter(ctx, nfv_v_43);
    // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
    while (1) {
        // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
        nfv_value *nfv_v_45 = nfv_next(ctx, nfv_v_44);
        // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
        if (nfv_v_45 == NULL) break;
        // src: HumanEval_59__r1__reference.py:7 | for i in range(n - 1, 0, -1):
        nfv_scope_set(ctx, scope, "i", nfv_v_45);
        // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
        nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "isprime");
        // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
        nfv_value *nfv_v_48 = nfv_getitem(ctx, nfv_v_46, nfv_v_47);
        // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
        int nfv_truth_49 = nfv_truth(ctx, nfv_v_48);
        // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
        int nfv_truth_50 = nfv_truth_49;
        // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
        if (nfv_truth_50) {
            // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
            nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
            nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
            nfv_value *nfv_v_53 = nfv_mod(ctx, nfv_v_51, nfv_v_52);
            // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
            int nfv_truth_54 = 1;
            // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
            if (nfv_truth_54) {
                // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
                nfv_value *nfv_v_55 = nfv_integer(ctx, "0");
                // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
                nfv_value *nfv_v_56 = nfv_eq(ctx, nfv_v_53, nfv_v_55);
                // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
                nfv_truth_54 = nfv_truth(ctx, nfv_v_56);
                // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
                nfv_v_53 = nfv_v_55;
            }
            // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
            nfv_truth_50 = nfv_truth_54;
        }
        // src: HumanEval_59__r1__reference.py:8 | if isprime[i] and n % i == 0:
        if (nfv_truth_50) {
            // src: HumanEval_59__r1__reference.py:9 | return i
            nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_59__r1__reference.py:9 | return i
            return nfv_v_57;
        }
    }
    return nfv_none(ctx);
}

nfv_value *largest_prime_factor(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "largest_prime_factor");
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    const char * nfv_args_58[] = { "n" };
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_value *nfv_v_59 = nfv_function(ctx, nfv_largest_prime_factor_1, scope, nfv_args_58, 1);
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_scope_set(ctx, scope, "largest_prime_factor", nfv_v_59);
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_value *nfv_v_60 = nfv_scope_get(ctx, scope, "largest_prime_factor");
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_value * nfv_args_61[] = { input_n };
    // src: HumanEval_59__r1__reference.py:1 | def largest_prime_factor(n: int):
    nfv_value *nfv_v_62 = nfv_call(ctx, nfv_v_60, nfv_args_61, 1, NULL, 0);
    return nfv_v_62;
}
