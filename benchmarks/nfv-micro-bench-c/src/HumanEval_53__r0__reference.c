// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_add_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_add_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    nfv_scope_declare(ctx, scope, "y");
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    nfv_scope_set(ctx, scope, "y", argv[1]);
    // src: HumanEval_53__r0__reference.py:2 | return x + y
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_53__r0__reference.py:2 | return x + y
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "y");
    // src: HumanEval_53__r0__reference.py:2 | return x + y
    nfv_value *nfv_v_4 = nfv_add(ctx, nfv_v_2, nfv_v_3);
    // src: HumanEval_53__r0__reference.py:2 | return x + y
    return nfv_v_4;
    return nfv_none(ctx);
}

nfv_value *add(nfv_context *ctx, nfv_value *input_x, nfv_value *input_y) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "add");
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    const char * nfv_args_5[] = { "x", "y" };
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    nfv_value *nfv_v_6 = nfv_function(ctx, nfv_add_1, scope, nfv_args_5, 2);
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    nfv_scope_set(ctx, scope, "add", nfv_v_6);
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "add");
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    nfv_value * nfv_args_8[] = { input_x, input_y };
    // src: HumanEval_53__r0__reference.py:1 | def add(x: int, y: int):
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_7, nfv_args_8, 2, NULL, 0);
    return nfv_v_9;
}
