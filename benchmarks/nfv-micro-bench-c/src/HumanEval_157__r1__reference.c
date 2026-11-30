// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_right_angle_triangle_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_right_angle_triangle_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    if (argc != 3) nfv_raise_arity(ctx);
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_set(ctx, scope, "c", argv[2]);
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_3 = nfv_integer(ctx, "2");
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_4 = nfv_pow(ctx, nfv_v_2, nfv_v_3);
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_6 = nfv_integer(ctx, "2");
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_7 = nfv_pow(ctx, nfv_v_5, nfv_v_6);
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_8 = nfv_add(ctx, nfv_v_4, nfv_v_7);
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_9 = NULL;
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_11 = nfv_integer(ctx, "2");
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_12 = nfv_pow(ctx, nfv_v_10, nfv_v_11);
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_v_9 = nfv_eq(ctx, nfv_v_8, nfv_v_12);
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    nfv_value *nfv_v_13 = nfv_v_9;
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    if (!nfv_truth(ctx, nfv_v_13)) {
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_15 = nfv_integer(ctx, "2");
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_16 = nfv_pow(ctx, nfv_v_14, nfv_v_15);
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_18 = nfv_integer(ctx, "2");
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_19 = nfv_pow(ctx, nfv_v_17, nfv_v_18);
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_20 = nfv_add(ctx, nfv_v_16, nfv_v_19);
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_21 = NULL;
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_23 = nfv_integer(ctx, "2");
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_value *nfv_v_24 = nfv_pow(ctx, nfv_v_22, nfv_v_23);
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_v_21 = nfv_eq(ctx, nfv_v_20, nfv_v_24);
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        nfv_v_13 = nfv_v_21;
        // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
        if (!nfv_truth(ctx, nfv_v_13)) {
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "b");
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_26 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_27 = nfv_pow(ctx, nfv_v_25, nfv_v_26);
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_29 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_30 = nfv_pow(ctx, nfv_v_28, nfv_v_29);
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_31 = nfv_add(ctx, nfv_v_27, nfv_v_30);
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_32 = NULL;
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_34 = nfv_integer(ctx, "2");
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_value *nfv_v_35 = nfv_pow(ctx, nfv_v_33, nfv_v_34);
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_v_32 = nfv_eq(ctx, nfv_v_31, nfv_v_35);
            // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
            nfv_v_13 = nfv_v_32;
        }
    }
    // src: HumanEval_157__r1__reference.py:2 | return a ** 2 + b ** 2 == c ** 2 or a ** 2 + c ** 2 == b ** 2 or b ** 2 + c ** 2 == a ** 2
    return nfv_v_13;
    return nfv_none(ctx);
}

nfv_value *right_angle_triangle(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *input_c) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "right_angle_triangle");
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    const char * nfv_args_36[] = { "a", "b", "c" };
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_value *nfv_v_37 = nfv_function(ctx, nfv_right_angle_triangle_1, scope, nfv_args_36, 3);
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_set(ctx, scope, "right_angle_triangle", nfv_v_37);
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "right_angle_triangle");
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_value * nfv_args_39[] = { input_a, input_b, input_c };
    // src: HumanEval_157__r1__reference.py:1 | def right_angle_triangle(a, b, c):
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_38, nfv_args_39, 3, NULL, 0);
    return nfv_v_40;
}
