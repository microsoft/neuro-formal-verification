// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_encrypt_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_6(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_6(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    int nfv_truth_8 = 1;
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    if (nfv_truth_8) {
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "d");
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_10 = nfv_in(ctx, nfv_v_7, nfv_v_9);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_v_7 = nfv_v_9;
    }
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value *nfv_v_11 = NULL;
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    if (nfv_truth_8) {
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "chr");
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value * nfv_args_15[] = { nfv_v_14 };
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_13, nfv_args_15, 1, NULL, 0);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_18 = nfv_string(ctx, "a", 1);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value * nfv_args_19[] = { nfv_v_18 };
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_17, nfv_args_19, 1, NULL, 0);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_21 = nfv_sub(ctx, nfv_v_16, nfv_v_20);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_22 = nfv_integer(ctx, "4");
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_23 = nfv_add(ctx, nfv_v_21, nfv_v_22);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_24 = nfv_integer(ctx, "26");
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_25 = nfv_mod(ctx, nfv_v_23, nfv_v_24);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_27 = nfv_string(ctx, "a", 1);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value * nfv_args_28[] = { nfv_v_27 };
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_26, nfv_args_28, 1, NULL, 0);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_30 = nfv_add(ctx, nfv_v_25, nfv_v_29);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value * nfv_args_31[] = { nfv_v_30 };
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_12, nfv_args_31, 1, NULL, 0);
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_v_11 = nfv_v_32;
    } else {
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
        nfv_v_11 = nfv_v_33;
    }
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    return nfv_v_11;
}

static nfv_value *nfv_encrypt_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    nfv_scope_declare(ctx, scope, "d");
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_89__r0__reference.py:2 | d = 'abcdefghijklmnopqrstuvwxyz'
    nfv_value *nfv_v_2 = nfv_string(ctx, "abcdefghijklmnopqrstuvwxyz", 26);
    // src: HumanEval_89__r0__reference.py:2 | d = 'abcdefghijklmnopqrstuvwxyz'
    nfv_scope_set(ctx, scope, "d", nfv_v_2);
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value *nfv_v_3 = nfv_string(ctx, "", 0);
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value *nfv_v_4 = nfv_getattr(ctx, nfv_v_3, "join");
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    const char * nfv_args_34[] = { "ch" };
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value *nfv_v_35 = nfv_function(ctx, nfv_lambda_6, scope, nfv_args_34, 1);
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value * nfv_args_37[] = { nfv_v_35, nfv_v_36 };
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_5, nfv_args_37, 2, NULL, 0);
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value * nfv_args_39[] = { nfv_v_38 };
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_4, nfv_args_39, 1, NULL, 0);
    // src: HumanEval_89__r0__reference.py:3 | return ''.join(map(lambda ch: chr((ord(ch) - ord('a') + 4) % 26 + ord('a')) if ch in d else ch, s))
    return nfv_v_40;
    return nfv_none(ctx);
}

nfv_value *encrypt(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "encrypt");
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    const char * nfv_args_41[] = { "s" };
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    nfv_value *nfv_v_42 = nfv_function(ctx, nfv_encrypt_1, scope, nfv_args_41, 1);
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    nfv_scope_set(ctx, scope, "encrypt", nfv_v_42);
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "encrypt");
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    nfv_value * nfv_args_44[] = { input_s };
    // src: HumanEval_89__r0__reference.py:1 | def encrypt(s):
    nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_43, nfv_args_44, 1, NULL, 0);
    return nfv_v_45;
}
