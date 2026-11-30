// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_triangle_area_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_triangle_area_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    if (argc != 3) nfv_raise_arity(ctx);
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_scope_declare(ctx, scope, "p");
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_scope_set(ctx, scope, "c", argv[2]);
    // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
    nfv_value *nfv_v_4 = nfv_add(ctx, nfv_v_2, nfv_v_3);
    // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
    int nfv_truth_5 = 1;
    // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
    if (nfv_truth_5) {
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_value *nfv_v_7 = nfv_le(ctx, nfv_v_4, nfv_v_6);
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_truth_5 = nfv_truth(ctx, nfv_v_7);
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_v_4 = nfv_v_6;
    }
    // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
    int nfv_truth_8 = nfv_truth_5;
    // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
    if (!nfv_truth_8) {
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_value *nfv_v_11 = nfv_add(ctx, nfv_v_9, nfv_v_10);
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        int nfv_truth_12 = 1;
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        if (nfv_truth_12) {
            // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "b");
            // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
            nfv_value *nfv_v_14 = nfv_le(ctx, nfv_v_11, nfv_v_13);
            // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
            nfv_truth_12 = nfv_truth(ctx, nfv_v_14);
            // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
            nfv_v_11 = nfv_v_13;
        }
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_truth_8 = nfv_truth_12;
    }
    // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
    if (!nfv_truth_8) {
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_value *nfv_v_17 = nfv_add(ctx, nfv_v_15, nfv_v_16);
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        int nfv_truth_18 = 1;
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        if (nfv_truth_18) {
            // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
            nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "a");
            // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
            nfv_value *nfv_v_20 = nfv_le(ctx, nfv_v_17, nfv_v_19);
            // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
            nfv_truth_18 = nfv_truth(ctx, nfv_v_20);
            // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
            nfv_v_17 = nfv_v_19;
        }
        // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
        nfv_truth_8 = nfv_truth_18;
    }
    // src: HumanEval_71__r0__reference.py:2 | if a + b <= c or a + c <= b or b + c <= a:
    if (nfv_truth_8) {
        // src: HumanEval_71__r0__reference.py:3 | return -1
        nfv_value *nfv_v_21 = nfv_integer(ctx, "1");
        // src: HumanEval_71__r0__reference.py:3 | return -1
        nfv_value *nfv_v_22 = nfv_neg(ctx, nfv_v_21);
        // src: HumanEval_71__r0__reference.py:3 | return -1
        return nfv_v_22;
    }
    // src: HumanEval_71__r0__reference.py:4 | p = (a + b + c) / 2
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_71__r0__reference.py:4 | p = (a + b + c) / 2
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_71__r0__reference.py:4 | p = (a + b + c) / 2
    nfv_value *nfv_v_25 = nfv_add(ctx, nfv_v_23, nfv_v_24);
    // src: HumanEval_71__r0__reference.py:4 | p = (a + b + c) / 2
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_71__r0__reference.py:4 | p = (a + b + c) / 2
    nfv_value *nfv_v_27 = nfv_add(ctx, nfv_v_25, nfv_v_26);
    // src: HumanEval_71__r0__reference.py:4 | p = (a + b + c) / 2
    nfv_value *nfv_v_28 = nfv_integer(ctx, "2");
    // src: HumanEval_71__r0__reference.py:4 | p = (a + b + c) / 2
    nfv_value *nfv_v_29 = nfv_div(ctx, nfv_v_27, nfv_v_28);
    // src: HumanEval_71__r0__reference.py:4 | p = (a + b + c) / 2
    nfv_scope_set(ctx, scope, "p", nfv_v_29);
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "round");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "p");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "p");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_34 = nfv_sub(ctx, nfv_v_32, nfv_v_33);
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_35 = nfv_mul(ctx, nfv_v_31, nfv_v_34);
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "p");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_38 = nfv_sub(ctx, nfv_v_36, nfv_v_37);
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_39 = nfv_mul(ctx, nfv_v_35, nfv_v_38);
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "p");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_42 = nfv_sub(ctx, nfv_v_40, nfv_v_41);
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_43 = nfv_mul(ctx, nfv_v_39, nfv_v_42);
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_44 = nfv_float(ctx, "0.5");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_45 = nfv_pow(ctx, nfv_v_43, nfv_v_44);
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_46 = nfv_integer(ctx, "2");
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value * nfv_args_47[] = { nfv_v_45, nfv_v_46 };
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    nfv_value *nfv_v_48 = nfv_call(ctx, nfv_v_30, nfv_args_47, 2, NULL, 0);
    // src: HumanEval_71__r0__reference.py:5 | return round((p * (p - a) * (p - b) * (p - c)) ** 0.5, 2)
    return nfv_v_48;
    return nfv_none(ctx);
}

nfv_value *triangle_area(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b, nfv_value *input_c) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "triangle_area");
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    const char * nfv_args_49[] = { "a", "b", "c" };
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_value *nfv_v_50 = nfv_function(ctx, nfv_triangle_area_1, scope, nfv_args_49, 3);
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_scope_set(ctx, scope, "triangle_area", nfv_v_50);
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "triangle_area");
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_value * nfv_args_52[] = { input_a, input_b, input_c };
    // src: HumanEval_71__r0__reference.py:1 | def triangle_area(a, b, c):
    nfv_value *nfv_v_53 = nfv_call(ctx, nfv_v_51, nfv_args_52, 3, NULL, 0);
    return nfv_v_53;
}
