// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_triangle_area_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_triangle_area_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    if (argc != 3) nfv_raise_arity(ctx);
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_scope_declare(ctx, scope, "area");
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_scope_declare(ctx, scope, "semi_perimeter");
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_scope_set(ctx, scope, "c", argv[2]);
    // src: HumanEval_71__r0__mutant.py:2 | semi_perimeter = (a + b + c) / 2
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_71__r0__mutant.py:2 | semi_perimeter = (a + b + c) / 2
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_71__r0__mutant.py:2 | semi_perimeter = (a + b + c) / 2
    nfv_value *nfv_v_4 = nfv_add(ctx, nfv_v_2, nfv_v_3);
    // src: HumanEval_71__r0__mutant.py:2 | semi_perimeter = (a + b + c) / 2
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_71__r0__mutant.py:2 | semi_perimeter = (a + b + c) / 2
    nfv_value *nfv_v_6 = nfv_add(ctx, nfv_v_4, nfv_v_5);
    // src: HumanEval_71__r0__mutant.py:2 | semi_perimeter = (a + b + c) / 2
    nfv_value *nfv_v_7 = nfv_integer(ctx, "2");
    // src: HumanEval_71__r0__mutant.py:2 | semi_perimeter = (a + b + c) / 2
    nfv_value *nfv_v_8 = nfv_div(ctx, nfv_v_6, nfv_v_7);
    // src: HumanEval_71__r0__mutant.py:2 | semi_perimeter = (a + b + c) / 2
    nfv_scope_set(ctx, scope, "semi_perimeter", nfv_v_8);
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "semi_perimeter");
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "semi_perimeter");
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_12 = nfv_sub(ctx, nfv_v_10, nfv_v_11);
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_13 = nfv_mul(ctx, nfv_v_9, nfv_v_12);
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "semi_perimeter");
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_16 = nfv_sub(ctx, nfv_v_14, nfv_v_15);
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_17 = nfv_mul(ctx, nfv_v_13, nfv_v_16);
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "semi_perimeter");
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_20 = nfv_sub(ctx, nfv_v_18, nfv_v_19);
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_21 = nfv_mul(ctx, nfv_v_17, nfv_v_20);
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_22 = nfv_float(ctx, "0.5");
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_value *nfv_v_23 = nfv_pow(ctx, nfv_v_21, nfv_v_22);
    // src: HumanEval_71__r0__mutant.py:3 | area = (semi_perimeter * (semi_perimeter - a) * (semi_perimeter - b) * (semi_perimeter - c)) ** 0.5
    nfv_scope_set(ctx, scope, "area", nfv_v_23);
    // src: HumanEval_71__r0__mutant.py:4 | return round(area, 3)
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "round");
    // src: HumanEval_71__r0__mutant.py:4 | return round(area, 3)
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "area");
    // src: HumanEval_71__r0__mutant.py:4 | return round(area, 3)
    nfv_value *nfv_v_26 = nfv_integer(ctx, "3");
    // src: HumanEval_71__r0__mutant.py:4 | return round(area, 3)
    nfv_value * nfv_args_27[] = { nfv_v_25, nfv_v_26 };
    // src: HumanEval_71__r0__mutant.py:4 | return round(area, 3)
    nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_24, nfv_args_27, 2, NULL, 0);
    // src: HumanEval_71__r0__mutant.py:4 | return round(area, 3)
    return nfv_v_28;
    return nfv_none(ctx);
}

nfv_value *triangle_area(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *input_c) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "triangle_area");
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    const char * nfv_args_29[] = { "a", "b", "c" };
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_value *nfv_v_30 = nfv_function(ctx, nfv_triangle_area_1, scope, nfv_args_29, 3);
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_scope_set(ctx, scope, "triangle_area", nfv_v_30);
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "triangle_area");
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_value * nfv_args_32[] = { input_a, input_b, input_c };
    // src: HumanEval_71__r0__mutant.py:1 | def triangle_area(a, b, c):
    nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_31, nfv_args_32, 3, NULL, 0);
    return nfv_v_33;
}
