// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_smallest_change_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_smallest_change_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_scope_declare(ctx, scope, "arr_reversed");
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_scope_declare(ctx, scope, "cnt");
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_3 = nfv_none(ctx);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_4 = nfv_none(ctx);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_5 = nfv_integer(ctx, "1");
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_6 = nfv_neg(ctx, nfv_v_5);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_7 = nfv_slice(ctx, nfv_v_3, nfv_v_4, nfv_v_6);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_8 = nfv_getitem(ctx, nfv_v_2, nfv_v_7);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_9 = nfv_integer(ctx, "0");
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value * nfv_args_10[] = { nfv_v_8, nfv_v_9 };
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_11 = nfv_tuple(ctx, nfv_args_10, 2);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_unpack_check(ctx, nfv_v_11, 2);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_12 = nfv_unpack_get(ctx, nfv_v_11, 0);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_value *nfv_v_13 = nfv_unpack_get(ctx, nfv_v_11, 1);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_scope_set(ctx, scope, "arr_reversed", nfv_v_12);
    // src: HumanEval_73__r2__reference.py:2 | arr_reversed, cnt = (arr[::-1], 0)
    nfv_scope_set(ctx, scope, "cnt", nfv_v_13);
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value *nfv_v_19 = nfv_integer(ctx, "2");
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value *nfv_v_20 = nfv_floordiv(ctx, nfv_v_18, nfv_v_19);
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value * nfv_args_21[] = { nfv_v_20 };
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_14, nfv_args_21, 1, NULL, 0);
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    nfv_value *nfv_v_23 = nfv_iter(ctx, nfv_v_22);
    // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
    while (1) {
        // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
        nfv_value *nfv_v_24 = nfv_next(ctx, nfv_v_23);
        // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
        if (nfv_v_24 == NULL) break;
        // src: HumanEval_73__r2__reference.py:3 | for i in range(len(arr) // 2):
        nfv_scope_set(ctx, scope, "i", nfv_v_24);
        // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
        nfv_value *nfv_v_27 = nfv_getitem(ctx, nfv_v_25, nfv_v_26);
        // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
        int nfv_truth_28 = 1;
        // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
        if (nfv_truth_28) {
            // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
            nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "arr_reversed");
            // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
            nfv_value *nfv_v_31 = nfv_getitem(ctx, nfv_v_29, nfv_v_30);
            // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
            nfv_value *nfv_v_32 = nfv_ne(ctx, nfv_v_27, nfv_v_31);
            // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
            nfv_truth_28 = nfv_truth(ctx, nfv_v_32);
            // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
            nfv_v_27 = nfv_v_31;
        }
        // src: HumanEval_73__r2__reference.py:4 | if arr[i] != arr_reversed[i]:
        if (nfv_truth_28) {
            // src: HumanEval_73__r2__reference.py:5 | cnt += 1
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "cnt");
            // src: HumanEval_73__r2__reference.py:5 | cnt += 1
            nfv_value *nfv_v_34 = nfv_integer(ctx, "1");
            // src: HumanEval_73__r2__reference.py:5 | cnt += 1
            nfv_value *nfv_v_35 = nfv_iadd(ctx, nfv_v_33, nfv_v_34);
            // src: HumanEval_73__r2__reference.py:5 | cnt += 1
            nfv_scope_set(ctx, scope, "cnt", nfv_v_35);
        }
    }
    // src: HumanEval_73__r2__reference.py:6 | return cnt
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "cnt");
    // src: HumanEval_73__r2__reference.py:6 | return cnt
    return nfv_v_36;
    return nfv_none(ctx);
}

nfv_value *smallest_change(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "smallest_change");
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    const char * nfv_args_37[] = { "arr" };
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_value *nfv_v_38 = nfv_function(ctx, nfv_smallest_change_1, scope, nfv_args_37, 1);
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_scope_set(ctx, scope, "smallest_change", nfv_v_38);
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "smallest_change");
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_value * nfv_args_40[] = { input_arr };
    // src: HumanEval_73__r2__reference.py:1 | def smallest_change(arr):
    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_39, nfv_args_40, 1, NULL, 0);
    return nfv_v_41;
}
