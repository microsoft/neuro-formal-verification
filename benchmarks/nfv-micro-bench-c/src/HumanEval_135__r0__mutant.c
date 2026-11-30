// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_can_arrange_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_can_arrange_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_135__r0__mutant.py:2 | n = len(arr)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_135__r0__mutant.py:2 | n = len(arr)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_135__r0__mutant.py:2 | n = len(arr)
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_135__r0__mutant.py:2 | n = len(arr)
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_135__r0__mutant.py:2 | n = len(arr)
    nfv_scope_set(ctx, scope, "n", nfv_v_5);
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_8 = nfv_integer(ctx, "1");
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_9 = nfv_sub(ctx, nfv_v_7, nfv_v_8);
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_10 = nfv_integer(ctx, "0");
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_11 = nfv_integer(ctx, "1");
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_12 = nfv_neg(ctx, nfv_v_11);
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value * nfv_args_13[] = { nfv_v_9, nfv_v_10, nfv_v_12 };
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_6, nfv_args_13, 3, NULL, 0);
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    nfv_value *nfv_v_15 = nfv_iter(ctx, nfv_v_14);
    // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
    while (1) {
        // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
        nfv_value *nfv_v_16 = nfv_next(ctx, nfv_v_15);
        // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
        if (nfv_v_16 == NULL) break;
        // src: HumanEval_135__r0__mutant.py:3 | for i in range(n - 1, 0, -1):
        nfv_scope_set(ctx, scope, "i", nfv_v_16);
        // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
        nfv_value *nfv_v_19 = nfv_getitem(ctx, nfv_v_17, nfv_v_18);
        // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
        int nfv_truth_20 = 1;
        // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
        if (nfv_truth_20) {
            // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
            nfv_value *nfv_v_23 = nfv_integer(ctx, "1");
            // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
            nfv_value *nfv_v_24 = nfv_sub(ctx, nfv_v_22, nfv_v_23);
            // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
            nfv_value *nfv_v_25 = nfv_getitem(ctx, nfv_v_21, nfv_v_24);
            // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
            nfv_value *nfv_v_26 = nfv_lt(ctx, nfv_v_19, nfv_v_25);
            // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
            nfv_truth_20 = nfv_truth(ctx, nfv_v_26);
            // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
            nfv_v_19 = nfv_v_25;
        }
        // src: HumanEval_135__r0__mutant.py:4 | if arr[i] < arr[i - 1]:
        if (nfv_truth_20) {
            // src: HumanEval_135__r0__mutant.py:5 | return i - 1
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_135__r0__mutant.py:5 | return i - 1
            nfv_value *nfv_v_28 = nfv_integer(ctx, "1");
            // src: HumanEval_135__r0__mutant.py:5 | return i - 1
            nfv_value *nfv_v_29 = nfv_sub(ctx, nfv_v_27, nfv_v_28);
            // src: HumanEval_135__r0__mutant.py:5 | return i - 1
            return nfv_v_29;
        }
    }
    // src: HumanEval_135__r0__mutant.py:6 | return -1
    nfv_value *nfv_v_30 = nfv_integer(ctx, "1");
    // src: HumanEval_135__r0__mutant.py:6 | return -1
    nfv_value *nfv_v_31 = nfv_neg(ctx, nfv_v_30);
    // src: HumanEval_135__r0__mutant.py:6 | return -1
    return nfv_v_31;
    return nfv_none(ctx);
}

nfv_value *can_arrange(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "can_arrange");
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    const char * nfv_args_32[] = { "arr" };
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_can_arrange_1, scope, nfv_args_32, 1);
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    nfv_scope_set(ctx, scope, "can_arrange", nfv_v_33);
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "can_arrange");
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    nfv_value * nfv_args_35[] = { input_arr };
    // src: HumanEval_135__r0__mutant.py:1 | def can_arrange(arr):
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_34, nfv_args_35, 1, NULL, 0);
    return nfv_v_36;
}
