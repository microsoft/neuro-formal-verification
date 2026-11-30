// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_correct_bracketing_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_correct_bracketing_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_declare(ctx, scope, "brackets");
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_declare(ctx, scope, "cnt");
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_set(ctx, scope, "brackets", argv[0]);
    // src: HumanEval_61__r0__reference.py:2 | cnt = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_61__r0__reference.py:2 | cnt = 0
    nfv_scope_set(ctx, scope, "cnt", nfv_v_2);
    // src: HumanEval_61__r0__reference.py:3 | for x in brackets:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "brackets");
    // src: HumanEval_61__r0__reference.py:3 | for x in brackets:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_61__r0__reference.py:3 | for x in brackets:
    while (1) {
        // src: HumanEval_61__r0__reference.py:3 | for x in brackets:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_61__r0__reference.py:3 | for x in brackets:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_61__r0__reference.py:3 | for x in brackets:
        nfv_scope_set(ctx, scope, "x", nfv_v_5);
        // src: HumanEval_61__r0__reference.py:4 | if x == '(':
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_61__r0__reference.py:4 | if x == '(':
        int nfv_truth_7 = 1;
        // src: HumanEval_61__r0__reference.py:4 | if x == '(':
        if (nfv_truth_7) {
            // src: HumanEval_61__r0__reference.py:4 | if x == '(':
            nfv_value *nfv_v_8 = nfv_string(ctx, "(", 1);
            // src: HumanEval_61__r0__reference.py:4 | if x == '(':
            nfv_value *nfv_v_9 = nfv_eq(ctx, nfv_v_6, nfv_v_8);
            // src: HumanEval_61__r0__reference.py:4 | if x == '(':
            nfv_truth_7 = nfv_truth(ctx, nfv_v_9);
            // src: HumanEval_61__r0__reference.py:4 | if x == '(':
            nfv_v_6 = nfv_v_8;
        }
        // src: HumanEval_61__r0__reference.py:4 | if x == '(':
        if (nfv_truth_7) {
            // src: HumanEval_61__r0__reference.py:5 | cnt += 1
            nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "cnt");
            // src: HumanEval_61__r0__reference.py:5 | cnt += 1
            nfv_value *nfv_v_11 = nfv_integer(ctx, "1");
            // src: HumanEval_61__r0__reference.py:5 | cnt += 1
            nfv_value *nfv_v_12 = nfv_iadd(ctx, nfv_v_10, nfv_v_11);
            // src: HumanEval_61__r0__reference.py:5 | cnt += 1
            nfv_scope_set(ctx, scope, "cnt", nfv_v_12);
        }
        // src: HumanEval_61__r0__reference.py:6 | if x == ')':
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_61__r0__reference.py:6 | if x == ')':
        int nfv_truth_14 = 1;
        // src: HumanEval_61__r0__reference.py:6 | if x == ')':
        if (nfv_truth_14) {
            // src: HumanEval_61__r0__reference.py:6 | if x == ')':
            nfv_value *nfv_v_15 = nfv_string(ctx, ")", 1);
            // src: HumanEval_61__r0__reference.py:6 | if x == ')':
            nfv_value *nfv_v_16 = nfv_eq(ctx, nfv_v_13, nfv_v_15);
            // src: HumanEval_61__r0__reference.py:6 | if x == ')':
            nfv_truth_14 = nfv_truth(ctx, nfv_v_16);
            // src: HumanEval_61__r0__reference.py:6 | if x == ')':
            nfv_v_13 = nfv_v_15;
        }
        // src: HumanEval_61__r0__reference.py:6 | if x == ')':
        if (nfv_truth_14) {
            // src: HumanEval_61__r0__reference.py:7 | cnt -= 1
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "cnt");
            // src: HumanEval_61__r0__reference.py:7 | cnt -= 1
            nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
            // src: HumanEval_61__r0__reference.py:7 | cnt -= 1
            nfv_value *nfv_v_19 = nfv_isub(ctx, nfv_v_17, nfv_v_18);
            // src: HumanEval_61__r0__reference.py:7 | cnt -= 1
            nfv_scope_set(ctx, scope, "cnt", nfv_v_19);
        }
        // src: HumanEval_61__r0__reference.py:8 | if cnt < 0:
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "cnt");
        // src: HumanEval_61__r0__reference.py:8 | if cnt < 0:
        int nfv_truth_21 = 1;
        // src: HumanEval_61__r0__reference.py:8 | if cnt < 0:
        if (nfv_truth_21) {
            // src: HumanEval_61__r0__reference.py:8 | if cnt < 0:
            nfv_value *nfv_v_22 = nfv_integer(ctx, "0");
            // src: HumanEval_61__r0__reference.py:8 | if cnt < 0:
            nfv_value *nfv_v_23 = nfv_lt(ctx, nfv_v_20, nfv_v_22);
            // src: HumanEval_61__r0__reference.py:8 | if cnt < 0:
            nfv_truth_21 = nfv_truth(ctx, nfv_v_23);
            // src: HumanEval_61__r0__reference.py:8 | if cnt < 0:
            nfv_v_20 = nfv_v_22;
        }
        // src: HumanEval_61__r0__reference.py:8 | if cnt < 0:
        if (nfv_truth_21) {
            // src: HumanEval_61__r0__reference.py:9 | return False
            nfv_value *nfv_v_24 = nfv_bool(ctx, 0);
            // src: HumanEval_61__r0__reference.py:9 | return False
            return nfv_v_24;
        }
    }
    // src: HumanEval_61__r0__reference.py:10 | return cnt == 0
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "cnt");
    // src: HumanEval_61__r0__reference.py:10 | return cnt == 0
    nfv_value *nfv_v_26 = NULL;
    // src: HumanEval_61__r0__reference.py:10 | return cnt == 0
    nfv_value *nfv_v_27 = nfv_integer(ctx, "0");
    // src: HumanEval_61__r0__reference.py:10 | return cnt == 0
    nfv_v_26 = nfv_eq(ctx, nfv_v_25, nfv_v_27);
    // src: HumanEval_61__r0__reference.py:10 | return cnt == 0
    return nfv_v_26;
    return nfv_none(ctx);
}

nfv_value *correct_bracketing(nfv_context *ctx, nfv_value *input_brackets) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "correct_bracketing");
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    const char * nfv_args_28[] = { "brackets" };
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    nfv_value *nfv_v_29 = nfv_function(ctx, nfv_correct_bracketing_1, scope, nfv_args_28, 1);
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    nfv_scope_set(ctx, scope, "correct_bracketing", nfv_v_29);
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "correct_bracketing");
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    nfv_value * nfv_args_31[] = { input_brackets };
    // src: HumanEval_61__r0__reference.py:1 | def correct_bracketing(brackets: str):
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_30, nfv_args_31, 1, NULL, 0);
    return nfv_v_32;
}
