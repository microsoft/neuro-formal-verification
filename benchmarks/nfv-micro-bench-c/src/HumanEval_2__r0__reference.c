// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_truncate_number_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_truncate_number_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_2__r0__reference.py:1 | def truncate_number(number: float) -> float:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_2__r0__reference.py:1 | def truncate_number(number: float) -> float:
    nfv_scope_declare(ctx, scope, "number");
    // src: HumanEval_2__r0__reference.py:1 | def truncate_number(number: float) -> float:
    nfv_scope_set(ctx, scope, "number", argv[0]);
    // src: HumanEval_2__r0__reference.py:2 | return number - int(number)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "number");
    // src: HumanEval_2__r0__reference.py:2 | return number - int(number)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_2__r0__reference.py:2 | return number - int(number)
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "number");
    // src: HumanEval_2__r0__reference.py:2 | return number - int(number)
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_2__r0__reference.py:2 | return number - int(number)
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_2__r0__reference.py:2 | return number - int(number)
    nfv_value *nfv_v_7 = nfv_sub(ctx, nfv_v_2, nfv_v_6);
    // src: HumanEval_2__r0__reference.py:2 | return number - int(number)
    return nfv_v_7;
    return nfv_none(ctx);
}

nfv_value *truncate_number(nfv_context *ctx, nfv_value *input_number) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "truncate_number");
    // src: HumanEval_2__r0__reference.py:1 | def truncate_number(number: float) -> float:
    const char * nfv_args_8[] = { "number" };
    // src: HumanEval_2__r0__reference.py:1 | def truncate_number(number: float) -> float:
    nfv_value *nfv_v_9 = nfv_function(ctx, nfv_truncate_number_1, scope, nfv_args_8, 1);
    // src: HumanEval_2__r0__reference.py:1 | def truncate_number(number: float) -> float:
    nfv_scope_set(ctx, scope, "truncate_number", nfv_v_9);
    // src: HumanEval_2__r0__reference.py:1 | def truncate_number(number: float) -> float:
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "truncate_number");
    // src: HumanEval_2__r0__reference.py:1 | def truncate_number(number: float) -> float:
    nfv_value * nfv_args_11[] = { input_number };
    // src: HumanEval_2__r0__reference.py:1 | def truncate_number(number: float) -> float:
    nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_10, nfv_args_11, 1, NULL, 0);
    return nfv_v_12;
}
