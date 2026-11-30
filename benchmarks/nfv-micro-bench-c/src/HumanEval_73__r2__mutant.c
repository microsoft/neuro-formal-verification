// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_smallest_change_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_is_palindrome_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_is_palindrome_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_73__r2__mutant.py:3 | def is_palindrome(a, b):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_73__r2__mutant.py:3 | def is_palindrome(a, b):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_73__r2__mutant.py:3 | def is_palindrome(a, b):
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_73__r2__mutant.py:3 | def is_palindrome(a, b):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_73__r2__mutant.py:3 | def is_palindrome(a, b):
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_73__r2__mutant.py:4 | while a < b:
    while (1) {
        // src: HumanEval_73__r2__mutant.py:4 | while a < b:
        nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_73__r2__mutant.py:4 | while a < b:
        int nfv_truth_4 = 1;
        // src: HumanEval_73__r2__mutant.py:4 | while a < b:
        if (nfv_truth_4) {
            // src: HumanEval_73__r2__mutant.py:4 | while a < b:
            nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "b");
            // src: HumanEval_73__r2__mutant.py:4 | while a < b:
            nfv_value *nfv_v_6 = nfv_lt(ctx, nfv_v_3, nfv_v_5);
            // src: HumanEval_73__r2__mutant.py:4 | while a < b:
            nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
            // src: HumanEval_73__r2__mutant.py:4 | while a < b:
            nfv_v_3 = nfv_v_5;
        }
        // src: HumanEval_73__r2__mutant.py:4 | while a < b:
        if (!nfv_truth_4) break;
        // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
        nfv_value *nfv_v_9 = nfv_getitem(ctx, nfv_v_7, nfv_v_8);
        // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
        int nfv_truth_10 = 1;
        // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
        if (nfv_truth_10) {
            // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
            nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "b");
            // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
            nfv_value *nfv_v_13 = nfv_getitem(ctx, nfv_v_11, nfv_v_12);
            // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
            nfv_value *nfv_v_14 = nfv_ne(ctx, nfv_v_9, nfv_v_13);
            // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
            nfv_truth_10 = nfv_truth(ctx, nfv_v_14);
            // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
            nfv_v_9 = nfv_v_13;
        }
        // src: HumanEval_73__r2__mutant.py:5 | if arr[a] != arr[b]:
        if (nfv_truth_10) {
            // src: HumanEval_73__r2__mutant.py:6 | return False
            nfv_value *nfv_v_15 = nfv_bool(ctx, 0);
            // src: HumanEval_73__r2__mutant.py:6 | return False
            return nfv_v_15;
        }
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value *nfv_v_18 = nfv_add(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value *nfv_v_20 = nfv_integer(ctx, "1");
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value *nfv_v_21 = nfv_sub(ctx, nfv_v_19, nfv_v_20);
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value * nfv_args_22[] = { nfv_v_18, nfv_v_21 };
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value *nfv_v_23 = nfv_tuple(ctx, nfv_args_22, 2);
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_unpack_check(ctx, nfv_v_23, 2);
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value *nfv_v_24 = nfv_unpack_get(ctx, nfv_v_23, 0);
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_value *nfv_v_25 = nfv_unpack_get(ctx, nfv_v_23, 1);
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_scope_set(ctx, scope, "a", nfv_v_24);
        // src: HumanEval_73__r2__mutant.py:7 | a, b = (a + 1, b - 1)
        nfv_scope_set(ctx, scope, "b", nfv_v_25);
    }
    // src: HumanEval_73__r2__mutant.py:8 | return True
    nfv_value *nfv_v_26 = nfv_bool(ctx, 1);
    // src: HumanEval_73__r2__mutant.py:8 | return True
    return nfv_v_26;
    return nfv_none(ctx);
}

static nfv_value *nfv_smallest_change_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_scope_declare(ctx, scope, "changes");
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_scope_declare(ctx, scope, "is_palindrome");
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_scope_declare(ctx, scope, "j");
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_73__r2__mutant.py:3 | def is_palindrome(a, b):
    const char * nfv_args_27[] = { "a", "b" };
    // src: HumanEval_73__r2__mutant.py:3 | def is_palindrome(a, b):
    nfv_value *nfv_v_28 = nfv_function(ctx, nfv_is_palindrome_2, scope, nfv_args_27, 2);
    // src: HumanEval_73__r2__mutant.py:3 | def is_palindrome(a, b):
    nfv_scope_set(ctx, scope, "is_palindrome", nfv_v_28);
    // src: HumanEval_73__r2__mutant.py:9 | changes = 0
    nfv_value *nfv_v_29 = nfv_integer(ctx, "0");
    // src: HumanEval_73__r2__mutant.py:9 | changes = 0
    nfv_scope_set(ctx, scope, "changes", nfv_v_29);
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value *nfv_v_30 = nfv_integer(ctx, "0");
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value * nfv_args_33[] = { nfv_v_32 };
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_31, nfv_args_33, 1, NULL, 0);
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value *nfv_v_35 = nfv_integer(ctx, "1");
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value *nfv_v_36 = nfv_sub(ctx, nfv_v_34, nfv_v_35);
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value * nfv_args_37[] = { nfv_v_30, nfv_v_36 };
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value *nfv_v_38 = nfv_tuple(ctx, nfv_args_37, 2);
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_unpack_check(ctx, nfv_v_38, 2);
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value *nfv_v_39 = nfv_unpack_get(ctx, nfv_v_38, 0);
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_value *nfv_v_40 = nfv_unpack_get(ctx, nfv_v_38, 1);
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_scope_set(ctx, scope, "i", nfv_v_39);
    // src: HumanEval_73__r2__mutant.py:10 | i, j = (0, len(arr) - 1)
    nfv_scope_set(ctx, scope, "j", nfv_v_40);
    // src: HumanEval_73__r2__mutant.py:11 | while i < j:
    while (1) {
        // src: HumanEval_73__r2__mutant.py:11 | while i < j:
        nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_73__r2__mutant.py:11 | while i < j:
        int nfv_truth_42 = 1;
        // src: HumanEval_73__r2__mutant.py:11 | while i < j:
        if (nfv_truth_42) {
            // src: HumanEval_73__r2__mutant.py:11 | while i < j:
            nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "j");
            // src: HumanEval_73__r2__mutant.py:11 | while i < j:
            nfv_value *nfv_v_44 = nfv_lt(ctx, nfv_v_41, nfv_v_43);
            // src: HumanEval_73__r2__mutant.py:11 | while i < j:
            nfv_truth_42 = nfv_truth(ctx, nfv_v_44);
            // src: HumanEval_73__r2__mutant.py:11 | while i < j:
            nfv_v_41 = nfv_v_43;
        }
        // src: HumanEval_73__r2__mutant.py:11 | while i < j:
        if (!nfv_truth_42) break;
        // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
        nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "arr");
        // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
        nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
        nfv_value *nfv_v_47 = nfv_getitem(ctx, nfv_v_45, nfv_v_46);
        // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
        int nfv_truth_48 = 1;
        // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
        if (nfv_truth_48) {
            // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
            nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "arr");
            // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
            nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "j");
            // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
            nfv_value *nfv_v_51 = nfv_getitem(ctx, nfv_v_49, nfv_v_50);
            // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
            nfv_value *nfv_v_52 = nfv_ne(ctx, nfv_v_47, nfv_v_51);
            // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
            nfv_truth_48 = nfv_truth(ctx, nfv_v_52);
            // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
            nfv_v_47 = nfv_v_51;
        }
        // src: HumanEval_73__r2__mutant.py:12 | if arr[i] != arr[j]:
        if (nfv_truth_48) {
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "is_palindrome");
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            nfv_value *nfv_v_55 = nfv_integer(ctx, "1");
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            nfv_value *nfv_v_56 = nfv_add(ctx, nfv_v_54, nfv_v_55);
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "j");
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            nfv_value * nfv_args_58[] = { nfv_v_56, nfv_v_57 };
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            nfv_value *nfv_v_59 = nfv_call(ctx, nfv_v_53, nfv_args_58, 2, NULL, 0);
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            int nfv_truth_60 = nfv_truth(ctx, nfv_v_59);
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            int nfv_truth_61 = nfv_truth_60;
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            if (!nfv_truth_61) {
                // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
                nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "is_palindrome");
                // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
                nfv_value *nfv_v_63 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
                nfv_value *nfv_v_64 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
                nfv_value *nfv_v_65 = nfv_integer(ctx, "1");
                // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
                nfv_value *nfv_v_66 = nfv_sub(ctx, nfv_v_64, nfv_v_65);
                // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
                nfv_value * nfv_args_67[] = { nfv_v_63, nfv_v_66 };
                // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
                nfv_value *nfv_v_68 = nfv_call(ctx, nfv_v_62, nfv_args_67, 2, NULL, 0);
                // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
                int nfv_truth_69 = nfv_truth(ctx, nfv_v_68);
                // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
                nfv_truth_61 = nfv_truth_69;
            }
            // src: HumanEval_73__r2__mutant.py:13 | if is_palindrome(i + 1, j) or is_palindrome(i, j - 1):
            if (nfv_truth_61) {
                // src: HumanEval_73__r2__mutant.py:14 | changes += 1
                nfv_value *nfv_v_70 = nfv_scope_get(ctx, scope, "changes");
                // src: HumanEval_73__r2__mutant.py:14 | changes += 1
                nfv_value *nfv_v_71 = nfv_integer(ctx, "1");
                // src: HumanEval_73__r2__mutant.py:14 | changes += 1
                nfv_value *nfv_v_72 = nfv_iadd(ctx, nfv_v_70, nfv_v_71);
                // src: HumanEval_73__r2__mutant.py:14 | changes += 1
                nfv_scope_set(ctx, scope, "changes", nfv_v_72);
            } else {
                // src: HumanEval_73__r2__mutant.py:16 | changes += 2
                nfv_value *nfv_v_73 = nfv_scope_get(ctx, scope, "changes");
                // src: HumanEval_73__r2__mutant.py:16 | changes += 2
                nfv_value *nfv_v_74 = nfv_integer(ctx, "2");
                // src: HumanEval_73__r2__mutant.py:16 | changes += 2
                nfv_value *nfv_v_75 = nfv_iadd(ctx, nfv_v_73, nfv_v_74);
                // src: HumanEval_73__r2__mutant.py:16 | changes += 2
                nfv_scope_set(ctx, scope, "changes", nfv_v_75);
            }
        }
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value *nfv_v_76 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value *nfv_v_77 = nfv_integer(ctx, "1");
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value *nfv_v_78 = nfv_add(ctx, nfv_v_76, nfv_v_77);
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value *nfv_v_79 = nfv_scope_get(ctx, scope, "j");
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value *nfv_v_80 = nfv_integer(ctx, "1");
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value *nfv_v_81 = nfv_sub(ctx, nfv_v_79, nfv_v_80);
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value * nfv_args_82[] = { nfv_v_78, nfv_v_81 };
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value *nfv_v_83 = nfv_tuple(ctx, nfv_args_82, 2);
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_unpack_check(ctx, nfv_v_83, 2);
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value *nfv_v_84 = nfv_unpack_get(ctx, nfv_v_83, 0);
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_value *nfv_v_85 = nfv_unpack_get(ctx, nfv_v_83, 1);
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_scope_set(ctx, scope, "i", nfv_v_84);
        // src: HumanEval_73__r2__mutant.py:17 | i, j = (i + 1, j - 1)
        nfv_scope_set(ctx, scope, "j", nfv_v_85);
    }
    // src: HumanEval_73__r2__mutant.py:18 | return changes
    nfv_value *nfv_v_86 = nfv_scope_get(ctx, scope, "changes");
    // src: HumanEval_73__r2__mutant.py:18 | return changes
    return nfv_v_86;
    return nfv_none(ctx);
}

nfv_value *smallest_change(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "smallest_change");
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    const char * nfv_args_87[] = { "arr" };
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_value *nfv_v_88 = nfv_function(ctx, nfv_smallest_change_1, scope, nfv_args_87, 1);
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_scope_set(ctx, scope, "smallest_change", nfv_v_88);
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_value *nfv_v_89 = nfv_scope_get(ctx, scope, "smallest_change");
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_value * nfv_args_90[] = { input_arr };
    // src: HumanEval_73__r2__mutant.py:1 | def smallest_change(arr):
    nfv_value *nfv_v_91 = nfv_call(ctx, nfv_v_89, nfv_args_90, 1, NULL, 0);
    return nfv_v_91;
}
