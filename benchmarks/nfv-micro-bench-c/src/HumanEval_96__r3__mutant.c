// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_count_up_to_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_count_up_to_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_scope_declare(ctx, scope, "is_prime");
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_scope_declare(ctx, scope, "number");
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_scope_declare(ctx, scope, "prime");
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_scope_declare(ctx, scope, "primes");
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
    int nfv_truth_3 = 1;
    // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
    if (nfv_truth_3) {
        // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
        // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
        nfv_value *nfv_v_5 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
    int nfv_truth_6 = nfv_truth_3;
    // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
    if (!nfv_truth_6) {
        // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
        int nfv_truth_8 = 1;
        // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
        if (nfv_truth_8) {
            // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
            nfv_value *nfv_v_9 = nfv_integer(ctx, "1");
            // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
            nfv_value *nfv_v_10 = nfv_eq(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
        nfv_truth_6 = nfv_truth_8;
    }
    // src: HumanEval_96__r3__mutant.py:2 | if n == 0 or n == 1:
    if (nfv_truth_6) {
        // src: HumanEval_96__r3__mutant.py:3 | return []
        nfv_value *nfv_v_11 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_96__r3__mutant.py:3 | return []
        return nfv_v_11;
    }
    // src: HumanEval_96__r3__mutant.py:4 | primes = [2]
    nfv_value *nfv_v_12 = nfv_integer(ctx, "2");
    // src: HumanEval_96__r3__mutant.py:4 | primes = [2]
    nfv_value * nfv_args_13[] = { nfv_v_12 };
    // src: HumanEval_96__r3__mutant.py:4 | primes = [2]
    nfv_value *nfv_v_14 = nfv_list(ctx, nfv_args_13, 1);
    // src: HumanEval_96__r3__mutant.py:4 | primes = [2]
    nfv_scope_set(ctx, scope, "primes", nfv_v_14);
    // src: HumanEval_96__r3__mutant.py:5 | number = 3
    nfv_value *nfv_v_15 = nfv_integer(ctx, "3");
    // src: HumanEval_96__r3__mutant.py:5 | number = 3
    nfv_scope_set(ctx, scope, "number", nfv_v_15);
    // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
    while (1) {
        // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "primes");
        // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
        nfv_value * nfv_args_18[] = { nfv_v_17 };
        // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
        nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_16, nfv_args_18, 1, NULL, 0);
        // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
        int nfv_truth_20 = 1;
        // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
        if (nfv_truth_20) {
            // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
            nfv_value *nfv_v_22 = nfv_lt(ctx, nfv_v_19, nfv_v_21);
            // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
            nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
            // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
            nfv_v_19 = nfv_v_21;
        }
        // src: HumanEval_96__r3__mutant.py:6 | while len(primes) < n:
        if (!nfv_truth_20) break;
        // src: HumanEval_96__r3__mutant.py:7 | is_prime = True
        nfv_value *nfv_v_23 = nfv_bool(ctx, 1);
        // src: HumanEval_96__r3__mutant.py:7 | is_prime = True
        nfv_scope_set(ctx, scope, "is_prime", nfv_v_23);
        // src: HumanEval_96__r3__mutant.py:8 | for prime in primes:
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "primes");
        // src: HumanEval_96__r3__mutant.py:8 | for prime in primes:
        nfv_value *nfv_v_25 = nfv_iter(ctx, nfv_v_24);
        // src: HumanEval_96__r3__mutant.py:8 | for prime in primes:
        while (1) {
            // src: HumanEval_96__r3__mutant.py:8 | for prime in primes:
            nfv_value *nfv_v_26 = nfv_next(ctx, nfv_v_25);
            // src: HumanEval_96__r3__mutant.py:8 | for prime in primes:
            if (nfv_v_26 == NULL) break;
            // src: HumanEval_96__r3__mutant.py:8 | for prime in primes:
            nfv_scope_set(ctx, scope, "prime", nfv_v_26);
            // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "number");
            // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "prime");
            // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
            nfv_value *nfv_v_29 = nfv_mod(ctx, nfv_v_27, nfv_v_28);
            // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
            int nfv_truth_30 = 1;
            // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
            if (nfv_truth_30) {
                // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
                nfv_value *nfv_v_31 = nfv_integer(ctx, "0");
                // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
                nfv_value *nfv_v_32 = nfv_eq(ctx, nfv_v_29, nfv_v_31);
                // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
                nfv_truth_30 = nfv_truth(ctx, nfv_v_32);
                // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
                nfv_v_29 = nfv_v_31;
            }
            // src: HumanEval_96__r3__mutant.py:9 | if number % prime == 0:
            if (nfv_truth_30) {
                // src: HumanEval_96__r3__mutant.py:10 | is_prime = False
                nfv_value *nfv_v_33 = nfv_bool(ctx, 0);
                // src: HumanEval_96__r3__mutant.py:10 | is_prime = False
                nfv_scope_set(ctx, scope, "is_prime", nfv_v_33);
                // src: HumanEval_96__r3__mutant.py:11 | break
                break;
            }
            // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
            nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "prime");
            // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
            nfv_value *nfv_v_35 = nfv_integer(ctx, "2");
            // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
            nfv_value *nfv_v_36 = nfv_pow(ctx, nfv_v_34, nfv_v_35);
            // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
            int nfv_truth_37 = 1;
            // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
            if (nfv_truth_37) {
                // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
                nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "number");
                // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
                nfv_value *nfv_v_39 = nfv_gt(ctx, nfv_v_36, nfv_v_38);
                // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
                nfv_truth_37 = nfv_truth(ctx, nfv_v_39);
                // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
                nfv_v_36 = nfv_v_38;
            }
            // src: HumanEval_96__r3__mutant.py:12 | if prime ** 2 > number:
            if (nfv_truth_37) {
                // src: HumanEval_96__r3__mutant.py:13 | break
                break;
            }
        }
        // src: HumanEval_96__r3__mutant.py:14 | if is_prime:
        nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "is_prime");
        // src: HumanEval_96__r3__mutant.py:14 | if is_prime:
        int nfv_truth_41 = nfv_truth(ctx, nfv_v_40);
        // src: HumanEval_96__r3__mutant.py:14 | if is_prime:
        if (nfv_truth_41) {
            // src: HumanEval_96__r3__mutant.py:15 | primes.append(number)
            nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "primes");
            // src: HumanEval_96__r3__mutant.py:15 | primes.append(number)
            nfv_value *nfv_v_43 = nfv_getattr(ctx, nfv_v_42, "append");
            // src: HumanEval_96__r3__mutant.py:15 | primes.append(number)
            nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "number");
            // src: HumanEval_96__r3__mutant.py:15 | primes.append(number)
            nfv_value * nfv_args_45[] = { nfv_v_44 };
            // src: HumanEval_96__r3__mutant.py:15 | primes.append(number)
            nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_43, nfv_args_45, 1, NULL, 0);
        }
        // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "number");
        // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
        nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "number");
        // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
        int nfv_truth_49 = 1;
        // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
        if (nfv_truth_49) {
            // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
            nfv_value *nfv_v_50 = nfv_integer(ctx, "2");
            // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
            nfv_value *nfv_v_51 = nfv_gt(ctx, nfv_v_48, nfv_v_50);
            // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
            nfv_truth_49 = nfv_truth(ctx, nfv_v_51);
            // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
            nfv_v_48 = nfv_v_50;
        }
        // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
        nfv_value *nfv_v_52 = NULL;
        // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
        if (nfv_truth_49) {
            // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
            nfv_value *nfv_v_53 = nfv_integer(ctx, "2");
            // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
            nfv_v_52 = nfv_v_53;
        } else {
            // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
            nfv_value *nfv_v_54 = nfv_integer(ctx, "1");
            // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
            nfv_v_52 = nfv_v_54;
        }
        // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
        nfv_value *nfv_v_55 = nfv_iadd(ctx, nfv_v_47, nfv_v_52);
        // src: HumanEval_96__r3__mutant.py:16 | number += 2 if number > 2 else 1
        nfv_scope_set(ctx, scope, "number", nfv_v_55);
    }
    // src: HumanEval_96__r3__mutant.py:17 | return primes[:n]
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "primes");
    // src: HumanEval_96__r3__mutant.py:17 | return primes[:n]
    nfv_value *nfv_v_57 = nfv_none(ctx);
    // src: HumanEval_96__r3__mutant.py:17 | return primes[:n]
    nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_96__r3__mutant.py:17 | return primes[:n]
    nfv_value *nfv_v_59 = nfv_none(ctx);
    // src: HumanEval_96__r3__mutant.py:17 | return primes[:n]
    nfv_value *nfv_v_60 = nfv_slice(ctx, nfv_v_57, nfv_v_58, nfv_v_59);
    // src: HumanEval_96__r3__mutant.py:17 | return primes[:n]
    nfv_value *nfv_v_61 = nfv_getitem(ctx, nfv_v_56, nfv_v_60);
    // src: HumanEval_96__r3__mutant.py:17 | return primes[:n]
    return nfv_v_61;
    return nfv_none(ctx);
}

nfv_value *count_up_to(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "count_up_to");
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    const char * nfv_args_62[] = { "n" };
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_value *nfv_v_63 = nfv_function(ctx, nfv_count_up_to_1, scope, nfv_args_62, 1);
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_scope_set(ctx, scope, "count_up_to", nfv_v_63);
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_value *nfv_v_64 = nfv_scope_get(ctx, scope, "count_up_to");
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_value * nfv_args_65[] = { input_n };
    // src: HumanEval_96__r3__mutant.py:1 | def count_up_to(n):
    nfv_value *nfv_v_66 = nfv_call(ctx, nfv_v_64, nfv_args_65, 1, NULL, 0);
    return nfv_v_66;
}
