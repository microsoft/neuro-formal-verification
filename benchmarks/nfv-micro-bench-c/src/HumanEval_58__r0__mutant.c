// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_common_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_common_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_scope_declare(ctx, scope, "common_elements");
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_scope_declare(ctx, scope, "l1");
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_scope_declare(ctx, scope, "l2");
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_scope_set(ctx, scope, "l1", argv[0]);
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_scope_set(ctx, scope, "l2", argv[1]);
    // src: HumanEval_58__r0__mutant.py:2 | common_elements = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_58__r0__mutant.py:2 | common_elements = []
    nfv_scope_set(ctx, scope, "common_elements", nfv_v_2);
    // src: HumanEval_58__r0__mutant.py:3 | for i in l1:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "l1");
    // src: HumanEval_58__r0__mutant.py:3 | for i in l1:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_58__r0__mutant.py:3 | for i in l1:
    while (1) {
        // src: HumanEval_58__r0__mutant.py:3 | for i in l1:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_58__r0__mutant.py:3 | for i in l1:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_58__r0__mutant.py:3 | for i in l1:
        nfv_scope_set(ctx, scope, "i", nfv_v_5);
        // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
        int nfv_truth_7 = 1;
        // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
        if (nfv_truth_7) {
            // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
            nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "l2");
            // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
            nfv_value *nfv_v_9 = nfv_in(ctx, nfv_v_6, nfv_v_8);
            // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
            nfv_truth_7 = nfv_truth(ctx, nfv_v_9);
            // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
            nfv_v_6 = nfv_v_8;
        }
        // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
        int nfv_truth_10 = nfv_truth_7;
        // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
        if (nfv_truth_10) {
            // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
            nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
            int nfv_truth_12 = 1;
            // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
            if (nfv_truth_12) {
                // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
                nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "common_elements");
                // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
                nfv_value *nfv_v_14 = nfv_notin(ctx, nfv_v_11, nfv_v_13);
                // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
                nfv_truth_12 = nfv_truth(ctx, nfv_v_14);
                // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
                nfv_v_11 = nfv_v_13;
            }
            // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
            nfv_truth_10 = nfv_truth_12;
        }
        // src: HumanEval_58__r0__mutant.py:4 | if i in l2 and i not in common_elements:
        if (nfv_truth_10) {
            // src: HumanEval_58__r0__mutant.py:5 | common_elements.append(i)
            nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "common_elements");
            // src: HumanEval_58__r0__mutant.py:5 | common_elements.append(i)
            nfv_value *nfv_v_16 = nfv_getattr(ctx, nfv_v_15, "append");
            // src: HumanEval_58__r0__mutant.py:5 | common_elements.append(i)
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_58__r0__mutant.py:5 | common_elements.append(i)
            nfv_value * nfv_args_18[] = { nfv_v_17 };
            // src: HumanEval_58__r0__mutant.py:5 | common_elements.append(i)
            nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_16, nfv_args_18, 1, NULL, 0);
        }
    }
    // src: HumanEval_58__r0__mutant.py:6 | return sorted(common_elements, reverse=True)
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_58__r0__mutant.py:6 | return sorted(common_elements, reverse=True)
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "common_elements");
    // src: HumanEval_58__r0__mutant.py:6 | return sorted(common_elements, reverse=True)
    nfv_value *nfv_v_22 = nfv_bool(ctx, 1);
    // src: HumanEval_58__r0__mutant.py:6 | return sorted(common_elements, reverse=True)
    nfv_value * nfv_args_23[] = { nfv_v_21, nfv_v_22 };
    // src: HumanEval_58__r0__mutant.py:6 | return sorted(common_elements, reverse=True)
    const char * nfv_args_24[] = { "reverse" };
    // src: HumanEval_58__r0__mutant.py:6 | return sorted(common_elements, reverse=True)
    nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_20, nfv_args_23, 1, nfv_args_24, 1);
    // src: HumanEval_58__r0__mutant.py:6 | return sorted(common_elements, reverse=True)
    return nfv_v_25;
    return nfv_none(ctx);
}

nfv_value *common(nfv_context *ctx, nfv_value *input_l1, nfv_value *input_l2) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "common");
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    const char * nfv_args_26[] = { "l1", "l2" };
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_value *nfv_v_27 = nfv_function(ctx, nfv_common_1, scope, nfv_args_26, 2);
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_scope_set(ctx, scope, "common", nfv_v_27);
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "common");
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_value * nfv_args_29[] = { input_l1, input_l2 };
    // src: HumanEval_58__r0__mutant.py:1 | def common(l1: list, l2: list):
    nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_28, nfv_args_29, 2, NULL, 0);
    return nfv_v_30;
}
