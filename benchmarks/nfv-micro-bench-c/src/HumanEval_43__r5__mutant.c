// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_pairs_sum_to_zero_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_pairs_sum_to_zero_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_declare(ctx, scope, "elem");
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_declare(ctx, scope, "elements_set");
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
    int nfv_truth_6 = 1;
    // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
    if (nfv_truth_6) {
        // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
        nfv_value *nfv_v_7 = nfv_integer(ctx, "2");
        // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
        nfv_value *nfv_v_8 = nfv_lt(ctx, nfv_v_5, nfv_v_7);
        // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
        nfv_truth_6 = nfv_truth(ctx, nfv_v_8);
        // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
        nfv_v_5 = nfv_v_7;
    }
    // src: HumanEval_43__r5__mutant.py:2 | if len(l) < 2:
    if (nfv_truth_6) {
        // src: HumanEval_43__r5__mutant.py:3 | return False
        nfv_value *nfv_v_9 = nfv_bool(ctx, 0);
        // src: HumanEval_43__r5__mutant.py:3 | return False
        return nfv_v_9;
    }
    // src: HumanEval_43__r5__mutant.py:4 | elements_set = set(l)
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "set");
    // src: HumanEval_43__r5__mutant.py:4 | elements_set = set(l)
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_43__r5__mutant.py:4 | elements_set = set(l)
    nfv_value * nfv_args_12[] = { nfv_v_11 };
    // src: HumanEval_43__r5__mutant.py:4 | elements_set = set(l)
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_10, nfv_args_12, 1, NULL, 0);
    // src: HumanEval_43__r5__mutant.py:4 | elements_set = set(l)
    nfv_scope_set(ctx, scope, "elements_set", nfv_v_13);
    // src: HumanEval_43__r5__mutant.py:5 | for elem in l:
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_43__r5__mutant.py:5 | for elem in l:
    nfv_value *nfv_v_15 = nfv_iter(ctx, nfv_v_14);
    // src: HumanEval_43__r5__mutant.py:5 | for elem in l:
    while (1) {
        // src: HumanEval_43__r5__mutant.py:5 | for elem in l:
        nfv_value *nfv_v_16 = nfv_next(ctx, nfv_v_15);
        // src: HumanEval_43__r5__mutant.py:5 | for elem in l:
        if (nfv_v_16 == NULL) break;
        // src: HumanEval_43__r5__mutant.py:5 | for elem in l:
        nfv_scope_set(ctx, scope, "elem", nfv_v_16);
        // src: HumanEval_43__r5__mutant.py:6 | if -elem in elements_set:
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "elem");
        // src: HumanEval_43__r5__mutant.py:6 | if -elem in elements_set:
        nfv_value *nfv_v_18 = nfv_neg(ctx, nfv_v_17);
        // src: HumanEval_43__r5__mutant.py:6 | if -elem in elements_set:
        int nfv_truth_19 = 1;
        // src: HumanEval_43__r5__mutant.py:6 | if -elem in elements_set:
        if (nfv_truth_19) {
            // src: HumanEval_43__r5__mutant.py:6 | if -elem in elements_set:
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "elements_set");
            // src: HumanEval_43__r5__mutant.py:6 | if -elem in elements_set:
            nfv_value *nfv_v_21 = nfv_in(ctx, nfv_v_18, nfv_v_20);
            // src: HumanEval_43__r5__mutant.py:6 | if -elem in elements_set:
            nfv_truth_19 = nfv_truth(ctx, nfv_v_21);
            // src: HumanEval_43__r5__mutant.py:6 | if -elem in elements_set:
            nfv_v_18 = nfv_v_20;
        }
        // src: HumanEval_43__r5__mutant.py:6 | if -elem in elements_set:
        if (nfv_truth_19) {
            // src: HumanEval_43__r5__mutant.py:7 | return True
            nfv_value *nfv_v_22 = nfv_bool(ctx, 1);
            // src: HumanEval_43__r5__mutant.py:7 | return True
            return nfv_v_22;
        }
    }
    // src: HumanEval_43__r5__mutant.py:8 | return False
    nfv_value *nfv_v_23 = nfv_bool(ctx, 0);
    // src: HumanEval_43__r5__mutant.py:8 | return False
    return nfv_v_23;
    return nfv_none(ctx);
}

nfv_value *pairs_sum_to_zero(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "pairs_sum_to_zero");
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    const char * nfv_args_24[] = { "l" };
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    nfv_value *nfv_v_25 = nfv_function(ctx, nfv_pairs_sum_to_zero_1, scope, nfv_args_24, 1);
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_set(ctx, scope, "pairs_sum_to_zero", nfv_v_25);
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "pairs_sum_to_zero");
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    nfv_value * nfv_args_27[] = { input_l };
    // src: HumanEval_43__r5__mutant.py:1 | def pairs_sum_to_zero(l):
    nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_26, nfv_args_27, 1, NULL, 0);
    return nfv_v_28;
}
