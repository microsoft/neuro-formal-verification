// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_unique_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_unique_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_34__r0__reference.py:1 | def unique(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_34__r0__reference.py:1 | def unique(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_34__r0__reference.py:1 | def unique(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_34__r0__reference.py:2 | return sorted(set(l))
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_34__r0__reference.py:2 | return sorted(set(l))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "set");
    // src: HumanEval_34__r0__reference.py:2 | return sorted(set(l))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_34__r0__reference.py:2 | return sorted(set(l))
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_34__r0__reference.py:2 | return sorted(set(l))
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_34__r0__reference.py:2 | return sorted(set(l))
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_34__r0__reference.py:2 | return sorted(set(l))
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_2, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_34__r0__reference.py:2 | return sorted(set(l))
    return nfv_v_8;
    return nfv_none(ctx);
}

nfv_value *unique(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "unique");
    // src: HumanEval_34__r0__reference.py:1 | def unique(l: list):
    const char * nfv_args_9[] = { "l" };
    // src: HumanEval_34__r0__reference.py:1 | def unique(l: list):
    nfv_value *nfv_v_10 = nfv_function(ctx, nfv_unique_1, scope, nfv_args_9, 1);
    // src: HumanEval_34__r0__reference.py:1 | def unique(l: list):
    nfv_scope_set(ctx, scope, "unique", nfv_v_10);
    // src: HumanEval_34__r0__reference.py:1 | def unique(l: list):
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "unique");
    // src: HumanEval_34__r0__reference.py:1 | def unique(l: list):
    nfv_value * nfv_args_12[] = { input_l };
    // src: HumanEval_34__r0__reference.py:1 | def unique(l: list):
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_11, nfv_args_12, 1, NULL, 0);
    return nfv_v_13;
}
