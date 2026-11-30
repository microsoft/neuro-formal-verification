// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_is_prime_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_is_prime_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_31__r0__mutant.py:2 | if n == 1:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_31__r0__mutant.py:2 | if n == 1:
    int nfv_truth_3 = 1;
    // src: HumanEval_31__r0__mutant.py:2 | if n == 1:
    if (nfv_truth_3) {
        // src: HumanEval_31__r0__mutant.py:2 | if n == 1:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "1");
        // src: HumanEval_31__r0__mutant.py:2 | if n == 1:
        nfv_value *nfv_v_5 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_31__r0__mutant.py:2 | if n == 1:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_31__r0__mutant.py:2 | if n == 1:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_31__r0__mutant.py:2 | if n == 1:
    if (nfv_truth_3) {
        // src: HumanEval_31__r0__mutant.py:3 | return False
        nfv_value *nfv_v_6 = nfv_bool(ctx, 0);
        // src: HumanEval_31__r0__mutant.py:3 | return False
        return nfv_v_6;
    } else {
        // src: HumanEval_31__r0__mutant.py:4 | elif n == 2:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_31__r0__mutant.py:4 | elif n == 2:
        int nfv_truth_8 = 1;
        // src: HumanEval_31__r0__mutant.py:4 | elif n == 2:
        if (nfv_truth_8) {
            // src: HumanEval_31__r0__mutant.py:4 | elif n == 2:
            nfv_value *nfv_v_9 = nfv_integer(ctx, "2");
            // src: HumanEval_31__r0__mutant.py:4 | elif n == 2:
            nfv_value *nfv_v_10 = nfv_eq(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_31__r0__mutant.py:4 | elif n == 2:
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_31__r0__mutant.py:4 | elif n == 2:
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_31__r0__mutant.py:4 | elif n == 2:
        if (nfv_truth_8) {
            // src: HumanEval_31__r0__mutant.py:5 | return True
            nfv_value *nfv_v_11 = nfv_bool(ctx, 1);
            // src: HumanEval_31__r0__mutant.py:5 | return True
            return nfv_v_11;
        } else {
            // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
            int nfv_truth_13 = 1;
            // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
            if (nfv_truth_13) {
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                nfv_value *nfv_v_14 = nfv_integer(ctx, "2");
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                nfv_value *nfv_v_15 = nfv_gt(ctx, nfv_v_12, nfv_v_14);
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                nfv_v_12 = nfv_v_14;
            }
            // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
            int nfv_truth_16 = nfv_truth_13;
            // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
            if (nfv_truth_16) {
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "n");
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                nfv_value *nfv_v_18 = nfv_integer(ctx, "2");
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                nfv_value *nfv_v_19 = nfv_mod(ctx, nfv_v_17, nfv_v_18);
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                int nfv_truth_20 = 1;
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                if (nfv_truth_20) {
                    // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                    nfv_value *nfv_v_21 = nfv_integer(ctx, "0");
                    // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                    nfv_value *nfv_v_22 = nfv_eq(ctx, nfv_v_19, nfv_v_21);
                    // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                    nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
                    // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                    nfv_v_19 = nfv_v_21;
                }
                // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
                nfv_truth_16 = nfv_truth_20;
            }
            // src: HumanEval_31__r0__mutant.py:6 | elif n > 2 and n % 2 == 0:
            if (nfv_truth_16) {
                // src: HumanEval_31__r0__mutant.py:7 | return False
                nfv_value *nfv_v_23 = nfv_bool(ctx, 0);
                // src: HumanEval_31__r0__mutant.py:7 | return False
                return nfv_v_23;
            } else {
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "range");
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_25 = nfv_integer(ctx, "3");
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "int");
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "n");
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_28 = nfv_float(ctx, "0.5");
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_29 = nfv_pow(ctx, nfv_v_27, nfv_v_28);
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value * nfv_args_30[] = { nfv_v_29 };
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_26, nfv_args_30, 1, NULL, 0);
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_32 = nfv_integer(ctx, "1");
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_33 = nfv_add(ctx, nfv_v_31, nfv_v_32);
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_34 = nfv_integer(ctx, "2");
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value * nfv_args_35[] = { nfv_v_25, nfv_v_33, nfv_v_34 };
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_24, nfv_args_35, 3, NULL, 0);
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                nfv_value *nfv_v_37 = nfv_iter(ctx, nfv_v_36);
                // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                while (1) {
                    // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                    nfv_value *nfv_v_38 = nfv_next(ctx, nfv_v_37);
                    // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                    if (nfv_v_38 == NULL) break;
                    // src: HumanEval_31__r0__mutant.py:9 | for i in range(3, int(n ** 0.5) + 1, 2):
                    nfv_scope_set(ctx, scope, "i", nfv_v_38);
                    // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "n");
                    // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "i");
                    // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                    nfv_value *nfv_v_41 = nfv_mod(ctx, nfv_v_39, nfv_v_40);
                    // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                    int nfv_truth_42 = 1;
                    // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                    if (nfv_truth_42) {
                        // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                        nfv_value *nfv_v_43 = nfv_integer(ctx, "0");
                        // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                        nfv_value *nfv_v_44 = nfv_eq(ctx, nfv_v_41, nfv_v_43);
                        // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                        nfv_truth_42 = nfv_truth(ctx, nfv_v_44);
                        // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                        nfv_v_41 = nfv_v_43;
                    }
                    // src: HumanEval_31__r0__mutant.py:10 | if n % i == 0:
                    if (nfv_truth_42) {
                        // src: HumanEval_31__r0__mutant.py:11 | return False
                        nfv_value *nfv_v_45 = nfv_bool(ctx, 0);
                        // src: HumanEval_31__r0__mutant.py:11 | return False
                        return nfv_v_45;
                    }
                }
                // src: HumanEval_31__r0__mutant.py:12 | return True
                nfv_value *nfv_v_46 = nfv_bool(ctx, 1);
                // src: HumanEval_31__r0__mutant.py:12 | return True
                return nfv_v_46;
            }
        }
    }
    return nfv_none(ctx);
}

nfv_value *is_prime(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "is_prime");
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    const char * nfv_args_47[] = { "n" };
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    nfv_value *nfv_v_48 = nfv_function(ctx, nfv_is_prime_1, scope, nfv_args_47, 1);
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    nfv_scope_set(ctx, scope, "is_prime", nfv_v_48);
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "is_prime");
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    nfv_value * nfv_args_50[] = { input_n };
    // src: HumanEval_31__r0__mutant.py:1 | def is_prime(n):
    nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_49, nfv_args_50, 1, NULL, 0);
    return nfv_v_51;
}
