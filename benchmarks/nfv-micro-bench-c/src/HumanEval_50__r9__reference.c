// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_encode_shift_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_decode_shift_34(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_encode_shift_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_50__r9__reference.py:1 | def encode_shift(s: str):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_50__r9__reference.py:1 | def encode_shift(s: str):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_50__r9__reference.py:1 | def encode_shift(s: str):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_2 = nfv_string(ctx, "", 0);
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "join");
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    nfv_scope *nfv_scope_5 = nfv_scope_child(ctx, scope);
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    nfv_scope_declare(ctx, nfv_scope_5, "ch");
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_6 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_7 = nfv_iter(ctx, nfv_v_4);
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    while (1) {
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_8 = nfv_next(ctx, nfv_v_7);
        if (nfv_v_8 == NULL) break;
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_scope_set(ctx, nfv_scope_5, "ch", nfv_v_8);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, nfv_scope_5, "chr");
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, nfv_scope_5, "ord");
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, nfv_scope_5, "ch");
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value * nfv_args_12[] = { nfv_v_11 };
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_10, nfv_args_12, 1, NULL, 0);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_14 = nfv_integer(ctx, "5");
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_15 = nfv_add(ctx, nfv_v_13, nfv_v_14);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, nfv_scope_5, "ord");
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_17 = nfv_string(ctx, "a", 1);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value * nfv_args_18[] = { nfv_v_17 };
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_16, nfv_args_18, 1, NULL, 0);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_20 = nfv_sub(ctx, nfv_v_15, nfv_v_19);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_21 = nfv_integer(ctx, "26");
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_22 = nfv_mod(ctx, nfv_v_20, nfv_v_21);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, nfv_scope_5, "ord");
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_24 = nfv_string(ctx, "a", 1);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value * nfv_args_25[] = { nfv_v_24 };
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_23, nfv_args_25, 1, NULL, 0);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_27 = nfv_add(ctx, nfv_v_22, nfv_v_26);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value * nfv_args_28[] = { nfv_v_27 };
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_9, nfv_args_28, 1, NULL, 0);
        // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
        nfv_list_append(ctx, nfv_v_6, nfv_v_29);
    }
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    nfv_value * nfv_args_30[] = { nfv_v_6 };
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_3, nfv_args_30, 1, NULL, 0);
    // src: HumanEval_50__r9__reference.py:2 | return ''.join([chr((ord(ch) + 5 - ord('a')) % 26 + ord('a')) for ch in s])
    return nfv_v_31;
    return nfv_none(ctx);
}

static nfv_value *nfv_decode_shift_34(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_50__r9__reference.py:4 | def decode_shift(s: str):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_50__r9__reference.py:4 | def decode_shift(s: str):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_50__r9__reference.py:4 | def decode_shift(s: str):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_35 = nfv_string(ctx, "", 0);
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_36 = nfv_getattr(ctx, nfv_v_35, "join");
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    nfv_scope *nfv_scope_38 = nfv_scope_child(ctx, scope);
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    nfv_scope_declare(ctx, nfv_scope_38, "ch");
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_39 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_40 = nfv_iter(ctx, nfv_v_37);
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    while (1) {
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_41 = nfv_next(ctx, nfv_v_40);
        if (nfv_v_41 == NULL) break;
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_scope_set(ctx, nfv_scope_38, "ch", nfv_v_41);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_42 = nfv_scope_get(ctx, nfv_scope_38, "chr");
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, nfv_scope_38, "ord");
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_44 = nfv_scope_get(ctx, nfv_scope_38, "ch");
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value * nfv_args_45[] = { nfv_v_44 };
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_43, nfv_args_45, 1, NULL, 0);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, nfv_scope_38, "ord");
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_48 = nfv_string(ctx, "a", 1);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value * nfv_args_49[] = { nfv_v_48 };
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_50 = nfv_call(ctx, nfv_v_47, nfv_args_49, 1, NULL, 0);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_51 = nfv_sub(ctx, nfv_v_46, nfv_v_50);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_52 = nfv_integer(ctx, "5");
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_53 = nfv_sub(ctx, nfv_v_51, nfv_v_52);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_54 = nfv_integer(ctx, "26");
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_55 = nfv_add(ctx, nfv_v_53, nfv_v_54);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_56 = nfv_integer(ctx, "26");
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_57 = nfv_mod(ctx, nfv_v_55, nfv_v_56);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_58 = nfv_scope_get(ctx, nfv_scope_38, "ord");
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_59 = nfv_string(ctx, "a", 1);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value * nfv_args_60[] = { nfv_v_59 };
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_61 = nfv_call(ctx, nfv_v_58, nfv_args_60, 1, NULL, 0);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_62 = nfv_add(ctx, nfv_v_57, nfv_v_61);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value * nfv_args_63[] = { nfv_v_62 };
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_value *nfv_v_64 = nfv_call(ctx, nfv_v_42, nfv_args_63, 1, NULL, 0);
        // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
        nfv_list_append(ctx, nfv_v_39, nfv_v_64);
    }
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    nfv_value * nfv_args_65[] = { nfv_v_39 };
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    nfv_value *nfv_v_66 = nfv_call(ctx, nfv_v_36, nfv_args_65, 1, NULL, 0);
    // src: HumanEval_50__r9__reference.py:5 | return ''.join([chr((ord(ch) - ord('a') - 5 + 26) % 26 + ord('a')) for ch in s])
    return nfv_v_66;
    return nfv_none(ctx);
}

nfv_value *decode_shift(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "decode_shift");
    nfv_scope_declare(ctx, scope, "encode_shift");
    // src: HumanEval_50__r9__reference.py:1 | def encode_shift(s: str):
    const char * nfv_args_32[] = { "s" };
    // src: HumanEval_50__r9__reference.py:1 | def encode_shift(s: str):
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_encode_shift_1, scope, nfv_args_32, 1);
    // src: HumanEval_50__r9__reference.py:1 | def encode_shift(s: str):
    nfv_scope_set(ctx, scope, "encode_shift", nfv_v_33);
    // src: HumanEval_50__r9__reference.py:4 | def decode_shift(s: str):
    const char * nfv_args_67[] = { "s" };
    // src: HumanEval_50__r9__reference.py:4 | def decode_shift(s: str):
    nfv_value *nfv_v_68 = nfv_function(ctx, nfv_decode_shift_34, scope, nfv_args_67, 1);
    // src: HumanEval_50__r9__reference.py:4 | def decode_shift(s: str):
    nfv_scope_set(ctx, scope, "decode_shift", nfv_v_68);
    // src: HumanEval_50__r9__reference.py:4 | def decode_shift(s: str):
    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "decode_shift");
    // src: HumanEval_50__r9__reference.py:4 | def decode_shift(s: str):
    nfv_value * nfv_args_70[] = { input_s };
    // src: HumanEval_50__r9__reference.py:4 | def decode_shift(s: str):
    nfv_value *nfv_v_71 = nfv_call(ctx, nfv_v_69, nfv_args_70, 1, NULL, 0);
    return nfv_v_71;
}
