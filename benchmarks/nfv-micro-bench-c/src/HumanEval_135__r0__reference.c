// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_can_arrange_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_can_arrange_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_7 = nfv_integer(ctx, "1");
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_8 = nfv_sub(ctx, nfv_v_6, nfv_v_7);
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_9 = nfv_integer(ctx, "0");
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_10 = nfv_integer(ctx, "1");
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_11 = nfv_neg(ctx, nfv_v_10);
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value * nfv_args_12[] = { nfv_v_8, nfv_v_9, nfv_v_11 };
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_2, nfv_args_12, 3, NULL, 0);
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    nfv_value *nfv_v_14 = nfv_iter(ctx, nfv_v_13);
    // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
    while (1) {
        // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
        nfv_value *nfv_v_15 = nfv_next(ctx, nfv_v_14);
        // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
        if (nfv_v_15 == NULL) break;
        // src: HumanEval_135__r0__reference.py:2 | for i in range(len(arr) - 1, 0, -1):
        nfv_scope_set(ctx, scope, "i", nfv_v_15);
        // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
        nfv_value *nfv_v_18 = nfv_getitem(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
        int nfv_truth_19 = 1;
        // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
        if (nfv_truth_19) {
            // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
            nfv_value *nfv_v_22 = nfv_integer(ctx, "1");
            // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
            nfv_value *nfv_v_23 = nfv_sub(ctx, nfv_v_21, nfv_v_22);
            // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
            nfv_value *nfv_v_24 = nfv_getitem(ctx, nfv_v_20, nfv_v_23);
            // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
            nfv_value *nfv_v_25 = nfv_ge(ctx, nfv_v_18, nfv_v_24);
            // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
            nfv_truth_19 = nfv_truth(ctx, nfv_v_25);
            // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
            nfv_v_18 = nfv_v_24;
        }
        // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
        int nfv_truth_26 = !nfv_truth_19;
        // src: HumanEval_135__r0__reference.py:3 | if not arr[i] >= arr[i - 1]:
        if (nfv_truth_26) {
            // src: HumanEval_135__r0__reference.py:4 | return i
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_135__r0__reference.py:4 | return i
            return nfv_v_27;
        }
    }
    // src: HumanEval_135__r0__reference.py:5 | return -1
    nfv_value *nfv_v_28 = nfv_integer(ctx, "1");
    // src: HumanEval_135__r0__reference.py:5 | return -1
    nfv_value *nfv_v_29 = nfv_neg(ctx, nfv_v_28);
    // src: HumanEval_135__r0__reference.py:5 | return -1
    return nfv_v_29;
    return nfv_none(ctx);
}

nfv_value *can_arrange(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "can_arrange");
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    const char * nfv_args_30[] = { "arr" };
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    nfv_value *nfv_v_31 = nfv_function(ctx, nfv_can_arrange_1, scope, nfv_args_30, 1);
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    nfv_scope_set(ctx, scope, "can_arrange", nfv_v_31);
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "can_arrange");
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    nfv_value * nfv_args_33[] = { input_arr };
    // src: HumanEval_135__r0__reference.py:1 | def can_arrange(arr):
    nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_32, nfv_args_33, 1, NULL, 0);
    return nfv_v_34;
}
