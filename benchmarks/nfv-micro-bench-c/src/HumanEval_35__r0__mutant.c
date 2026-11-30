// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_max_element_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_max_element_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    nfv_scope_declare(ctx, scope, "elem");
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    nfv_scope_declare(ctx, scope, "max_elem");
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_35__r0__mutant.py:2 | max_elem = l[0]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_35__r0__mutant.py:2 | max_elem = l[0]
    nfv_value *nfv_v_3 = nfv_integer(ctx, "0");
    // src: HumanEval_35__r0__mutant.py:2 | max_elem = l[0]
    nfv_value *nfv_v_4 = nfv_getitem(ctx, nfv_v_2, nfv_v_3);
    // src: HumanEval_35__r0__mutant.py:2 | max_elem = l[0]
    nfv_scope_set(ctx, scope, "max_elem", nfv_v_4);
    // src: HumanEval_35__r0__mutant.py:3 | for elem in l:
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_35__r0__mutant.py:3 | for elem in l:
    nfv_value *nfv_v_6 = nfv_iter(ctx, nfv_v_5);
    // src: HumanEval_35__r0__mutant.py:3 | for elem in l:
    while (1) {
        // src: HumanEval_35__r0__mutant.py:3 | for elem in l:
        nfv_value *nfv_v_7 = nfv_next(ctx, nfv_v_6);
        // src: HumanEval_35__r0__mutant.py:3 | for elem in l:
        if (nfv_v_7 == NULL) break;
        // src: HumanEval_35__r0__mutant.py:3 | for elem in l:
        nfv_scope_set(ctx, scope, "elem", nfv_v_7);
        // src: HumanEval_35__r0__mutant.py:4 | if elem > max_elem:
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "elem");
        // src: HumanEval_35__r0__mutant.py:4 | if elem > max_elem:
        int nfv_truth_9 = 1;
        // src: HumanEval_35__r0__mutant.py:4 | if elem > max_elem:
        if (nfv_truth_9) {
            // src: HumanEval_35__r0__mutant.py:4 | if elem > max_elem:
            nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "max_elem");
            // src: HumanEval_35__r0__mutant.py:4 | if elem > max_elem:
            nfv_value *nfv_v_11 = nfv_gt(ctx, nfv_v_8, nfv_v_10);
            // src: HumanEval_35__r0__mutant.py:4 | if elem > max_elem:
            nfv_truth_9 = nfv_truth(ctx, nfv_v_11);
            // src: HumanEval_35__r0__mutant.py:4 | if elem > max_elem:
            nfv_v_8 = nfv_v_10;
        }
        // src: HumanEval_35__r0__mutant.py:4 | if elem > max_elem:
        if (nfv_truth_9) {
            // src: HumanEval_35__r0__mutant.py:5 | max_elem = elem
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "elem");
            // src: HumanEval_35__r0__mutant.py:5 | max_elem = elem
            nfv_scope_set(ctx, scope, "max_elem", nfv_v_12);
        }
    }
    // src: HumanEval_35__r0__mutant.py:6 | return max_elem + 1
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "max_elem");
    // src: HumanEval_35__r0__mutant.py:6 | return max_elem + 1
    nfv_value *nfv_v_14 = nfv_integer(ctx, "1");
    // src: HumanEval_35__r0__mutant.py:6 | return max_elem + 1
    nfv_value *nfv_v_15 = nfv_add(ctx, nfv_v_13, nfv_v_14);
    // src: HumanEval_35__r0__mutant.py:6 | return max_elem + 1
    return nfv_v_15;
    return nfv_none(ctx);
}

nfv_value *max_element(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "max_element");
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    const char * nfv_args_16[] = { "l" };
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    nfv_value *nfv_v_17 = nfv_function(ctx, nfv_max_element_1, scope, nfv_args_16, 1);
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    nfv_scope_set(ctx, scope, "max_element", nfv_v_17);
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "max_element");
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    nfv_value * nfv_args_19[] = { input_l };
    // src: HumanEval_35__r0__mutant.py:1 | def max_element(l: list):
    nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_18, nfv_args_19, 1, NULL, 0);
    return nfv_v_20;
}
