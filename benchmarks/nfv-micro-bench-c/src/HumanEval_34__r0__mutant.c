// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_unique_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_unique_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_34__r0__mutant.py:1 | def unique(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_34__r0__mutant.py:1 | def unique(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_34__r0__mutant.py:1 | def unique(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "set");
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_2, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    nfv_value *nfv_v_9 = nfv_getattr(ctx, nfv_v_8, "sort");
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_9, NULL, 0, NULL, 0);
    // src: HumanEval_34__r0__mutant.py:2 | return list(set(l)).sort()
    return nfv_v_10;
    return nfv_none(ctx);
}

nfv_value *unique(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "unique");
    // src: HumanEval_34__r0__mutant.py:1 | def unique(l: list):
    const char * nfv_args_11[] = { "l" };
    // src: HumanEval_34__r0__mutant.py:1 | def unique(l: list):
    nfv_value *nfv_v_12 = nfv_function(ctx, nfv_unique_1, scope, nfv_args_11, 1);
    // src: HumanEval_34__r0__mutant.py:1 | def unique(l: list):
    nfv_scope_set(ctx, scope, "unique", nfv_v_12);
    // src: HumanEval_34__r0__mutant.py:1 | def unique(l: list):
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "unique");
    // src: HumanEval_34__r0__mutant.py:1 | def unique(l: list):
    nfv_value * nfv_args_14[] = { input_l };
    // src: HumanEval_34__r0__mutant.py:1 | def unique(l: list):
    nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_13, nfv_args_14, 1, NULL, 0);
    return nfv_v_15;
}
