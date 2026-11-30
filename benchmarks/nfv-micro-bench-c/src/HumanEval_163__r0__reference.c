// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_generate_integers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_generate_integers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_163__r0__reference.py:2 | if a > b:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_163__r0__reference.py:2 | if a > b:
    int nfv_truth_3 = 1;
    // src: HumanEval_163__r0__reference.py:2 | if a > b:
    if (nfv_truth_3) {
        // src: HumanEval_163__r0__reference.py:2 | if a > b:
        nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_163__r0__reference.py:2 | if a > b:
        nfv_value *nfv_v_5 = nfv_gt(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_163__r0__reference.py:2 | if a > b:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_163__r0__reference.py:2 | if a > b:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_163__r0__reference.py:2 | if a > b:
    if (nfv_truth_3) {
        // src: HumanEval_163__r0__reference.py:3 | a, b = (b, a)
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_163__r0__reference.py:3 | a, b = (b, a)
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_163__r0__reference.py:3 | a, b = (b, a)
        nfv_value * nfv_args_8[] = { nfv_v_6, nfv_v_7 };
        // src: HumanEval_163__r0__reference.py:3 | a, b = (b, a)
        nfv_value *nfv_v_9 = nfv_tuple(ctx, nfv_args_8, 2);
        // src: HumanEval_163__r0__reference.py:3 | a, b = (b, a)
        nfv_unpack_check(ctx, nfv_v_9, 2);
        // src: HumanEval_163__r0__reference.py:3 | a, b = (b, a)
        nfv_value *nfv_v_10 = nfv_unpack_get(ctx, nfv_v_9, 0);
        // src: HumanEval_163__r0__reference.py:3 | a, b = (b, a)
        nfv_value *nfv_v_11 = nfv_unpack_get(ctx, nfv_v_9, 1);
        // src: HumanEval_163__r0__reference.py:3 | a, b = (b, a)
        nfv_scope_set(ctx, scope, "a", nfv_v_10);
        // src: HumanEval_163__r0__reference.py:3 | a, b = (b, a)
        nfv_scope_set(ctx, scope, "b", nfv_v_11);
    }
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_17 = nfv_add(ctx, nfv_v_15, nfv_v_16);
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_18 = nfv_integer(ctx, "10");
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value * nfv_args_19[] = { nfv_v_17, nfv_v_18 };
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_14, nfv_args_19, 2, NULL, 0);
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value * nfv_args_21[] = { nfv_v_13, nfv_v_20 };
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_12, nfv_args_21, 2, NULL, 0);
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_scope *nfv_scope_23 = nfv_scope_child(ctx, scope);
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_scope_declare(ctx, nfv_scope_23, "i");
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_24 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    nfv_value *nfv_v_25 = nfv_iter(ctx, nfv_v_22);
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    while (1) {
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        nfv_value *nfv_v_26 = nfv_next(ctx, nfv_v_25);
        if (nfv_v_26 == NULL) break;
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        nfv_scope_set(ctx, nfv_scope_23, "i", nfv_v_26);
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, nfv_scope_23, "i");
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        nfv_value *nfv_v_28 = nfv_integer(ctx, "2");
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        nfv_value *nfv_v_29 = nfv_mod(ctx, nfv_v_27, nfv_v_28);
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        int nfv_truth_30 = 1;
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        if (nfv_truth_30) {
            // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
            nfv_value *nfv_v_31 = nfv_integer(ctx, "0");
            // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
            nfv_value *nfv_v_32 = nfv_eq(ctx, nfv_v_29, nfv_v_31);
            // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
            nfv_truth_30 = nfv_truth(ctx, nfv_v_32);
            // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
            nfv_v_29 = nfv_v_31;
        }
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        if (!nfv_truth_30) continue;
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, nfv_scope_23, "i");
        // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
        nfv_list_append(ctx, nfv_v_24, nfv_v_33);
    }
    // src: HumanEval_163__r0__reference.py:4 | return [i for i in range(a, min(b + 1, 10)) if i % 2 == 0]
    return nfv_v_24;
    return nfv_none(ctx);
}

nfv_value *generate_integers(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "generate_integers");
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    const char * nfv_args_34[] = { "a", "b" };
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    nfv_value *nfv_v_35 = nfv_function(ctx, nfv_generate_integers_1, scope, nfv_args_34, 2);
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    nfv_scope_set(ctx, scope, "generate_integers", nfv_v_35);
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "generate_integers");
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    nfv_value * nfv_args_37[] = { input_a, input_b };
    // src: HumanEval_163__r0__reference.py:1 | def generate_integers(a, b):
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_36, nfv_args_37, 2, NULL, 0);
    return nfv_v_38;
}
