// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_by_length_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_by_length_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "arr_19");
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "lookup");
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_scope_declare(ctx, scope, "res");
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_2 = nfv_dict(ctx);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_3 = nfv_integer(ctx, "1");
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_4 = nfv_string(ctx, "one", 3);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_3, nfv_v_4);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_5 = nfv_integer(ctx, "2");
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_6 = nfv_string(ctx, "Two", 3);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_5, nfv_v_6);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_7 = nfv_integer(ctx, "3");
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_8 = nfv_string(ctx, "Three", 5);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_7, nfv_v_8);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_9 = nfv_integer(ctx, "4");
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_10 = nfv_string(ctx, "Four", 4);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_9, nfv_v_10);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_11 = nfv_integer(ctx, "5");
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_12 = nfv_string(ctx, "Five", 4);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_11, nfv_v_12);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_13 = nfv_integer(ctx, "6");
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_14 = nfv_string(ctx, "Six", 3);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_13, nfv_v_14);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_15 = nfv_integer(ctx, "7");
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_16 = nfv_string(ctx, "Seven", 5);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_15, nfv_v_16);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_17 = nfv_integer(ctx, "8");
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_18 = nfv_string(ctx, "Eight", 5);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_17, nfv_v_18);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_19 = nfv_integer(ctx, "9");
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_value *nfv_v_20 = nfv_string(ctx, "Nine", 4);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_19, nfv_v_20);
    // src: HumanEval_105__r1__mutant.py:2 | lookup = {1: 'one', 2: 'Two', 3: 'Three', 4: 'Four', 5: 'Five', 6: 'Six', 7: 'Seven', 8: 'Eight', 9: 'Nine'}
    nfv_scope_set(ctx, scope, "lookup", nfv_v_2);
    // src: HumanEval_105__r1__mutant.py:3 | arr_19 = []
    nfv_value *nfv_v_21 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_105__r1__mutant.py:3 | arr_19 = []
    nfv_scope_set(ctx, scope, "arr_19", nfv_v_21);
    // src: HumanEval_105__r1__mutant.py:4 | for num in arr:
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_105__r1__mutant.py:4 | for num in arr:
    nfv_value *nfv_v_23 = nfv_iter(ctx, nfv_v_22);
    // src: HumanEval_105__r1__mutant.py:4 | for num in arr:
    while (1) {
        // src: HumanEval_105__r1__mutant.py:4 | for num in arr:
        nfv_value *nfv_v_24 = nfv_next(ctx, nfv_v_23);
        // src: HumanEval_105__r1__mutant.py:4 | for num in arr:
        if (nfv_v_24 == NULL) break;
        // src: HumanEval_105__r1__mutant.py:4 | for num in arr:
        nfv_scope_set(ctx, scope, "num", nfv_v_24);
        // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
        nfv_value *nfv_v_25 = nfv_integer(ctx, "1");
        // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
        int nfv_truth_26 = 1;
        // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
        if (nfv_truth_26) {
            // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
            nfv_value *nfv_v_28 = nfv_le(ctx, nfv_v_25, nfv_v_27);
            // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
            nfv_truth_26 = nfv_truth(ctx, nfv_v_28);
            // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
            nfv_v_25 = nfv_v_27;
        }
        // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
        if (nfv_truth_26) {
            // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
            nfv_value *nfv_v_29 = nfv_integer(ctx, "9");
            // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
            nfv_value *nfv_v_30 = nfv_le(ctx, nfv_v_25, nfv_v_29);
            // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
            nfv_truth_26 = nfv_truth(ctx, nfv_v_30);
            // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
            nfv_v_25 = nfv_v_29;
        }
        // src: HumanEval_105__r1__mutant.py:5 | if 1 <= num <= 9:
        if (nfv_truth_26) {
            // src: HumanEval_105__r1__mutant.py:6 | arr_19.append(num)
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "arr_19");
            // src: HumanEval_105__r1__mutant.py:6 | arr_19.append(num)
            nfv_value *nfv_v_32 = nfv_getattr(ctx, nfv_v_31, "append");
            // src: HumanEval_105__r1__mutant.py:6 | arr_19.append(num)
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_105__r1__mutant.py:6 | arr_19.append(num)
            nfv_value * nfv_args_34[] = { nfv_v_33 };
            // src: HumanEval_105__r1__mutant.py:6 | arr_19.append(num)
            nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_32, nfv_args_34, 1, NULL, 0);
        }
    }
    // src: HumanEval_105__r1__mutant.py:7 | arr_19.sort()
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "arr_19");
    // src: HumanEval_105__r1__mutant.py:7 | arr_19.sort()
    nfv_value *nfv_v_37 = nfv_getattr(ctx, nfv_v_36, "sort");
    // src: HumanEval_105__r1__mutant.py:7 | arr_19.sort()
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_37, NULL, 0, NULL, 0);
    // src: HumanEval_105__r1__mutant.py:8 | arr_19.reverse()
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "arr_19");
    // src: HumanEval_105__r1__mutant.py:8 | arr_19.reverse()
    nfv_value *nfv_v_40 = nfv_getattr(ctx, nfv_v_39, "reverse");
    // src: HumanEval_105__r1__mutant.py:8 | arr_19.reverse()
    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_40, NULL, 0, NULL, 0);
    // src: HumanEval_105__r1__mutant.py:9 | res = []
    nfv_value *nfv_v_42 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_105__r1__mutant.py:9 | res = []
    nfv_scope_set(ctx, scope, "res", nfv_v_42);
    // src: HumanEval_105__r1__mutant.py:10 | for num in arr_19:
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "arr_19");
    // src: HumanEval_105__r1__mutant.py:10 | for num in arr_19:
    nfv_value *nfv_v_44 = nfv_iter(ctx, nfv_v_43);
    // src: HumanEval_105__r1__mutant.py:10 | for num in arr_19:
    while (1) {
        // src: HumanEval_105__r1__mutant.py:10 | for num in arr_19:
        nfv_value *nfv_v_45 = nfv_next(ctx, nfv_v_44);
        // src: HumanEval_105__r1__mutant.py:10 | for num in arr_19:
        if (nfv_v_45 == NULL) break;
        // src: HumanEval_105__r1__mutant.py:10 | for num in arr_19:
        nfv_scope_set(ctx, scope, "num", nfv_v_45);
        // src: HumanEval_105__r1__mutant.py:11 | res.append(lookup[num])
        nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "res");
        // src: HumanEval_105__r1__mutant.py:11 | res.append(lookup[num])
        nfv_value *nfv_v_47 = nfv_getattr(ctx, nfv_v_46, "append");
        // src: HumanEval_105__r1__mutant.py:11 | res.append(lookup[num])
        nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "lookup");
        // src: HumanEval_105__r1__mutant.py:11 | res.append(lookup[num])
        nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_105__r1__mutant.py:11 | res.append(lookup[num])
        nfv_value *nfv_v_50 = nfv_getitem(ctx, nfv_v_48, nfv_v_49);
        // src: HumanEval_105__r1__mutant.py:11 | res.append(lookup[num])
        nfv_value * nfv_args_51[] = { nfv_v_50 };
        // src: HumanEval_105__r1__mutant.py:11 | res.append(lookup[num])
        nfv_value *nfv_v_52 = nfv_call(ctx, nfv_v_47, nfv_args_51, 1, NULL, 0);
    }
    // src: HumanEval_105__r1__mutant.py:12 | return res
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "res");
    // src: HumanEval_105__r1__mutant.py:12 | return res
    return nfv_v_53;
    return nfv_none(ctx);
}

nfv_value *by_length(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "by_length");
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    const char * nfv_args_54[] = { "arr" };
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_value *nfv_v_55 = nfv_function(ctx, nfv_by_length_1, scope, nfv_args_54, 1);
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_scope_set(ctx, scope, "by_length", nfv_v_55);
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "by_length");
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_value * nfv_args_57[] = { input_arr };
    // src: HumanEval_105__r1__mutant.py:1 | def by_length(arr):
    nfv_value *nfv_v_58 = nfv_call(ctx, nfv_v_56, nfv_args_57, 1, NULL, 0);
    return nfv_v_58;
}
