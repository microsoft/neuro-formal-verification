// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_is_palindrome_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_make_palindrome_13(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_is_palindrome_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_10__r0__mutant.py:1 | def is_palindrome(string: str) -> bool:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_10__r0__mutant.py:1 | def is_palindrome(string: str) -> bool:
    nfv_scope_declare(ctx, scope, "string");
    // src: HumanEval_10__r0__mutant.py:1 | def is_palindrome(string: str) -> bool:
    nfv_scope_set(ctx, scope, "string", argv[0]);
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "string");
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_value *nfv_v_3 = NULL;
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "string");
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_value *nfv_v_5 = nfv_none(ctx);
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_value *nfv_v_6 = nfv_none(ctx);
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_value *nfv_v_7 = nfv_integer(ctx, "1");
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_value *nfv_v_8 = nfv_neg(ctx, nfv_v_7);
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_value *nfv_v_9 = nfv_slice(ctx, nfv_v_5, nfv_v_6, nfv_v_8);
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_value *nfv_v_10 = nfv_getitem(ctx, nfv_v_4, nfv_v_9);
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    nfv_v_3 = nfv_eq(ctx, nfv_v_2, nfv_v_10);
    // src: HumanEval_10__r0__mutant.py:2 | return string == string[::-1]
    return nfv_v_3;
    return nfv_none(ctx);
}

static nfv_value *nfv_make_palindrome_13(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    nfv_scope_declare(ctx, scope, "string");
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    nfv_scope_set(ctx, scope, "string", argv[0]);
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "string");
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_19 = nfv_integer(ctx, "1");
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_20 = nfv_neg(ctx, nfv_v_19);
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_21 = nfv_integer(ctx, "1");
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_22 = nfv_neg(ctx, nfv_v_21);
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value * nfv_args_23[] = { nfv_v_18, nfv_v_20, nfv_v_22 };
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_14, nfv_args_23, 3, NULL, 0);
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    nfv_value *nfv_v_25 = nfv_iter(ctx, nfv_v_24);
    // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
    while (1) {
        // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
        nfv_value *nfv_v_26 = nfv_next(ctx, nfv_v_25);
        // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
        if (nfv_v_26 == NULL) break;
        // src: HumanEval_10__r0__mutant.py:5 | for i in range(len(string), -1, -1):
        nfv_scope_set(ctx, scope, "i", nfv_v_26);
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "is_palindrome");
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "string");
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        nfv_value *nfv_v_30 = nfv_none(ctx);
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        nfv_value *nfv_v_31 = nfv_none(ctx);
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        nfv_value *nfv_v_32 = nfv_slice(ctx, nfv_v_29, nfv_v_30, nfv_v_31);
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        nfv_value *nfv_v_33 = nfv_getitem(ctx, nfv_v_28, nfv_v_32);
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        nfv_value * nfv_args_34[] = { nfv_v_33 };
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_27, nfv_args_34, 1, NULL, 0);
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        int nfv_truth_36 = nfv_truth(ctx, nfv_v_35);
        // src: HumanEval_10__r0__mutant.py:6 | if is_palindrome(string[i:]):
        if (nfv_truth_36) {
            // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
            nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
            int nfv_truth_38 = 1;
            // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
            if (nfv_truth_38) {
                // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
                nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
                nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "string");
                // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
                nfv_value * nfv_args_41[] = { nfv_v_40 };
                // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
                nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_39, nfv_args_41, 1, NULL, 0);
                // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
                nfv_value *nfv_v_43 = nfv_eq(ctx, nfv_v_37, nfv_v_42);
                // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
                nfv_truth_38 = nfv_truth(ctx, nfv_v_43);
                // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
                nfv_v_37 = nfv_v_42;
            }
            // src: HumanEval_10__r0__mutant.py:7 | if i == len(string):
            if (nfv_truth_38) {
                // src: HumanEval_10__r0__mutant.py:8 | return string
                nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "string");
                // src: HumanEval_10__r0__mutant.py:8 | return string
                return nfv_v_44;
            } else {
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "string");
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "string");
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_47 = nfv_none(ctx);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_49 = nfv_none(ctx);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_50 = nfv_slice(ctx, nfv_v_47, nfv_v_48, nfv_v_49);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_51 = nfv_getitem(ctx, nfv_v_46, nfv_v_50);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_52 = nfv_none(ctx);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_53 = nfv_none(ctx);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_54 = nfv_integer(ctx, "1");
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_55 = nfv_neg(ctx, nfv_v_54);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_56 = nfv_slice(ctx, nfv_v_52, nfv_v_53, nfv_v_55);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_57 = nfv_getitem(ctx, nfv_v_51, nfv_v_56);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                nfv_value *nfv_v_58 = nfv_add(ctx, nfv_v_45, nfv_v_57);
                // src: HumanEval_10__r0__mutant.py:10 | return string + string[:i][::-1]
                return nfv_v_58;
            }
        }
    }
    // src: HumanEval_10__r0__mutant.py:11 | return ''
    nfv_value *nfv_v_59 = nfv_string(ctx, "", 0);
    // src: HumanEval_10__r0__mutant.py:11 | return ''
    return nfv_v_59;
    return nfv_none(ctx);
}

nfv_value *make_palindrome(nfv_context *ctx, nfv_value *input_string) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "is_palindrome");
    nfv_scope_declare(ctx, scope, "make_palindrome");
    // src: HumanEval_10__r0__mutant.py:1 | def is_palindrome(string: str) -> bool:
    const char * nfv_args_11[] = { "string" };
    // src: HumanEval_10__r0__mutant.py:1 | def is_palindrome(string: str) -> bool:
    nfv_value *nfv_v_12 = nfv_function(ctx, nfv_is_palindrome_1, scope, nfv_args_11, 1);
    // src: HumanEval_10__r0__mutant.py:1 | def is_palindrome(string: str) -> bool:
    nfv_scope_set(ctx, scope, "is_palindrome", nfv_v_12);
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    const char * nfv_args_60[] = { "string" };
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    nfv_value *nfv_v_61 = nfv_function(ctx, nfv_make_palindrome_13, scope, nfv_args_60, 1);
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    nfv_scope_set(ctx, scope, "make_palindrome", nfv_v_61);
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "make_palindrome");
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    nfv_value * nfv_args_63[] = { input_string };
    // src: HumanEval_10__r0__mutant.py:4 | def make_palindrome(string: str) -> str:
    nfv_value *nfv_v_64 = nfv_call(ctx, nfv_v_62, nfv_args_63, 1, NULL, 0);
    return nfv_v_64;
}
