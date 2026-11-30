// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_correct_bracketing_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_correct_bracketing_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_declare(ctx, scope, "bracket");
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_declare(ctx, scope, "brackets");
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_set(ctx, scope, "brackets", argv[0]);
    // src: HumanEval_56__r0__mutant.py:2 | count = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_56__r0__mutant.py:2 | count = 0
    nfv_scope_set(ctx, scope, "count", nfv_v_2);
    // src: HumanEval_56__r0__mutant.py:3 | for bracket in brackets:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "brackets");
    // src: HumanEval_56__r0__mutant.py:3 | for bracket in brackets:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_56__r0__mutant.py:3 | for bracket in brackets:
    while (1) {
        // src: HumanEval_56__r0__mutant.py:3 | for bracket in brackets:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_56__r0__mutant.py:3 | for bracket in brackets:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_56__r0__mutant.py:3 | for bracket in brackets:
        nfv_scope_set(ctx, scope, "bracket", nfv_v_5);
        // src: HumanEval_56__r0__mutant.py:4 | if bracket == '<':
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "bracket");
        // src: HumanEval_56__r0__mutant.py:4 | if bracket == '<':
        int nfv_truth_7 = 1;
        // src: HumanEval_56__r0__mutant.py:4 | if bracket == '<':
        if (nfv_truth_7) {
            // src: HumanEval_56__r0__mutant.py:4 | if bracket == '<':
            nfv_value *nfv_v_8 = nfv_string(ctx, "<", 1);
            // src: HumanEval_56__r0__mutant.py:4 | if bracket == '<':
            nfv_value *nfv_v_9 = nfv_eq(ctx, nfv_v_6, nfv_v_8);
            // src: HumanEval_56__r0__mutant.py:4 | if bracket == '<':
            nfv_truth_7 = nfv_truth(ctx, nfv_v_9);
            // src: HumanEval_56__r0__mutant.py:4 | if bracket == '<':
            nfv_v_6 = nfv_v_8;
        }
        // src: HumanEval_56__r0__mutant.py:4 | if bracket == '<':
        if (nfv_truth_7) {
            // src: HumanEval_56__r0__mutant.py:5 | count += 1
            nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_56__r0__mutant.py:5 | count += 1
            nfv_value *nfv_v_11 = nfv_integer(ctx, "1");
            // src: HumanEval_56__r0__mutant.py:5 | count += 1
            nfv_value *nfv_v_12 = nfv_iadd(ctx, nfv_v_10, nfv_v_11);
            // src: HumanEval_56__r0__mutant.py:5 | count += 1
            nfv_scope_set(ctx, scope, "count", nfv_v_12);
        } else {
            // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "bracket");
            // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
            int nfv_truth_14 = 1;
            // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
            if (nfv_truth_14) {
                // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                nfv_value *nfv_v_15 = nfv_string(ctx, ">", 1);
                // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                nfv_value *nfv_v_16 = nfv_eq(ctx, nfv_v_13, nfv_v_15);
                // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                nfv_truth_14 = nfv_truth(ctx, nfv_v_16);
                // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                nfv_v_13 = nfv_v_15;
            }
            // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
            int nfv_truth_17 = nfv_truth_14;
            // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
            if (nfv_truth_17) {
                // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "count");
                // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                int nfv_truth_19 = 1;
                // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                if (nfv_truth_19) {
                    // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                    nfv_value *nfv_v_20 = nfv_integer(ctx, "0");
                    // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                    nfv_value *nfv_v_21 = nfv_gt(ctx, nfv_v_18, nfv_v_20);
                    // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                    nfv_truth_19 = nfv_truth(ctx, nfv_v_21);
                    // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                    nfv_v_18 = nfv_v_20;
                }
                // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
                nfv_truth_17 = nfv_truth_19;
            }
            // src: HumanEval_56__r0__mutant.py:6 | elif bracket == '>' and count > 0:
            if (nfv_truth_17) {
                // src: HumanEval_56__r0__mutant.py:7 | count -= 1
                nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "count");
                // src: HumanEval_56__r0__mutant.py:7 | count -= 1
                nfv_value *nfv_v_23 = nfv_integer(ctx, "1");
                // src: HumanEval_56__r0__mutant.py:7 | count -= 1
                nfv_value *nfv_v_24 = nfv_isub(ctx, nfv_v_22, nfv_v_23);
                // src: HumanEval_56__r0__mutant.py:7 | count -= 1
                nfv_scope_set(ctx, scope, "count", nfv_v_24);
            }
        }
    }
    return nfv_none(ctx);
}

nfv_value *correct_bracketing(nfv_context *ctx, nfv_value *input_brackets) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "correct_bracketing");
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    const char * nfv_args_25[] = { "brackets" };
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_value *nfv_v_26 = nfv_function(ctx, nfv_correct_bracketing_1, scope, nfv_args_25, 1);
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_set(ctx, scope, "correct_bracketing", nfv_v_26);
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "correct_bracketing");
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_value * nfv_args_28[] = { input_brackets };
    // src: HumanEval_56__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_27, nfv_args_28, 1, NULL, 0);
    return nfv_v_29;
}
