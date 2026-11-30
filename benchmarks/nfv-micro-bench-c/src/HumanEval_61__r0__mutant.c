// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_correct_bracketing_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_correct_bracketing_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_declare(ctx, scope, "brackets");
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_declare(ctx, scope, "stack");
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_set(ctx, scope, "brackets", argv[0]);
    // src: HumanEval_61__r0__mutant.py:2 | stack = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_61__r0__mutant.py:2 | stack = []
    nfv_scope_set(ctx, scope, "stack", nfv_v_2);
    // src: HumanEval_61__r0__mutant.py:3 | for c in brackets:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "brackets");
    // src: HumanEval_61__r0__mutant.py:3 | for c in brackets:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_61__r0__mutant.py:3 | for c in brackets:
    while (1) {
        // src: HumanEval_61__r0__mutant.py:3 | for c in brackets:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_61__r0__mutant.py:3 | for c in brackets:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_61__r0__mutant.py:3 | for c in brackets:
        nfv_scope_set(ctx, scope, "c", nfv_v_5);
        // src: HumanEval_61__r0__mutant.py:4 | if c == '(':
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_61__r0__mutant.py:4 | if c == '(':
        int nfv_truth_7 = 1;
        // src: HumanEval_61__r0__mutant.py:4 | if c == '(':
        if (nfv_truth_7) {
            // src: HumanEval_61__r0__mutant.py:4 | if c == '(':
            nfv_value *nfv_v_8 = nfv_string(ctx, "(", 1);
            // src: HumanEval_61__r0__mutant.py:4 | if c == '(':
            nfv_value *nfv_v_9 = nfv_eq(ctx, nfv_v_6, nfv_v_8);
            // src: HumanEval_61__r0__mutant.py:4 | if c == '(':
            nfv_truth_7 = nfv_truth(ctx, nfv_v_9);
            // src: HumanEval_61__r0__mutant.py:4 | if c == '(':
            nfv_v_6 = nfv_v_8;
        }
        // src: HumanEval_61__r0__mutant.py:4 | if c == '(':
        if (nfv_truth_7) {
            // src: HumanEval_61__r0__mutant.py:5 | stack.append(c)
            nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "stack");
            // src: HumanEval_61__r0__mutant.py:5 | stack.append(c)
            nfv_value *nfv_v_11 = nfv_getattr(ctx, nfv_v_10, "append");
            // src: HumanEval_61__r0__mutant.py:5 | stack.append(c)
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_61__r0__mutant.py:5 | stack.append(c)
            nfv_value * nfv_args_13[] = { nfv_v_12 };
            // src: HumanEval_61__r0__mutant.py:5 | stack.append(c)
            nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_11, nfv_args_13, 1, NULL, 0);
        } else {
            // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
            nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "stack");
            // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
            nfv_value * nfv_args_17[] = { nfv_v_16 };
            // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
            nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
            // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
            int nfv_truth_19 = 1;
            // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
            if (nfv_truth_19) {
                // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
                nfv_value *nfv_v_20 = nfv_integer(ctx, "0");
                // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
                nfv_value *nfv_v_21 = nfv_gt(ctx, nfv_v_18, nfv_v_20);
                // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
                nfv_truth_19 = nfv_truth(ctx, nfv_v_21);
                // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
                nfv_v_18 = nfv_v_20;
            }
            // src: HumanEval_61__r0__mutant.py:6 | elif len(stack) > 0:
            if (nfv_truth_19) {
                // src: HumanEval_61__r0__mutant.py:7 | stack.pop()
                nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "stack");
                // src: HumanEval_61__r0__mutant.py:7 | stack.pop()
                nfv_value *nfv_v_23 = nfv_getattr(ctx, nfv_v_22, "pop");
                // src: HumanEval_61__r0__mutant.py:7 | stack.pop()
                nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_23, NULL, 0, NULL, 0);
            }
        }
    }
    // src: HumanEval_61__r0__mutant.py:8 | return len(stack) == 1
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_61__r0__mutant.py:8 | return len(stack) == 1
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "stack");
    // src: HumanEval_61__r0__mutant.py:8 | return len(stack) == 1
    nfv_value * nfv_args_27[] = { nfv_v_26 };
    // src: HumanEval_61__r0__mutant.py:8 | return len(stack) == 1
    nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_25, nfv_args_27, 1, NULL, 0);
    // src: HumanEval_61__r0__mutant.py:8 | return len(stack) == 1
    nfv_value *nfv_v_29 = NULL;
    // src: HumanEval_61__r0__mutant.py:8 | return len(stack) == 1
    nfv_value *nfv_v_30 = nfv_integer(ctx, "1");
    // src: HumanEval_61__r0__mutant.py:8 | return len(stack) == 1
    nfv_v_29 = nfv_eq(ctx, nfv_v_28, nfv_v_30);
    // src: HumanEval_61__r0__mutant.py:8 | return len(stack) == 1
    return nfv_v_29;
    return nfv_none(ctx);
}

nfv_value *correct_bracketing(nfv_context *ctx, nfv_value *input_brackets) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "correct_bracketing");
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    const char * nfv_args_31[] = { "brackets" };
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_value *nfv_v_32 = nfv_function(ctx, nfv_correct_bracketing_1, scope, nfv_args_31, 1);
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_set(ctx, scope, "correct_bracketing", nfv_v_32);
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "correct_bracketing");
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_value * nfv_args_34[] = { input_brackets };
    // src: HumanEval_61__r0__mutant.py:1 | def correct_bracketing(brackets: str):
    nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_33, nfv_args_34, 1, NULL, 0);
    return nfv_v_35;
}
