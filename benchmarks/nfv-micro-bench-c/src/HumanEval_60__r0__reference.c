// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sum_to_n_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_sum_to_n_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_60__r0__reference.py:1 | def sum_to_n(n: int):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_60__r0__reference.py:1 | def sum_to_n(n: int):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_60__r0__reference.py:1 | def sum_to_n(n: int):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_60__r0__reference.py:2 | return (n + 1) * n // 2
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_60__r0__reference.py:2 | return (n + 1) * n // 2
    nfv_value *nfv_v_3 = nfv_integer(ctx, "1");
    // src: HumanEval_60__r0__reference.py:2 | return (n + 1) * n // 2
    nfv_value *nfv_v_4 = nfv_add(ctx, nfv_v_2, nfv_v_3);
    // src: HumanEval_60__r0__reference.py:2 | return (n + 1) * n // 2
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_60__r0__reference.py:2 | return (n + 1) * n // 2
    nfv_value *nfv_v_6 = nfv_mul(ctx, nfv_v_4, nfv_v_5);
    // src: HumanEval_60__r0__reference.py:2 | return (n + 1) * n // 2
    nfv_value *nfv_v_7 = nfv_integer(ctx, "2");
    // src: HumanEval_60__r0__reference.py:2 | return (n + 1) * n // 2
    nfv_value *nfv_v_8 = nfv_floordiv(ctx, nfv_v_6, nfv_v_7);
    // src: HumanEval_60__r0__reference.py:2 | return (n + 1) * n // 2
    return nfv_v_8;
    return nfv_none(ctx);
}

nfv_value *sum_to_n(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sum_to_n");
    // src: HumanEval_60__r0__reference.py:1 | def sum_to_n(n: int):
    const char * nfv_args_9[] = { "n" };
    // src: HumanEval_60__r0__reference.py:1 | def sum_to_n(n: int):
    nfv_value *nfv_v_10 = nfv_function(ctx, nfv_sum_to_n_1, scope, nfv_args_9, 1);
    // src: HumanEval_60__r0__reference.py:1 | def sum_to_n(n: int):
    nfv_scope_set(ctx, scope, "sum_to_n", nfv_v_10);
    // src: HumanEval_60__r0__reference.py:1 | def sum_to_n(n: int):
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "sum_to_n");
    // src: HumanEval_60__r0__reference.py:1 | def sum_to_n(n: int):
    nfv_value * nfv_args_12[] = { input_n };
    // src: HumanEval_60__r0__reference.py:1 | def sum_to_n(n: int):
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_11, nfv_args_12, 1, NULL, 0);
    return nfv_v_13;
}
