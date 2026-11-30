// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sum_squares_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_sum_squares_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_133__r0__mutant.py:2 | result = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_133__r0__mutant.py:2 | result = 0
    nfv_scope_set(ctx, scope, "result", nfv_v_2);
    // src: HumanEval_133__r0__mutant.py:3 | for num in lst:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_133__r0__mutant.py:3 | for num in lst:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_133__r0__mutant.py:3 | for num in lst:
    while (1) {
        // src: HumanEval_133__r0__mutant.py:3 | for num in lst:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_133__r0__mutant.py:3 | for num in lst:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_133__r0__mutant.py:3 | for num in lst:
        nfv_scope_set(ctx, scope, "num", nfv_v_5);
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "result");
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        int nfv_truth_8 = 1;
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        if (nfv_truth_8) {
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_value *nfv_v_9 = nfv_integer(ctx, "0");
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_value *nfv_v_10 = nfv_lt(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        nfv_value *nfv_v_11 = NULL;
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        if (nfv_truth_8) {
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_v_11 = nfv_v_12;
        } else {
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_value *nfv_v_14 = nfv_neg(ctx, nfv_v_13);
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_value *nfv_v_15 = nfv_neg(ctx, nfv_v_14);
            // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
            nfv_v_11 = nfv_v_15;
        }
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        nfv_value *nfv_v_16 = nfv_integer(ctx, "2");
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        nfv_value *nfv_v_17 = nfv_pow(ctx, nfv_v_11, nfv_v_16);
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        nfv_value *nfv_v_18 = nfv_iadd(ctx, nfv_v_6, nfv_v_17);
        // src: HumanEval_133__r0__mutant.py:4 | result += (num if num < 0 else --num) ** 2
        nfv_scope_set(ctx, scope, "result", nfv_v_18);
    }
    // src: HumanEval_133__r0__mutant.py:5 | return result
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_133__r0__mutant.py:5 | return result
    return nfv_v_19;
    return nfv_none(ctx);
}

nfv_value *sum_squares(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sum_squares");
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    const char * nfv_args_20[] = { "lst" };
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    nfv_value *nfv_v_21 = nfv_function(ctx, nfv_sum_squares_1, scope, nfv_args_20, 1);
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    nfv_scope_set(ctx, scope, "sum_squares", nfv_v_21);
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "sum_squares");
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    nfv_value * nfv_args_23[] = { input_lst };
    // src: HumanEval_133__r0__mutant.py:1 | def sum_squares(lst):
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_22, nfv_args_23, 1, NULL, 0);
    return nfv_v_24;
}
