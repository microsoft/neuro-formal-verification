// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_vowels_count_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_vowels_count_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    nfv_scope_declare(ctx, scope, "char");
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_64__r0__mutant.py:4 | count = 0
    nfv_value *nfv_v_3 = nfv_integer(ctx, "0");
    // src: HumanEval_64__r0__mutant.py:4 | count = 0
    nfv_scope_set(ctx, scope, "count", nfv_v_3);
    // src: HumanEval_64__r0__mutant.py:5 | for char in s:
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_64__r0__mutant.py:5 | for char in s:
    nfv_value *nfv_v_5 = nfv_iter(ctx, nfv_v_4);
    // src: HumanEval_64__r0__mutant.py:5 | for char in s:
    while (1) {
        // src: HumanEval_64__r0__mutant.py:5 | for char in s:
        nfv_value *nfv_v_6 = nfv_next(ctx, nfv_v_5);
        // src: HumanEval_64__r0__mutant.py:5 | for char in s:
        if (nfv_v_6 == NULL) break;
        // src: HumanEval_64__r0__mutant.py:5 | for char in s:
        nfv_scope_set(ctx, scope, "char", nfv_v_6);
        // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "char");
        // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
        int nfv_truth_8 = 1;
        // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
        if (nfv_truth_8) {
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            nfv_value *nfv_v_9 = nfv_string(ctx, "aeiouAEIOUY", 11);
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            nfv_value *nfv_v_10 = nfv_in(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
        int nfv_truth_11 = nfv_truth_8;
        // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
        if (nfv_truth_11) {
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "char");
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            int nfv_truth_13 = 1;
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            if (nfv_truth_13) {
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                nfv_value *nfv_v_14 = nfv_string(ctx, "y", 1);
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                nfv_value *nfv_v_15 = nfv_ne(ctx, nfv_v_12, nfv_v_14);
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                nfv_v_12 = nfv_v_14;
            }
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            int nfv_truth_16 = nfv_truth_13;
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            if (!nfv_truth_16) {
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "s");
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                nfv_value *nfv_v_19 = nfv_neg(ctx, nfv_v_18);
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                nfv_value *nfv_v_20 = nfv_getitem(ctx, nfv_v_17, nfv_v_19);
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                int nfv_truth_21 = 1;
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                if (nfv_truth_21) {
                    // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                    nfv_value *nfv_v_22 = nfv_string(ctx, "y", 1);
                    // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                    nfv_value *nfv_v_23 = nfv_eq(ctx, nfv_v_20, nfv_v_22);
                    // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                    nfv_truth_21 = nfv_truth(ctx, nfv_v_23);
                    // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                    nfv_v_20 = nfv_v_22;
                }
                // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
                nfv_truth_16 = nfv_truth_21;
            }
            // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
            nfv_truth_11 = nfv_truth_16;
        }
        // src: HumanEval_64__r0__mutant.py:6 | if char in 'aeiouAEIOUY' and (char != 'y' or s[-1] == 'y'):
        if (nfv_truth_11) {
            // src: HumanEval_64__r0__mutant.py:7 | count += 1
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_64__r0__mutant.py:7 | count += 1
            nfv_value *nfv_v_25 = nfv_integer(ctx, "1");
            // src: HumanEval_64__r0__mutant.py:7 | count += 1
            nfv_value *nfv_v_26 = nfv_iadd(ctx, nfv_v_24, nfv_v_25);
            // src: HumanEval_64__r0__mutant.py:7 | count += 1
            nfv_scope_set(ctx, scope, "count", nfv_v_26);
        }
    }
    // src: HumanEval_64__r0__mutant.py:8 | return count
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "count");
    // src: HumanEval_64__r0__mutant.py:8 | return count
    return nfv_v_27;
    return nfv_none(ctx);
}

nfv_value *vowels_count(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "FIX");
    nfv_scope_declare(ctx, scope, "vowels_count");
    // src: HumanEval_64__r0__mutant.py:1 | FIX = '\nAdd more test cases.\n'
    nfv_value *nfv_v_1 = nfv_string(ctx, "\012Add more test cases.\012", 22);
    // src: HumanEval_64__r0__mutant.py:1 | FIX = '\nAdd more test cases.\n'
    nfv_scope_set(ctx, scope, "FIX", nfv_v_1);
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    const char * nfv_args_28[] = { "s" };
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    nfv_value *nfv_v_29 = nfv_function(ctx, nfv_vowels_count_2, scope, nfv_args_28, 1);
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    nfv_scope_set(ctx, scope, "vowels_count", nfv_v_29);
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "vowels_count");
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    nfv_value * nfv_args_31[] = { input_s };
    // src: HumanEval_64__r0__mutant.py:3 | def vowels_count(s):
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_30, nfv_args_31, 1, NULL, 0);
    return nfv_v_32;
}
