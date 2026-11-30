// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_multiply_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_multiply_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_scope_declare(ctx, scope, "product");
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_scope_declare(ctx, scope, "unit_a");
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_scope_declare(ctx, scope, "unit_b");
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_97__r0__mutant.py:2 | unit_a = a % 10
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_97__r0__mutant.py:2 | unit_a = a % 10
    nfv_value *nfv_v_3 = nfv_integer(ctx, "10");
    // src: HumanEval_97__r0__mutant.py:2 | unit_a = a % 10
    nfv_value *nfv_v_4 = nfv_mod(ctx, nfv_v_2, nfv_v_3);
    // src: HumanEval_97__r0__mutant.py:2 | unit_a = a % 10
    nfv_scope_set(ctx, scope, "unit_a", nfv_v_4);
    // src: HumanEval_97__r0__mutant.py:3 | unit_b = b % 10
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_97__r0__mutant.py:3 | unit_b = b % 10
    nfv_value *nfv_v_6 = nfv_integer(ctx, "10");
    // src: HumanEval_97__r0__mutant.py:3 | unit_b = b % 10
    nfv_value *nfv_v_7 = nfv_mod(ctx, nfv_v_5, nfv_v_6);
    // src: HumanEval_97__r0__mutant.py:3 | unit_b = b % 10
    nfv_scope_set(ctx, scope, "unit_b", nfv_v_7);
    // src: HumanEval_97__r0__mutant.py:4 | product = unit_a * unit_b
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "unit_a");
    // src: HumanEval_97__r0__mutant.py:4 | product = unit_a * unit_b
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "unit_b");
    // src: HumanEval_97__r0__mutant.py:4 | product = unit_a * unit_b
    nfv_value *nfv_v_10 = nfv_mul(ctx, nfv_v_8, nfv_v_9);
    // src: HumanEval_97__r0__mutant.py:4 | product = unit_a * unit_b
    nfv_scope_set(ctx, scope, "product", nfv_v_10);
    // src: HumanEval_97__r0__mutant.py:5 | return product
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "product");
    // src: HumanEval_97__r0__mutant.py:5 | return product
    return nfv_v_11;
    return nfv_none(ctx);
}

nfv_value *multiply(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "multiply");
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    const char * nfv_args_12[] = { "a", "b" };
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_value *nfv_v_13 = nfv_function(ctx, nfv_multiply_1, scope, nfv_args_12, 2);
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_scope_set(ctx, scope, "multiply", nfv_v_13);
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "multiply");
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_value * nfv_args_15[] = { input_a, input_b };
    // src: HumanEval_97__r0__mutant.py:1 | def multiply(a, b):
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_14, nfv_args_15, 2, NULL, 0);
    return nfv_v_16;
}
