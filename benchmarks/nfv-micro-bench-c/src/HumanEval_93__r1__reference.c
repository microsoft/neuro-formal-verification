// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_encode_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_switch_case_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_vowel_change_54(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_switch_case_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "ord");
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    nfv_value *nfv_v_4 = nfv_string(ctx, "A", 1);
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    int nfv_truth_7 = 1;
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    if (nfv_truth_7) {
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value * nfv_args_10[] = { nfv_v_9 };
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_12 = nfv_le(ctx, nfv_v_6, nfv_v_11);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_truth_7 = nfv_truth(ctx, nfv_v_12);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_v_6 = nfv_v_11;
    }
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    if (nfv_truth_7) {
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_14 = nfv_string(ctx, "Z", 1);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value * nfv_args_15[] = { nfv_v_14 };
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_13, nfv_args_15, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_value *nfv_v_17 = nfv_le(ctx, nfv_v_6, nfv_v_16);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_truth_7 = nfv_truth(ctx, nfv_v_17);
        // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
        nfv_v_6 = nfv_v_16;
    }
    // src: HumanEval_93__r1__reference.py:4 | if ord('A') <= ord(ch) <= ord('Z'):
    if (nfv_truth_7) {
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "chr");
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value * nfv_args_21[] = { nfv_v_20 };
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_19, nfv_args_21, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_23 = nfv_integer(ctx, "32");
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_24 = nfv_add(ctx, nfv_v_22, nfv_v_23);
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value * nfv_args_25[] = { nfv_v_24 };
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_18, nfv_args_25, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:5 | return chr(ord(ch) + 32)
        return nfv_v_26;
    } else {
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        nfv_value *nfv_v_28 = nfv_string(ctx, "a", 1);
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        nfv_value * nfv_args_29[] = { nfv_v_28 };
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_27, nfv_args_29, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        int nfv_truth_31 = 1;
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        if (nfv_truth_31) {
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "ord");
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value * nfv_args_34[] = { nfv_v_33 };
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_32, nfv_args_34, 1, NULL, 0);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_36 = nfv_le(ctx, nfv_v_30, nfv_v_35);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_truth_31 = nfv_truth(ctx, nfv_v_36);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_v_30 = nfv_v_35;
        }
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        if (nfv_truth_31) {
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "ord");
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_38 = nfv_string(ctx, "z", 1);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value * nfv_args_39[] = { nfv_v_38 };
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_37, nfv_args_39, 1, NULL, 0);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_value *nfv_v_41 = nfv_le(ctx, nfv_v_30, nfv_v_40);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_truth_31 = nfv_truth(ctx, nfv_v_41);
            // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
            nfv_v_30 = nfv_v_40;
        }
        // src: HumanEval_93__r1__reference.py:6 | elif ord('a') <= ord(ch) <= ord('z'):
        if (nfv_truth_31) {
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "chr");
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "ord");
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value * nfv_args_45[] = { nfv_v_44 };
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_43, nfv_args_45, 1, NULL, 0);
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_47 = nfv_integer(ctx, "32");
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_48 = nfv_sub(ctx, nfv_v_46, nfv_v_47);
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value * nfv_args_49[] = { nfv_v_48 };
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            nfv_value *nfv_v_50 = nfv_call(ctx, nfv_v_42, nfv_args_49, 1, NULL, 0);
            // src: HumanEval_93__r1__reference.py:7 | return chr(ord(ch) - 32)
            return nfv_v_50;
        } else {
            // src: HumanEval_93__r1__reference.py:9 | return ch
            nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_93__r1__reference.py:9 | return ch
            return nfv_v_51;
        }
    }
    return nfv_none(ctx);
}

static nfv_value *nfv_vowel_change_54(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    int nfv_truth_56 = 1;
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    if (nfv_truth_56) {
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_57 = nfv_string(ctx, "aeiouAEIOU", 10);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_58 = nfv_notin(ctx, nfv_v_55, nfv_v_57);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_truth_56 = nfv_truth(ctx, nfv_v_58);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_v_55 = nfv_v_57;
    }
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    nfv_value *nfv_v_59 = NULL;
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    if (nfv_truth_56) {
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_60 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_v_59 = nfv_v_60;
    } else {
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_61 = nfv_scope_get(ctx, scope, "chr");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "ord");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_63 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value * nfv_args_64[] = { nfv_v_63 };
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_65 = nfv_call(ctx, nfv_v_62, nfv_args_64, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_66 = nfv_integer(ctx, "2");
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_67 = nfv_add(ctx, nfv_v_65, nfv_v_66);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value * nfv_args_68[] = { nfv_v_67 };
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_value *nfv_v_69 = nfv_call(ctx, nfv_v_61, nfv_args_68, 1, NULL, 0);
        // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
        nfv_v_59 = nfv_v_69;
    }
    // src: HumanEval_93__r1__reference.py:12 | return ch if ch not in 'aeiouAEIOU' else chr(ord(ch) + 2)
    return nfv_v_59;
    return nfv_none(ctx);
}

static nfv_value *nfv_encode_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "m");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "message");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "switch_case");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "vowel_change");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_set(ctx, scope, "message", argv[0]);
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    const char * nfv_args_52[] = { "ch" };
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    nfv_value *nfv_v_53 = nfv_function(ctx, nfv_switch_case_2, scope, nfv_args_52, 1);
    // src: HumanEval_93__r1__reference.py:3 | def switch_case(ch):
    nfv_scope_set(ctx, scope, "switch_case", nfv_v_53);
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    const char * nfv_args_70[] = { "ch" };
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    nfv_value *nfv_v_71 = nfv_function(ctx, nfv_vowel_change_54, scope, nfv_args_70, 1);
    // src: HumanEval_93__r1__reference.py:11 | def vowel_change(ch):
    nfv_scope_set(ctx, scope, "vowel_change", nfv_v_71);
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_72 = nfv_string(ctx, "", 0);
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_73 = nfv_getattr(ctx, nfv_v_72, "join");
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_74 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_75 = nfv_scope_get(ctx, scope, "switch_case");
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_76 = nfv_scope_get(ctx, scope, "message");
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value * nfv_args_77[] = { nfv_v_75, nfv_v_76 };
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_78 = nfv_call(ctx, nfv_v_74, nfv_args_77, 2, NULL, 0);
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value * nfv_args_79[] = { nfv_v_78 };
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_value *nfv_v_80 = nfv_call(ctx, nfv_v_73, nfv_args_79, 1, NULL, 0);
    // src: HumanEval_93__r1__reference.py:13 | m = ''.join(map(switch_case, message))
    nfv_scope_set(ctx, scope, "m", nfv_v_80);
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_81 = nfv_string(ctx, "", 0);
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_82 = nfv_getattr(ctx, nfv_v_81, "join");
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_83 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_84 = nfv_scope_get(ctx, scope, "vowel_change");
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_85 = nfv_scope_get(ctx, scope, "m");
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value * nfv_args_86[] = { nfv_v_84, nfv_v_85 };
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_87 = nfv_call(ctx, nfv_v_83, nfv_args_86, 2, NULL, 0);
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value * nfv_args_88[] = { nfv_v_87 };
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    nfv_value *nfv_v_89 = nfv_call(ctx, nfv_v_82, nfv_args_88, 1, NULL, 0);
    // src: HumanEval_93__r1__reference.py:14 | return ''.join(map(vowel_change, m))
    return nfv_v_89;
    return nfv_none(ctx);
}

nfv_value *encode(nfv_context *ctx, nfv_value *input_message) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "encode");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    const char * nfv_args_90[] = { "message" };
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_value *nfv_v_91 = nfv_function(ctx, nfv_encode_1, scope, nfv_args_90, 1);
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_scope_set(ctx, scope, "encode", nfv_v_91);
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_value *nfv_v_92 = nfv_scope_get(ctx, scope, "encode");
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_value * nfv_args_93[] = { input_message };
    // src: HumanEval_93__r1__reference.py:1 | def encode(message):
    nfv_value *nfv_v_94 = nfv_call(ctx, nfv_v_92, nfv_args_93, 1, NULL, 0);
    return nfv_v_94;
}
