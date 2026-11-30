// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_maximum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_maximum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    nfv_scope_declare(ctx, scope, "k");
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    nfv_scope_set(ctx, scope, "k", argv[1]);
    // src: HumanEval_120__r0__mutant.py:2 | arr.sort(reverse=True)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_120__r0__mutant.py:2 | arr.sort(reverse=True)
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "sort");
    // src: HumanEval_120__r0__mutant.py:2 | arr.sort(reverse=True)
    nfv_value *nfv_v_4 = nfv_bool(ctx, 1);
    // src: HumanEval_120__r0__mutant.py:2 | arr.sort(reverse=True)
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_120__r0__mutant.py:2 | arr.sort(reverse=True)
    const char * nfv_args_6[] = { "reverse" };
    // src: HumanEval_120__r0__mutant.py:2 | arr.sort(reverse=True)
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_3, nfv_args_5, 0, nfv_args_6, 1);
    // src: HumanEval_120__r0__mutant.py:3 | return arr[:k]
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_120__r0__mutant.py:3 | return arr[:k]
    nfv_value *nfv_v_9 = nfv_none(ctx);
    // src: HumanEval_120__r0__mutant.py:3 | return arr[:k]
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "k");
    // src: HumanEval_120__r0__mutant.py:3 | return arr[:k]
    nfv_value *nfv_v_11 = nfv_none(ctx);
    // src: HumanEval_120__r0__mutant.py:3 | return arr[:k]
    nfv_value *nfv_v_12 = nfv_slice(ctx, nfv_v_9, nfv_v_10, nfv_v_11);
    // src: HumanEval_120__r0__mutant.py:3 | return arr[:k]
    nfv_value *nfv_v_13 = nfv_getitem(ctx, nfv_v_8, nfv_v_12);
    // src: HumanEval_120__r0__mutant.py:3 | return arr[:k]
    return nfv_v_13;
    return nfv_none(ctx);
}

nfv_value *maximum(nfv_context *ctx, nfv_value *input_arr, nfv_value *input_k) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "maximum");
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    const char * nfv_args_14[] = { "arr", "k" };
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    nfv_value *nfv_v_15 = nfv_function(ctx, nfv_maximum_1, scope, nfv_args_14, 2);
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    nfv_scope_set(ctx, scope, "maximum", nfv_v_15);
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "maximum");
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    nfv_value * nfv_args_17[] = { input_arr, input_k };
    // src: HumanEval_120__r0__mutant.py:1 | def maximum(arr, k):
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_16, nfv_args_17, 2, NULL, 0);
    return nfv_v_18;
}
