// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_multiply_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_multiply_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_7 = nfv_integer(ctx, "1");
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_8 = nfv_neg(ctx, nfv_v_7);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_9 = nfv_getitem(ctx, nfv_v_6, nfv_v_8);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_2, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value * nfv_args_15[] = { nfv_v_14 };
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_13, nfv_args_15, 1, NULL, 0);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_18 = nfv_neg(ctx, nfv_v_17);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_19 = nfv_getitem(ctx, nfv_v_16, nfv_v_18);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value * nfv_args_20[] = { nfv_v_19 };
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_21 = nfv_call(ctx, nfv_v_12, nfv_args_20, 1, NULL, 0);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    nfv_value *nfv_v_22 = nfv_mul(ctx, nfv_v_11, nfv_v_21);
    // src: HumanEval_97__r0__reference.py:2 | return int(str(a)[-1]) * int(str(b)[-1])
    return nfv_v_22;
    return nfv_none(ctx);
}

nfv_value *multiply(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "multiply");
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    const char * nfv_args_23[] = { "a", "b" };
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    nfv_value *nfv_v_24 = nfv_function(ctx, nfv_multiply_1, scope, nfv_args_23, 2);
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    nfv_scope_set(ctx, scope, "multiply", nfv_v_24);
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "multiply");
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    nfv_value * nfv_args_26[] = { input_a, input_b };
    // src: HumanEval_97__r0__reference.py:1 | def multiply(a, b):
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_25, nfv_args_26, 2, NULL, 0);
    return nfv_v_27;
}
