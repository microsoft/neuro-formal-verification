// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_pairs_sum_to_zero_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_pairs_sum_to_zero_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_declare(ctx, scope, "j");
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_2, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_9 = nfv_iter(ctx, nfv_v_8);
    // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
    while (1) {
        // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
        nfv_value *nfv_v_10 = nfv_next(ctx, nfv_v_9);
        // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
        if (nfv_v_10 == NULL) break;
        // src: HumanEval_43__r5__reference.py:2 | for i in range(len(l)):
        nfv_scope_set(ctx, scope, "i", nfv_v_10);
        // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
        nfv_value * nfv_args_14[] = { nfv_v_13 };
        // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_12, nfv_args_14, 1, NULL, 0);
        // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
        nfv_value * nfv_args_16[] = { nfv_v_15 };
        // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
        nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_11, nfv_args_16, 1, NULL, 0);
        // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
        nfv_value *nfv_v_18 = nfv_iter(ctx, nfv_v_17);
        // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
        while (1) {
            // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
            nfv_value *nfv_v_19 = nfv_next(ctx, nfv_v_18);
            // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
            if (nfv_v_19 == NULL) break;
            // src: HumanEval_43__r5__reference.py:3 | for j in range(len(l)):
            nfv_scope_set(ctx, scope, "j", nfv_v_19);
            // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
            int nfv_truth_21 = 1;
            // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
            if (nfv_truth_21) {
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_value *nfv_v_23 = nfv_ne(ctx, nfv_v_20, nfv_v_22);
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_truth_21 = nfv_truth(ctx, nfv_v_23);
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_v_20 = nfv_v_22;
            }
            // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
            int nfv_truth_24 = nfv_truth_21;
            // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
            if (nfv_truth_24) {
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "l");
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_value *nfv_v_27 = nfv_getitem(ctx, nfv_v_25, nfv_v_26);
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "l");
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_value *nfv_v_30 = nfv_getitem(ctx, nfv_v_28, nfv_v_29);
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_value *nfv_v_31 = nfv_add(ctx, nfv_v_27, nfv_v_30);
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                int nfv_truth_32 = 1;
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                if (nfv_truth_32) {
                    // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                    nfv_value *nfv_v_33 = nfv_integer(ctx, "0");
                    // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                    nfv_value *nfv_v_34 = nfv_eq(ctx, nfv_v_31, nfv_v_33);
                    // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                    nfv_truth_32 = nfv_truth(ctx, nfv_v_34);
                    // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                    nfv_v_31 = nfv_v_33;
                }
                // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
                nfv_truth_24 = nfv_truth_32;
            }
            // src: HumanEval_43__r5__reference.py:4 | if i != j and l[i] + l[j] == 0:
            if (nfv_truth_24) {
                // src: HumanEval_43__r5__reference.py:5 | return True
                nfv_value *nfv_v_35 = nfv_bool(ctx, 1);
                // src: HumanEval_43__r5__reference.py:5 | return True
                return nfv_v_35;
            }
        }
    }
    // src: HumanEval_43__r5__reference.py:6 | return False
    nfv_value *nfv_v_36 = nfv_bool(ctx, 0);
    // src: HumanEval_43__r5__reference.py:6 | return False
    return nfv_v_36;
    return nfv_none(ctx);
}

nfv_value *pairs_sum_to_zero(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "pairs_sum_to_zero");
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    const char * nfv_args_37[] = { "l" };
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    nfv_value *nfv_v_38 = nfv_function(ctx, nfv_pairs_sum_to_zero_1, scope, nfv_args_37, 1);
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    nfv_scope_set(ctx, scope, "pairs_sum_to_zero", nfv_v_38);
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "pairs_sum_to_zero");
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    nfv_value * nfv_args_40[] = { input_l };
    // src: HumanEval_43__r5__reference.py:1 | def pairs_sum_to_zero(l):
    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_39, nfv_args_40, 1, NULL, 0);
    return nfv_v_41;
}
