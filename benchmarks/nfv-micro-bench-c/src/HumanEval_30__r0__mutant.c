// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_get_positive_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_get_positive_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_30__r0__mutant.py:1 | def get_positive(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_30__r0__mutant.py:1 | def get_positive(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_30__r0__mutant.py:1 | def get_positive(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_30__r0__mutant.py:2 | return l
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_30__r0__mutant.py:2 | return l
    return nfv_v_2;
    return nfv_none(ctx);
}

nfv_value *get_positive(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "get_positive");
    // src: HumanEval_30__r0__mutant.py:1 | def get_positive(l: list):
    const char * nfv_args_3[] = { "l" };
    // src: HumanEval_30__r0__mutant.py:1 | def get_positive(l: list):
    nfv_value *nfv_v_4 = nfv_function(ctx, nfv_get_positive_1, scope, nfv_args_3, 1);
    // src: HumanEval_30__r0__mutant.py:1 | def get_positive(l: list):
    nfv_scope_set(ctx, scope, "get_positive", nfv_v_4);
    // src: HumanEval_30__r0__mutant.py:1 | def get_positive(l: list):
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "get_positive");
    // src: HumanEval_30__r0__mutant.py:1 | def get_positive(l: list):
    nfv_value * nfv_args_6[] = { input_l };
    // src: HumanEval_30__r0__mutant.py:1 | def get_positive(l: list):
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_5, nfv_args_6, 1, NULL, 0);
    return nfv_v_7;
}
