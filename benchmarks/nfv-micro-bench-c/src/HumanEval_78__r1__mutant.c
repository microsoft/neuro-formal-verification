// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_hex_key_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_hex_key_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_scope_declare(ctx, scope, "digit");
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_scope_declare(ctx, scope, "primes");
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_scope_set(ctx, scope, "num", argv[0]);
    // src: HumanEval_78__r1__mutant.py:2 | primes = ['2', '3', '5', '7', 'B', 'D']
    nfv_value *nfv_v_2 = nfv_string(ctx, "2", 1);
    // src: HumanEval_78__r1__mutant.py:2 | primes = ['2', '3', '5', '7', 'B', 'D']
    nfv_value *nfv_v_3 = nfv_string(ctx, "3", 1);
    // src: HumanEval_78__r1__mutant.py:2 | primes = ['2', '3', '5', '7', 'B', 'D']
    nfv_value *nfv_v_4 = nfv_string(ctx, "5", 1);
    // src: HumanEval_78__r1__mutant.py:2 | primes = ['2', '3', '5', '7', 'B', 'D']
    nfv_value *nfv_v_5 = nfv_string(ctx, "7", 1);
    // src: HumanEval_78__r1__mutant.py:2 | primes = ['2', '3', '5', '7', 'B', 'D']
    nfv_value *nfv_v_6 = nfv_string(ctx, "B", 1);
    // src: HumanEval_78__r1__mutant.py:2 | primes = ['2', '3', '5', '7', 'B', 'D']
    nfv_value *nfv_v_7 = nfv_string(ctx, "D", 1);
    // src: HumanEval_78__r1__mutant.py:2 | primes = ['2', '3', '5', '7', 'B', 'D']
    nfv_value * nfv_args_8[] = { nfv_v_2, nfv_v_3, nfv_v_4, nfv_v_5, nfv_v_6, nfv_v_7 };
    // src: HumanEval_78__r1__mutant.py:2 | primes = ['2', '3', '5', '7', 'B', 'D']
    nfv_value *nfv_v_9 = nfv_list(ctx, nfv_args_8, 6);
    // src: HumanEval_78__r1__mutant.py:2 | primes = ['2', '3', '5', '7', 'B', 'D']
    nfv_scope_set(ctx, scope, "primes", nfv_v_9);
    // src: HumanEval_78__r1__mutant.py:3 | count = 0
    nfv_value *nfv_v_10 = nfv_integer(ctx, "0");
    // src: HumanEval_78__r1__mutant.py:3 | count = 0
    nfv_scope_set(ctx, scope, "count", nfv_v_10);
    // src: HumanEval_78__r1__mutant.py:4 | for digit in num:
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "num");
    // src: HumanEval_78__r1__mutant.py:4 | for digit in num:
    nfv_value *nfv_v_12 = nfv_iter(ctx, nfv_v_11);
    // src: HumanEval_78__r1__mutant.py:4 | for digit in num:
    while (1) {
        // src: HumanEval_78__r1__mutant.py:4 | for digit in num:
        nfv_value *nfv_v_13 = nfv_next(ctx, nfv_v_12);
        // src: HumanEval_78__r1__mutant.py:4 | for digit in num:
        if (nfv_v_13 == NULL) break;
        // src: HumanEval_78__r1__mutant.py:4 | for digit in num:
        nfv_scope_set(ctx, scope, "digit", nfv_v_13);
        // src: HumanEval_78__r1__mutant.py:5 | if digit in primes:
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "digit");
        // src: HumanEval_78__r1__mutant.py:5 | if digit in primes:
        int nfv_truth_15 = 1;
        // src: HumanEval_78__r1__mutant.py:5 | if digit in primes:
        if (nfv_truth_15) {
            // src: HumanEval_78__r1__mutant.py:5 | if digit in primes:
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "primes");
            // src: HumanEval_78__r1__mutant.py:5 | if digit in primes:
            nfv_value *nfv_v_17 = nfv_in(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_78__r1__mutant.py:5 | if digit in primes:
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_78__r1__mutant.py:5 | if digit in primes:
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_78__r1__mutant.py:5 | if digit in primes:
        if (nfv_truth_15) {
            // src: HumanEval_78__r1__mutant.py:6 | count += 1
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_78__r1__mutant.py:6 | count += 1
            nfv_value *nfv_v_19 = nfv_integer(ctx, "1");
            // src: HumanEval_78__r1__mutant.py:6 | count += 1
            nfv_value *nfv_v_20 = nfv_iadd(ctx, nfv_v_18, nfv_v_19);
            // src: HumanEval_78__r1__mutant.py:6 | count += 1
            nfv_scope_set(ctx, scope, "count", nfv_v_20);
        }
        // src: HumanEval_78__r1__mutant.py:7 | count += 1
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "count");
        // src: HumanEval_78__r1__mutant.py:7 | count += 1
        nfv_value *nfv_v_22 = nfv_integer(ctx, "1");
        // src: HumanEval_78__r1__mutant.py:7 | count += 1
        nfv_value *nfv_v_23 = nfv_iadd(ctx, nfv_v_21, nfv_v_22);
        // src: HumanEval_78__r1__mutant.py:7 | count += 1
        nfv_scope_set(ctx, scope, "count", nfv_v_23);
    }
    // src: HumanEval_78__r1__mutant.py:8 | return count
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "count");
    // src: HumanEval_78__r1__mutant.py:8 | return count
    return nfv_v_24;
    return nfv_none(ctx);
}

nfv_value *hex_key(nfv_context *ctx, nfv_value *input_num) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "hex_key");
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    const char * nfv_args_25[] = { "num" };
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_value *nfv_v_26 = nfv_function(ctx, nfv_hex_key_1, scope, nfv_args_25, 1);
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_scope_set(ctx, scope, "hex_key", nfv_v_26);
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "hex_key");
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_value * nfv_args_28[] = { input_num };
    // src: HumanEval_78__r1__mutant.py:1 | def hex_key(num):
    nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_27, nfv_args_28, 1, NULL, 0);
    return nfv_v_29;
}
