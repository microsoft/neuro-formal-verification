// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_maximum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_maximum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    nfv_scope_declare(ctx, scope, "k");
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    nfv_scope_set(ctx, scope, "k", argv[1]);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_7 = nfv_none(ctx);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_8 = nfv_none(ctx);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_9 = nfv_integer(ctx, "1");
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_10 = nfv_neg(ctx, nfv_v_9);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_11 = nfv_slice(ctx, nfv_v_7, nfv_v_8, nfv_v_10);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_12 = nfv_getitem(ctx, nfv_v_6, nfv_v_11);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_13 = nfv_none(ctx);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "k");
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_15 = nfv_none(ctx);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_16 = nfv_slice(ctx, nfv_v_13, nfv_v_14, nfv_v_15);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_17 = nfv_getitem(ctx, nfv_v_12, nfv_v_16);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value * nfv_args_18[] = { nfv_v_17 };
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_2, nfv_args_18, 1, NULL, 0);
    // src: HumanEval_120__r0__reference.py:2 | return sorted(sorted(arr)[::-1][:k])
    return nfv_v_19;
    return nfv_none(ctx);
}

nfv_value *maximum(nfv_context *ctx, nfv_value *input_arr, nfv_value *input_k) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "maximum");
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    const char * nfv_args_20[] = { "arr", "k" };
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    nfv_value *nfv_v_21 = nfv_function(ctx, nfv_maximum_1, scope, nfv_args_20, 2);
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    nfv_scope_set(ctx, scope, "maximum", nfv_v_21);
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "maximum");
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    nfv_value * nfv_args_23[] = { input_arr, input_k };
    // src: HumanEval_120__r0__reference.py:1 | def maximum(arr, k):
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_22, nfv_args_23, 2, NULL, 0);
    return nfv_v_24;
}
