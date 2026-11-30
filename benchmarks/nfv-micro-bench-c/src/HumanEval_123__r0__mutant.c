// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_get_odd_collatz_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_get_odd_collatz_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    nfv_scope_declare(ctx, scope, "collatz_seq");
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_123__r0__mutant.py:2 | collatz_seq = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_123__r0__mutant.py:2 | collatz_seq = []
    nfv_scope_set(ctx, scope, "collatz_seq", nfv_v_2);
    // src: HumanEval_123__r0__mutant.py:3 | collatz_seq.append(n)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "collatz_seq");
    // src: HumanEval_123__r0__mutant.py:3 | collatz_seq.append(n)
    nfv_value *nfv_v_4 = nfv_getattr(ctx, nfv_v_3, "append");
    // src: HumanEval_123__r0__mutant.py:3 | collatz_seq.append(n)
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_123__r0__mutant.py:3 | collatz_seq.append(n)
    nfv_value * nfv_args_6[] = { nfv_v_5 };
    // src: HumanEval_123__r0__mutant.py:3 | collatz_seq.append(n)
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_4, nfv_args_6, 1, NULL, 0);
    // src: HumanEval_123__r0__mutant.py:4 | while n > 1:
    while (1) {
        // src: HumanEval_123__r0__mutant.py:4 | while n > 1:
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_123__r0__mutant.py:4 | while n > 1:
        int nfv_truth_9 = 1;
        // src: HumanEval_123__r0__mutant.py:4 | while n > 1:
        if (nfv_truth_9) {
            // src: HumanEval_123__r0__mutant.py:4 | while n > 1:
            nfv_value *nfv_v_10 = nfv_integer(ctx, "1");
            // src: HumanEval_123__r0__mutant.py:4 | while n > 1:
            nfv_value *nfv_v_11 = nfv_gt(ctx, nfv_v_8, nfv_v_10);
            // src: HumanEval_123__r0__mutant.py:4 | while n > 1:
            nfv_truth_9 = nfv_truth(ctx, nfv_v_11);
            // src: HumanEval_123__r0__mutant.py:4 | while n > 1:
            nfv_v_8 = nfv_v_10;
        }
        // src: HumanEval_123__r0__mutant.py:4 | while n > 1:
        if (!nfv_truth_9) break;
        // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
        nfv_value *nfv_v_13 = nfv_integer(ctx, "2");
        // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
        nfv_value *nfv_v_14 = nfv_mod(ctx, nfv_v_12, nfv_v_13);
        // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
        int nfv_truth_15 = 1;
        // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
        if (nfv_truth_15) {
            // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
            nfv_value *nfv_v_16 = nfv_integer(ctx, "0");
            // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
            nfv_value *nfv_v_17 = nfv_eq(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_123__r0__mutant.py:5 | if n % 2 == 0:
        if (nfv_truth_15) {
            // src: HumanEval_123__r0__mutant.py:6 | n = n // 2
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_123__r0__mutant.py:6 | n = n // 2
            nfv_value *nfv_v_19 = nfv_integer(ctx, "2");
            // src: HumanEval_123__r0__mutant.py:6 | n = n // 2
            nfv_value *nfv_v_20 = nfv_floordiv(ctx, nfv_v_18, nfv_v_19);
            // src: HumanEval_123__r0__mutant.py:6 | n = n // 2
            nfv_scope_set(ctx, scope, "n", nfv_v_20);
        } else {
            // src: HumanEval_123__r0__mutant.py:8 | n = 3 * n + 1
            nfv_value *nfv_v_21 = nfv_integer(ctx, "3");
            // src: HumanEval_123__r0__mutant.py:8 | n = 3 * n + 1
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_123__r0__mutant.py:8 | n = 3 * n + 1
            nfv_value *nfv_v_23 = nfv_mul(ctx, nfv_v_21, nfv_v_22);
            // src: HumanEval_123__r0__mutant.py:8 | n = 3 * n + 1
            nfv_value *nfv_v_24 = nfv_integer(ctx, "1");
            // src: HumanEval_123__r0__mutant.py:8 | n = 3 * n + 1
            nfv_value *nfv_v_25 = nfv_add(ctx, nfv_v_23, nfv_v_24);
            // src: HumanEval_123__r0__mutant.py:8 | n = 3 * n + 1
            nfv_scope_set(ctx, scope, "n", nfv_v_25);
        }
        // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
        nfv_value *nfv_v_27 = nfv_integer(ctx, "2");
        // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
        nfv_value *nfv_v_28 = nfv_mod(ctx, nfv_v_26, nfv_v_27);
        // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
        int nfv_truth_29 = 1;
        // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
        if (nfv_truth_29) {
            // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
            nfv_value *nfv_v_30 = nfv_integer(ctx, "0");
            // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
            nfv_value *nfv_v_31 = nfv_ne(ctx, nfv_v_28, nfv_v_30);
            // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
            nfv_truth_29 = nfv_truth(ctx, nfv_v_31);
            // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
            nfv_v_28 = nfv_v_30;
        }
        // src: HumanEval_123__r0__mutant.py:9 | if n % 2 != 0:
        if (nfv_truth_29) {
            // src: HumanEval_123__r0__mutant.py:10 | collatz_seq.append(n)
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "collatz_seq");
            // src: HumanEval_123__r0__mutant.py:10 | collatz_seq.append(n)
            nfv_value *nfv_v_33 = nfv_getattr(ctx, nfv_v_32, "append");
            // src: HumanEval_123__r0__mutant.py:10 | collatz_seq.append(n)
            nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_123__r0__mutant.py:10 | collatz_seq.append(n)
            nfv_value * nfv_args_35[] = { nfv_v_34 };
            // src: HumanEval_123__r0__mutant.py:10 | collatz_seq.append(n)
            nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_33, nfv_args_35, 1, NULL, 0);
        }
    }
    // src: HumanEval_123__r0__mutant.py:11 | return sorted(collatz_seq)
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_123__r0__mutant.py:11 | return sorted(collatz_seq)
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "collatz_seq");
    // src: HumanEval_123__r0__mutant.py:11 | return sorted(collatz_seq)
    nfv_value * nfv_args_39[] = { nfv_v_38 };
    // src: HumanEval_123__r0__mutant.py:11 | return sorted(collatz_seq)
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_37, nfv_args_39, 1, NULL, 0);
    // src: HumanEval_123__r0__mutant.py:11 | return sorted(collatz_seq)
    return nfv_v_40;
    return nfv_none(ctx);
}

nfv_value *get_odd_collatz(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "get_odd_collatz");
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    const char * nfv_args_41[] = { "n" };
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    nfv_value *nfv_v_42 = nfv_function(ctx, nfv_get_odd_collatz_1, scope, nfv_args_41, 1);
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    nfv_scope_set(ctx, scope, "get_odd_collatz", nfv_v_42);
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "get_odd_collatz");
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    nfv_value * nfv_args_44[] = { input_n };
    // src: HumanEval_123__r0__mutant.py:1 | def get_odd_collatz(n):
    nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_43, nfv_args_44, 1, NULL, 0);
    return nfv_v_45;
}
