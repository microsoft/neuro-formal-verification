// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_triangle_area_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_triangle_area_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_scope_declare(ctx, scope, "area");
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_scope_declare(ctx, scope, "h");
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_scope_set(ctx, scope, "h", argv[1]);
    // src: HumanEval_45__r0__mutant.py:2 | area = a * h / 2
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_45__r0__mutant.py:2 | area = a * h / 2
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "h");
    // src: HumanEval_45__r0__mutant.py:2 | area = a * h / 2
    nfv_value *nfv_v_4 = nfv_mul(ctx, nfv_v_2, nfv_v_3);
    // src: HumanEval_45__r0__mutant.py:2 | area = a * h / 2
    nfv_value *nfv_v_5 = nfv_integer(ctx, "2");
    // src: HumanEval_45__r0__mutant.py:2 | area = a * h / 2
    nfv_value *nfv_v_6 = nfv_div(ctx, nfv_v_4, nfv_v_5);
    // src: HumanEval_45__r0__mutant.py:2 | area = a * h / 2
    nfv_scope_set(ctx, scope, "area", nfv_v_6);
    // src: HumanEval_45__r0__mutant.py:3 | return round(area, 2)
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "round");
    // src: HumanEval_45__r0__mutant.py:3 | return round(area, 2)
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "area");
    // src: HumanEval_45__r0__mutant.py:3 | return round(area, 2)
    nfv_value *nfv_v_9 = nfv_integer(ctx, "2");
    // src: HumanEval_45__r0__mutant.py:3 | return round(area, 2)
    nfv_value * nfv_args_10[] = { nfv_v_8, nfv_v_9 };
    // src: HumanEval_45__r0__mutant.py:3 | return round(area, 2)
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_7, nfv_args_10, 2, NULL, 0);
    // src: HumanEval_45__r0__mutant.py:3 | return round(area, 2)
    return nfv_v_11;
    return nfv_none(ctx);
}

nfv_value *triangle_area(nfv_context *ctx, nfv_value *input_a, nfv_value *input_h) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "triangle_area");
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    const char * nfv_args_12[] = { "a", "h" };
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_value *nfv_v_13 = nfv_function(ctx, nfv_triangle_area_1, scope, nfv_args_12, 2);
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_scope_set(ctx, scope, "triangle_area", nfv_v_13);
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "triangle_area");
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_value * nfv_args_15[] = { input_a, input_h };
    // src: HumanEval_45__r0__mutant.py:1 | def triangle_area(a, h):
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_14, nfv_args_15, 2, NULL, 0);
    return nfv_v_16;
}
