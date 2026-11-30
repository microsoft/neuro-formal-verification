// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_digitSum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_digitSum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    nfv_scope_declare(ctx, scope, "sum");
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_66__r6__mutant.py:2 | sum = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_66__r6__mutant.py:2 | sum = 0
    nfv_scope_set(ctx, scope, "sum", nfv_v_2);
    // src: HumanEval_66__r6__mutant.py:3 | for c in s:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_66__r6__mutant.py:3 | for c in s:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_66__r6__mutant.py:3 | for c in s:
    while (1) {
        // src: HumanEval_66__r6__mutant.py:3 | for c in s:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_66__r6__mutant.py:3 | for c in s:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_66__r6__mutant.py:3 | for c in s:
        nfv_scope_set(ctx, scope, "c", nfv_v_5);
        // src: HumanEval_66__r6__mutant.py:4 | if c.isupper():
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_66__r6__mutant.py:4 | if c.isupper():
        nfv_value *nfv_v_7 = nfv_getattr(ctx, nfv_v_6, "isupper");
        // src: HumanEval_66__r6__mutant.py:4 | if c.isupper():
        nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_7, NULL, 0, NULL, 0);
        // src: HumanEval_66__r6__mutant.py:4 | if c.isupper():
        int nfv_truth_9 = nfv_truth(ctx, nfv_v_8);
        // src: HumanEval_66__r6__mutant.py:4 | if c.isupper():
        if (nfv_truth_9) {
            // src: HumanEval_66__r6__mutant.py:5 | sum += ord(c) - 64
            nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "sum");
            // src: HumanEval_66__r6__mutant.py:5 | sum += ord(c) - 64
            nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "ord");
            // src: HumanEval_66__r6__mutant.py:5 | sum += ord(c) - 64
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_66__r6__mutant.py:5 | sum += ord(c) - 64
            nfv_value * nfv_args_13[] = { nfv_v_12 };
            // src: HumanEval_66__r6__mutant.py:5 | sum += ord(c) - 64
            nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_11, nfv_args_13, 1, NULL, 0);
            // src: HumanEval_66__r6__mutant.py:5 | sum += ord(c) - 64
            nfv_value *nfv_v_15 = nfv_integer(ctx, "64");
            // src: HumanEval_66__r6__mutant.py:5 | sum += ord(c) - 64
            nfv_value *nfv_v_16 = nfv_sub(ctx, nfv_v_14, nfv_v_15);
            // src: HumanEval_66__r6__mutant.py:5 | sum += ord(c) - 64
            nfv_value *nfv_v_17 = nfv_iadd(ctx, nfv_v_10, nfv_v_16);
            // src: HumanEval_66__r6__mutant.py:5 | sum += ord(c) - 64
            nfv_scope_set(ctx, scope, "sum", nfv_v_17);
        }
    }
    // src: HumanEval_66__r6__mutant.py:6 | return sum
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_66__r6__mutant.py:6 | return sum
    return nfv_v_18;
    return nfv_none(ctx);
}

nfv_value *digitSum(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "digitSum");
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    const char * nfv_args_19[] = { "s" };
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    nfv_value *nfv_v_20 = nfv_function(ctx, nfv_digitSum_1, scope, nfv_args_19, 1);
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    nfv_scope_set(ctx, scope, "digitSum", nfv_v_20);
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "digitSum");
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    nfv_value * nfv_args_22[] = { input_s };
    // src: HumanEval_66__r6__mutant.py:1 | def digitSum(s):
    nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_21, nfv_args_22, 1, NULL, 0);
    return nfv_v_23;
}
