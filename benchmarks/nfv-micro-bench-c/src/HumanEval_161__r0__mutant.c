// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_solve_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_solve_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_scope_declare(ctx, scope, "new_str");
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_scope_declare(ctx, scope, "rev");
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_161__r0__mutant.py:2 | rev = s[::-1]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_161__r0__mutant.py:2 | rev = s[::-1]
    nfv_value *nfv_v_3 = nfv_none(ctx);
    // src: HumanEval_161__r0__mutant.py:2 | rev = s[::-1]
    nfv_value *nfv_v_4 = nfv_none(ctx);
    // src: HumanEval_161__r0__mutant.py:2 | rev = s[::-1]
    nfv_value *nfv_v_5 = nfv_integer(ctx, "1");
    // src: HumanEval_161__r0__mutant.py:2 | rev = s[::-1]
    nfv_value *nfv_v_6 = nfv_neg(ctx, nfv_v_5);
    // src: HumanEval_161__r0__mutant.py:2 | rev = s[::-1]
    nfv_value *nfv_v_7 = nfv_slice(ctx, nfv_v_3, nfv_v_4, nfv_v_6);
    // src: HumanEval_161__r0__mutant.py:2 | rev = s[::-1]
    nfv_value *nfv_v_8 = nfv_getitem(ctx, nfv_v_2, nfv_v_7);
    // src: HumanEval_161__r0__mutant.py:2 | rev = s[::-1]
    nfv_scope_set(ctx, scope, "rev", nfv_v_8);
    // src: HumanEval_161__r0__mutant.py:3 | new_str = ''
    nfv_value *nfv_v_9 = nfv_string(ctx, "", 0);
    // src: HumanEval_161__r0__mutant.py:3 | new_str = ''
    nfv_scope_set(ctx, scope, "new_str", nfv_v_9);
    // src: HumanEval_161__r0__mutant.py:4 | for i in rev:
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "rev");
    // src: HumanEval_161__r0__mutant.py:4 | for i in rev:
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_10);
    // src: HumanEval_161__r0__mutant.py:4 | for i in rev:
    while (1) {
        // src: HumanEval_161__r0__mutant.py:4 | for i in rev:
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        // src: HumanEval_161__r0__mutant.py:4 | for i in rev:
        if (nfv_v_12 == NULL) break;
        // src: HumanEval_161__r0__mutant.py:4 | for i in rev:
        nfv_scope_set(ctx, scope, "i", nfv_v_12);
        // src: HumanEval_161__r0__mutant.py:5 | if i.isalpha():
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_161__r0__mutant.py:5 | if i.isalpha():
        nfv_value *nfv_v_14 = nfv_getattr(ctx, nfv_v_13, "isalpha");
        // src: HumanEval_161__r0__mutant.py:5 | if i.isalpha():
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_14, NULL, 0, NULL, 0);
        // src: HumanEval_161__r0__mutant.py:5 | if i.isalpha():
        int nfv_truth_16 = nfv_truth(ctx, nfv_v_15);
        // src: HumanEval_161__r0__mutant.py:5 | if i.isalpha():
        if (nfv_truth_16) {
            // src: HumanEval_161__r0__mutant.py:6 | if i.islower():
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_161__r0__mutant.py:6 | if i.islower():
            nfv_value *nfv_v_18 = nfv_getattr(ctx, nfv_v_17, "islower");
            // src: HumanEval_161__r0__mutant.py:6 | if i.islower():
            nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_18, NULL, 0, NULL, 0);
            // src: HumanEval_161__r0__mutant.py:6 | if i.islower():
            int nfv_truth_20 = nfv_truth(ctx, nfv_v_19);
            // src: HumanEval_161__r0__mutant.py:6 | if i.islower():
            if (nfv_truth_20) {
                // src: HumanEval_161__r0__mutant.py:7 | new_str += i.upper()
                nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "new_str");
                // src: HumanEval_161__r0__mutant.py:7 | new_str += i.upper()
                nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_161__r0__mutant.py:7 | new_str += i.upper()
                nfv_value *nfv_v_23 = nfv_getattr(ctx, nfv_v_22, "upper");
                // src: HumanEval_161__r0__mutant.py:7 | new_str += i.upper()
                nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_23, NULL, 0, NULL, 0);
                // src: HumanEval_161__r0__mutant.py:7 | new_str += i.upper()
                nfv_value *nfv_v_25 = nfv_iadd(ctx, nfv_v_21, nfv_v_24);
                // src: HumanEval_161__r0__mutant.py:7 | new_str += i.upper()
                nfv_scope_set(ctx, scope, "new_str", nfv_v_25);
            } else {
                // src: HumanEval_161__r0__mutant.py:9 | new_str += i.lower()
                nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "new_str");
                // src: HumanEval_161__r0__mutant.py:9 | new_str += i.lower()
                nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_161__r0__mutant.py:9 | new_str += i.lower()
                nfv_value *nfv_v_28 = nfv_getattr(ctx, nfv_v_27, "lower");
                // src: HumanEval_161__r0__mutant.py:9 | new_str += i.lower()
                nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_28, NULL, 0, NULL, 0);
                // src: HumanEval_161__r0__mutant.py:9 | new_str += i.lower()
                nfv_value *nfv_v_30 = nfv_iadd(ctx, nfv_v_26, nfv_v_29);
                // src: HumanEval_161__r0__mutant.py:9 | new_str += i.lower()
                nfv_scope_set(ctx, scope, "new_str", nfv_v_30);
            }
        } else {
            // src: HumanEval_161__r0__mutant.py:11 | new_str += i
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "new_str");
            // src: HumanEval_161__r0__mutant.py:11 | new_str += i
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_161__r0__mutant.py:11 | new_str += i
            nfv_value *nfv_v_33 = nfv_iadd(ctx, nfv_v_31, nfv_v_32);
            // src: HumanEval_161__r0__mutant.py:11 | new_str += i
            nfv_scope_set(ctx, scope, "new_str", nfv_v_33);
        }
    }
    // src: HumanEval_161__r0__mutant.py:12 | return new_str
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "new_str");
    // src: HumanEval_161__r0__mutant.py:12 | return new_str
    return nfv_v_34;
    return nfv_none(ctx);
}

nfv_value *solve(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "solve");
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    const char * nfv_args_35[] = { "s" };
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_value *nfv_v_36 = nfv_function(ctx, nfv_solve_1, scope, nfv_args_35, 1);
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_scope_set(ctx, scope, "solve", nfv_v_36);
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "solve");
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_value * nfv_args_38[] = { input_s };
    // src: HumanEval_161__r0__mutant.py:1 | def solve(s):
    nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_37, nfv_args_38, 1, NULL, 0);
    return nfv_v_39;
}
