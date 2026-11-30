// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_rounded_avg_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_rounded_avg_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_scope_declare(ctx, scope, "avg");
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_scope_declare(ctx, scope, "m");
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_scope_set(ctx, scope, "m", argv[1]);
    // src: HumanEval_103__r0__reference.py:2 | if n > m:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_103__r0__reference.py:2 | if n > m:
    int nfv_truth_3 = 1;
    // src: HumanEval_103__r0__reference.py:2 | if n > m:
    if (nfv_truth_3) {
        // src: HumanEval_103__r0__reference.py:2 | if n > m:
        nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "m");
        // src: HumanEval_103__r0__reference.py:2 | if n > m:
        nfv_value *nfv_v_5 = nfv_gt(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_103__r0__reference.py:2 | if n > m:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_103__r0__reference.py:2 | if n > m:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_103__r0__reference.py:2 | if n > m:
    if (nfv_truth_3) {
        // src: HumanEval_103__r0__reference.py:3 | return -1
        nfv_value *nfv_v_6 = nfv_integer(ctx, "1");
        // src: HumanEval_103__r0__reference.py:3 | return -1
        nfv_value *nfv_v_7 = nfv_neg(ctx, nfv_v_6);
        // src: HumanEval_103__r0__reference.py:3 | return -1
        return nfv_v_7;
    }
    // src: HumanEval_103__r0__reference.py:4 | avg = round((n + m) / 2)
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "round");
    // src: HumanEval_103__r0__reference.py:4 | avg = round((n + m) / 2)
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_103__r0__reference.py:4 | avg = round((n + m) / 2)
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "m");
    // src: HumanEval_103__r0__reference.py:4 | avg = round((n + m) / 2)
    nfv_value *nfv_v_11 = nfv_add(ctx, nfv_v_9, nfv_v_10);
    // src: HumanEval_103__r0__reference.py:4 | avg = round((n + m) / 2)
    nfv_value *nfv_v_12 = nfv_integer(ctx, "2");
    // src: HumanEval_103__r0__reference.py:4 | avg = round((n + m) / 2)
    nfv_value *nfv_v_13 = nfv_div(ctx, nfv_v_11, nfv_v_12);
    // src: HumanEval_103__r0__reference.py:4 | avg = round((n + m) / 2)
    nfv_value * nfv_args_14[] = { nfv_v_13 };
    // src: HumanEval_103__r0__reference.py:4 | avg = round((n + m) / 2)
    nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_8, nfv_args_14, 1, NULL, 0);
    // src: HumanEval_103__r0__reference.py:4 | avg = round((n + m) / 2)
    nfv_scope_set(ctx, scope, "avg", nfv_v_15);
    // src: HumanEval_103__r0__reference.py:5 | return bin(avg)
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "bin");
    // src: HumanEval_103__r0__reference.py:5 | return bin(avg)
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "avg");
    // src: HumanEval_103__r0__reference.py:5 | return bin(avg)
    nfv_value * nfv_args_18[] = { nfv_v_17 };
    // src: HumanEval_103__r0__reference.py:5 | return bin(avg)
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_16, nfv_args_18, 1, NULL, 0);
    // src: HumanEval_103__r0__reference.py:5 | return bin(avg)
    return nfv_v_19;
    return nfv_none(ctx);
}

nfv_value *rounded_avg(nfv_context *ctx, nfv_value *input_n, nfv_value *input_m) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "rounded_avg");
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    const char * nfv_args_20[] = { "n", "m" };
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_value *nfv_v_21 = nfv_function(ctx, nfv_rounded_avg_1, scope, nfv_args_20, 2);
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_scope_set(ctx, scope, "rounded_avg", nfv_v_21);
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "rounded_avg");
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_value * nfv_args_23[] = { input_n, input_m };
    // src: HumanEval_103__r0__reference.py:1 | def rounded_avg(n, m):
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_22, nfv_args_23, 2, NULL, 0);
    return nfv_v_24;
}
