// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_max_fill_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_max_fill_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "capacity");
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "grid");
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_scope_set(ctx, scope, "grid", argv[0]);
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_scope_set(ctx, scope, "capacity", argv[1]);
    // src: HumanEval_115__r0__reference.py:4 | ans = 0
    nfv_value *nfv_v_3 = nfv_integer(ctx, "0");
    // src: HumanEval_115__r0__reference.py:4 | ans = 0
    nfv_scope_set(ctx, scope, "ans", nfv_v_3);
    // src: HumanEval_115__r0__reference.py:5 | for l in grid:
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "grid");
    // src: HumanEval_115__r0__reference.py:5 | for l in grid:
    nfv_value *nfv_v_5 = nfv_iter(ctx, nfv_v_4);
    // src: HumanEval_115__r0__reference.py:5 | for l in grid:
    while (1) {
        // src: HumanEval_115__r0__reference.py:5 | for l in grid:
        nfv_value *nfv_v_6 = nfv_next(ctx, nfv_v_5);
        // src: HumanEval_115__r0__reference.py:5 | for l in grid:
        if (nfv_v_6 == NULL) break;
        // src: HumanEval_115__r0__reference.py:5 | for l in grid:
        nfv_scope_set(ctx, scope, "l", nfv_v_6);
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "ans");
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "math");
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_9 = nfv_getattr(ctx, nfv_v_8, "ceil");
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "sum");
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value * nfv_args_12[] = { nfv_v_11 };
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_10, nfv_args_12, 1, NULL, 0);
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "capacity");
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_15 = nfv_div(ctx, nfv_v_13, nfv_v_14);
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value * nfv_args_16[] = { nfv_v_15 };
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_9, nfv_args_16, 1, NULL, 0);
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_value *nfv_v_18 = nfv_iadd(ctx, nfv_v_7, nfv_v_17);
        // src: HumanEval_115__r0__reference.py:6 | ans += math.ceil(sum(l) / capacity)
        nfv_scope_set(ctx, scope, "ans", nfv_v_18);
    }
    // src: HumanEval_115__r0__reference.py:7 | return ans
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_115__r0__reference.py:7 | return ans
    return nfv_v_19;
    return nfv_none(ctx);
}

nfv_value *max_fill(nfv_context *ctx, nfv_value *input_grid, nfv_value *input_capacity) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "math");
    nfv_scope_declare(ctx, scope, "max_fill");
    // src: HumanEval_115__r0__reference.py:1 | import math
    nfv_value *nfv_v_1 = nfv_import(ctx, "math");
    // src: HumanEval_115__r0__reference.py:1 | import math
    nfv_scope_set(ctx, scope, "math", nfv_v_1);
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    const char * nfv_args_20[] = { "grid", "capacity" };
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_value *nfv_v_21 = nfv_function(ctx, nfv_max_fill_2, scope, nfv_args_20, 2);
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_scope_set(ctx, scope, "max_fill", nfv_v_21);
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "max_fill");
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_value * nfv_args_23[] = { input_grid, input_capacity };
    // src: HumanEval_115__r0__reference.py:3 | def max_fill(grid, capacity):
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_22, nfv_args_23, 2, NULL, 0);
    return nfv_v_24;
}
