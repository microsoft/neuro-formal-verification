// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_reverse_delete_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_reverse_delete_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_scope_declare(ctx, scope, "char");
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_scope_declare(ctx, scope, "is_palindrome");
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_scope_set(ctx, scope, "c", argv[1]);
    // src: HumanEval_112__r0__mutant.py:2 | for char in c:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_112__r0__mutant.py:2 | for char in c:
    nfv_value *nfv_v_3 = nfv_iter(ctx, nfv_v_2);
    // src: HumanEval_112__r0__mutant.py:2 | for char in c:
    while (1) {
        // src: HumanEval_112__r0__mutant.py:2 | for char in c:
        nfv_value *nfv_v_4 = nfv_next(ctx, nfv_v_3);
        // src: HumanEval_112__r0__mutant.py:2 | for char in c:
        if (nfv_v_4 == NULL) break;
        // src: HumanEval_112__r0__mutant.py:2 | for char in c:
        nfv_scope_set(ctx, scope, "char", nfv_v_4);
        // src: HumanEval_112__r0__mutant.py:3 | s = s.replace(char, '')
        nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_112__r0__mutant.py:3 | s = s.replace(char, '')
        nfv_value *nfv_v_6 = nfv_getattr(ctx, nfv_v_5, "replace");
        // src: HumanEval_112__r0__mutant.py:3 | s = s.replace(char, '')
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "char");
        // src: HumanEval_112__r0__mutant.py:3 | s = s.replace(char, '')
        nfv_value *nfv_v_8 = nfv_string(ctx, "", 0);
        // src: HumanEval_112__r0__mutant.py:3 | s = s.replace(char, '')
        nfv_value * nfv_args_9[] = { nfv_v_7, nfv_v_8 };
        // src: HumanEval_112__r0__mutant.py:3 | s = s.replace(char, '')
        nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_6, nfv_args_9, 2, NULL, 0);
        // src: HumanEval_112__r0__mutant.py:3 | s = s.replace(char, '')
        nfv_scope_set(ctx, scope, "s", nfv_v_10);
    }
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_value *nfv_v_12 = NULL;
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_value *nfv_v_14 = nfv_none(ctx);
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_value *nfv_v_15 = nfv_none(ctx);
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_value *nfv_v_17 = nfv_neg(ctx, nfv_v_16);
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_value *nfv_v_18 = nfv_slice(ctx, nfv_v_14, nfv_v_15, nfv_v_17);
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_value *nfv_v_19 = nfv_getitem(ctx, nfv_v_13, nfv_v_18);
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_v_12 = nfv_eq(ctx, nfv_v_11, nfv_v_19);
    // src: HumanEval_112__r0__mutant.py:4 | is_palindrome = s == s[::-1]
    nfv_scope_set(ctx, scope, "is_palindrome", nfv_v_12);
    // src: HumanEval_112__r0__mutant.py:5 | return (s, not is_palindrome)
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_112__r0__mutant.py:5 | return (s, not is_palindrome)
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "is_palindrome");
    // src: HumanEval_112__r0__mutant.py:5 | return (s, not is_palindrome)
    nfv_value *nfv_v_22 = nfv_not(ctx, nfv_v_21);
    // src: HumanEval_112__r0__mutant.py:5 | return (s, not is_palindrome)
    nfv_value * nfv_args_23[] = { nfv_v_20, nfv_v_22 };
    // src: HumanEval_112__r0__mutant.py:5 | return (s, not is_palindrome)
    nfv_value *nfv_v_24 = nfv_tuple(ctx, nfv_args_23, 2);
    // src: HumanEval_112__r0__mutant.py:5 | return (s, not is_palindrome)
    return nfv_v_24;
    return nfv_none(ctx);
}

nfv_value *reverse_delete(nfv_context *ctx, nfv_value *input_s, nfv_value *input_c) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "reverse_delete");
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    const char * nfv_args_25[] = { "s", "c" };
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_value *nfv_v_26 = nfv_function(ctx, nfv_reverse_delete_1, scope, nfv_args_25, 2);
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_scope_set(ctx, scope, "reverse_delete", nfv_v_26);
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "reverse_delete");
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_value * nfv_args_28[] = { input_s, input_c };
    // src: HumanEval_112__r0__mutant.py:1 | def reverse_delete(s, c):
    nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_27, nfv_args_28, 2, NULL, 0);
    return nfv_v_29;
}
