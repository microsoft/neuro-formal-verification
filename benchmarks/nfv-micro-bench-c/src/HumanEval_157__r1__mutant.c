// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_right_angle_triangle_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_right_angle_triangle_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    if (argc != 3) nfv_raise_arity(ctx);
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_declare(ctx, scope, "hypotenuse");
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_declare(ctx, scope, "side1");
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_declare(ctx, scope, "side2");
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_set(ctx, scope, "c", argv[2]);
    // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
    int nfv_truth_3 = 1;
    // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
    if (nfv_truth_3) {
        // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
        nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
        nfv_value *nfv_v_5 = nfv_gt(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
    int nfv_truth_6 = nfv_truth_3;
    // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
    if (nfv_truth_6) {
        // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
        int nfv_truth_8 = 1;
        // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
        if (nfv_truth_8) {
            // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
            nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
            nfv_value *nfv_v_10 = nfv_gt(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
        nfv_truth_6 = nfv_truth_8;
    }
    // src: HumanEval_157__r1__mutant.py:2 | if a > c and b > c:
    if (nfv_truth_6) {
        // src: HumanEval_157__r1__mutant.py:3 | hypotenuse = a
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_157__r1__mutant.py:3 | hypotenuse = a
        nfv_scope_set(ctx, scope, "hypotenuse", nfv_v_11);
        // src: HumanEval_157__r1__mutant.py:4 | side1 = b
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_157__r1__mutant.py:4 | side1 = b
        nfv_scope_set(ctx, scope, "side1", nfv_v_12);
        // src: HumanEval_157__r1__mutant.py:5 | side2 = c
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_157__r1__mutant.py:5 | side2 = c
        nfv_scope_set(ctx, scope, "side2", nfv_v_13);
    } else {
        // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
        int nfv_truth_15 = 1;
        // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
        if (nfv_truth_15) {
            // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
            nfv_value *nfv_v_17 = nfv_gt(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
        int nfv_truth_18 = nfv_truth_15;
        // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
        if (nfv_truth_18) {
            // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
            nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
            int nfv_truth_20 = 1;
            // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
            if (nfv_truth_20) {
                // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
                nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "a");
                // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
                nfv_value *nfv_v_22 = nfv_gt(ctx, nfv_v_19, nfv_v_21);
                // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
                nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
                // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
                nfv_v_19 = nfv_v_21;
            }
            // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
            nfv_truth_18 = nfv_truth_20;
        }
        // src: HumanEval_157__r1__mutant.py:6 | elif b > a and c > a:
        if (nfv_truth_18) {
            // src: HumanEval_157__r1__mutant.py:7 | hypotenuse = b
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "b");
            // src: HumanEval_157__r1__mutant.py:7 | hypotenuse = b
            nfv_scope_set(ctx, scope, "hypotenuse", nfv_v_23);
            // src: HumanEval_157__r1__mutant.py:8 | side1 = a
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_157__r1__mutant.py:8 | side1 = a
            nfv_scope_set(ctx, scope, "side1", nfv_v_24);
            // src: HumanEval_157__r1__mutant.py:9 | side2 = c
            nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_157__r1__mutant.py:9 | side2 = c
            nfv_scope_set(ctx, scope, "side2", nfv_v_25);
        } else {
            // src: HumanEval_157__r1__mutant.py:11 | hypotenuse = c
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "c");
            // src: HumanEval_157__r1__mutant.py:11 | hypotenuse = c
            nfv_scope_set(ctx, scope, "hypotenuse", nfv_v_26);
            // src: HumanEval_157__r1__mutant.py:12 | side1 = a
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_157__r1__mutant.py:12 | side1 = a
            nfv_scope_set(ctx, scope, "side1", nfv_v_27);
            // src: HumanEval_157__r1__mutant.py:13 | side2 = b
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "b");
            // src: HumanEval_157__r1__mutant.py:13 | side2 = b
            nfv_scope_set(ctx, scope, "side2", nfv_v_28);
        }
    }
    // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
    nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "hypotenuse");
    // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
    nfv_value *nfv_v_30 = nfv_integer(ctx, "2");
    // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
    nfv_value *nfv_v_31 = nfv_pow(ctx, nfv_v_29, nfv_v_30);
    // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
    int nfv_truth_32 = 1;
    // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
    if (nfv_truth_32) {
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "side1");
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_value *nfv_v_34 = nfv_integer(ctx, "2");
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_value *nfv_v_35 = nfv_pow(ctx, nfv_v_33, nfv_v_34);
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "side2");
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_value *nfv_v_37 = nfv_integer(ctx, "2");
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_value *nfv_v_38 = nfv_pow(ctx, nfv_v_36, nfv_v_37);
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_value *nfv_v_39 = nfv_add(ctx, nfv_v_35, nfv_v_38);
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_value *nfv_v_40 = nfv_eq(ctx, nfv_v_31, nfv_v_39);
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_truth_32 = nfv_truth(ctx, nfv_v_40);
        // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
        nfv_v_31 = nfv_v_39;
    }
    // src: HumanEval_157__r1__mutant.py:14 | if hypotenuse ** 2 == side1 ** 2 + side2 ** 2:
    if (nfv_truth_32) {
        // src: HumanEval_157__r1__mutant.py:15 | return True
        nfv_value *nfv_v_41 = nfv_bool(ctx, 1);
        // src: HumanEval_157__r1__mutant.py:15 | return True
        return nfv_v_41;
    } else {
        // src: HumanEval_157__r1__mutant.py:17 | return False
        nfv_value *nfv_v_42 = nfv_bool(ctx, 0);
        // src: HumanEval_157__r1__mutant.py:17 | return False
        return nfv_v_42;
    }
    return nfv_none(ctx);
}

nfv_value *right_angle_triangle(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *input_c) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "right_angle_triangle");
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    const char * nfv_args_43[] = { "a", "b", "c" };
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_value *nfv_v_44 = nfv_function(ctx, nfv_right_angle_triangle_1, scope, nfv_args_43, 3);
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_scope_set(ctx, scope, "right_angle_triangle", nfv_v_44);
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "right_angle_triangle");
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_value * nfv_args_46[] = { input_a, input_b, input_c };
    // src: HumanEval_157__r1__mutant.py:1 | def right_angle_triangle(a, b, c):
    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_45, nfv_args_46, 3, NULL, 0);
    return nfv_v_47;
}
