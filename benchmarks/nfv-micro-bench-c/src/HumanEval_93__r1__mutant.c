// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_encode_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_encode_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "encoded_message");
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "letter");
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "letter_index");
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "message");
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_scope_declare(ctx, scope, "vowels");
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_scope_set(ctx, scope, "message", argv[0]);
    // src: HumanEval_93__r1__mutant.py:2 | encoded_message = ''
    nfv_value *nfv_v_2 = nfv_string(ctx, "", 0);
    // src: HumanEval_93__r1__mutant.py:2 | encoded_message = ''
    nfv_scope_set(ctx, scope, "encoded_message", nfv_v_2);
    // src: HumanEval_93__r1__mutant.py:3 | vowels = 'aeiouAEIOU'
    nfv_value *nfv_v_3 = nfv_string(ctx, "aeiouAEIOU", 10);
    // src: HumanEval_93__r1__mutant.py:3 | vowels = 'aeiouAEIOU'
    nfv_scope_set(ctx, scope, "vowels", nfv_v_3);
    // src: HumanEval_93__r1__mutant.py:4 | for letter in message:
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "message");
    // src: HumanEval_93__r1__mutant.py:4 | for letter in message:
    nfv_value *nfv_v_5 = nfv_iter(ctx, nfv_v_4);
    // src: HumanEval_93__r1__mutant.py:4 | for letter in message:
    while (1) {
        // src: HumanEval_93__r1__mutant.py:4 | for letter in message:
        nfv_value *nfv_v_6 = nfv_next(ctx, nfv_v_5);
        // src: HumanEval_93__r1__mutant.py:4 | for letter in message:
        if (nfv_v_6 == NULL) break;
        // src: HumanEval_93__r1__mutant.py:4 | for letter in message:
        nfv_scope_set(ctx, scope, "letter", nfv_v_6);
        // src: HumanEval_93__r1__mutant.py:5 | if letter.isalpha():
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "letter");
        // src: HumanEval_93__r1__mutant.py:5 | if letter.isalpha():
        nfv_value *nfv_v_8 = nfv_getattr(ctx, nfv_v_7, "isalpha");
        // src: HumanEval_93__r1__mutant.py:5 | if letter.isalpha():
        nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_8, NULL, 0, NULL, 0);
        // src: HumanEval_93__r1__mutant.py:5 | if letter.isalpha():
        int nfv_truth_10 = nfv_truth(ctx, nfv_v_9);
        // src: HumanEval_93__r1__mutant.py:5 | if letter.isalpha():
        if (nfv_truth_10) {
            // src: HumanEval_93__r1__mutant.py:6 | if letter.isupper():
            nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "letter");
            // src: HumanEval_93__r1__mutant.py:6 | if letter.isupper():
            nfv_value *nfv_v_12 = nfv_getattr(ctx, nfv_v_11, "isupper");
            // src: HumanEval_93__r1__mutant.py:6 | if letter.isupper():
            nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_12, NULL, 0, NULL, 0);
            // src: HumanEval_93__r1__mutant.py:6 | if letter.isupper():
            int nfv_truth_14 = nfv_truth(ctx, nfv_v_13);
            // src: HumanEval_93__r1__mutant.py:6 | if letter.isupper():
            if (nfv_truth_14) {
                // src: HumanEval_93__r1__mutant.py:7 | encoded_message += letter.lower()
                nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "encoded_message");
                // src: HumanEval_93__r1__mutant.py:7 | encoded_message += letter.lower()
                nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "letter");
                // src: HumanEval_93__r1__mutant.py:7 | encoded_message += letter.lower()
                nfv_value *nfv_v_17 = nfv_getattr(ctx, nfv_v_16, "lower");
                // src: HumanEval_93__r1__mutant.py:7 | encoded_message += letter.lower()
                nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_17, NULL, 0, NULL, 0);
                // src: HumanEval_93__r1__mutant.py:7 | encoded_message += letter.lower()
                nfv_value *nfv_v_19 = nfv_iadd(ctx, nfv_v_15, nfv_v_18);
                // src: HumanEval_93__r1__mutant.py:7 | encoded_message += letter.lower()
                nfv_scope_set(ctx, scope, "encoded_message", nfv_v_19);
            } else {
                // src: HumanEval_93__r1__mutant.py:9 | encoded_message += letter.upper()
                nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "encoded_message");
                // src: HumanEval_93__r1__mutant.py:9 | encoded_message += letter.upper()
                nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "letter");
                // src: HumanEval_93__r1__mutant.py:9 | encoded_message += letter.upper()
                nfv_value *nfv_v_22 = nfv_getattr(ctx, nfv_v_21, "upper");
                // src: HumanEval_93__r1__mutant.py:9 | encoded_message += letter.upper()
                nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_22, NULL, 0, NULL, 0);
                // src: HumanEval_93__r1__mutant.py:9 | encoded_message += letter.upper()
                nfv_value *nfv_v_24 = nfv_iadd(ctx, nfv_v_20, nfv_v_23);
                // src: HumanEval_93__r1__mutant.py:9 | encoded_message += letter.upper()
                nfv_scope_set(ctx, scope, "encoded_message", nfv_v_24);
            }
        } else {
            // src: HumanEval_93__r1__mutant.py:11 | encoded_message += letter
            nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "encoded_message");
            // src: HumanEval_93__r1__mutant.py:11 | encoded_message += letter
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "letter");
            // src: HumanEval_93__r1__mutant.py:11 | encoded_message += letter
            nfv_value *nfv_v_27 = nfv_iadd(ctx, nfv_v_25, nfv_v_26);
            // src: HumanEval_93__r1__mutant.py:11 | encoded_message += letter
            nfv_scope_set(ctx, scope, "encoded_message", nfv_v_27);
        }
        // src: HumanEval_93__r1__mutant.py:12 | if letter in vowels:
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "letter");
        // src: HumanEval_93__r1__mutant.py:12 | if letter in vowels:
        int nfv_truth_29 = 1;
        // src: HumanEval_93__r1__mutant.py:12 | if letter in vowels:
        if (nfv_truth_29) {
            // src: HumanEval_93__r1__mutant.py:12 | if letter in vowels:
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "vowels");
            // src: HumanEval_93__r1__mutant.py:12 | if letter in vowels:
            nfv_value *nfv_v_31 = nfv_in(ctx, nfv_v_28, nfv_v_30);
            // src: HumanEval_93__r1__mutant.py:12 | if letter in vowels:
            nfv_truth_29 = nfv_truth(ctx, nfv_v_31);
            // src: HumanEval_93__r1__mutant.py:12 | if letter in vowels:
            nfv_v_28 = nfv_v_30;
        }
        // src: HumanEval_93__r1__mutant.py:12 | if letter in vowels:
        if (nfv_truth_29) {
            // src: HumanEval_93__r1__mutant.py:13 | letter_index = ord(letter)
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "ord");
            // src: HumanEval_93__r1__mutant.py:13 | letter_index = ord(letter)
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "letter");
            // src: HumanEval_93__r1__mutant.py:13 | letter_index = ord(letter)
            nfv_value * nfv_args_34[] = { nfv_v_33 };
            // src: HumanEval_93__r1__mutant.py:13 | letter_index = ord(letter)
            nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_32, nfv_args_34, 1, NULL, 0);
            // src: HumanEval_93__r1__mutant.py:13 | letter_index = ord(letter)
            nfv_scope_set(ctx, scope, "letter_index", nfv_v_35);
            // src: HumanEval_93__r1__mutant.py:14 | if letter_index == 89:
            nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "letter_index");
            // src: HumanEval_93__r1__mutant.py:14 | if letter_index == 89:
            int nfv_truth_37 = 1;
            // src: HumanEval_93__r1__mutant.py:14 | if letter_index == 89:
            if (nfv_truth_37) {
                // src: HumanEval_93__r1__mutant.py:14 | if letter_index == 89:
                nfv_value *nfv_v_38 = nfv_integer(ctx, "89");
                // src: HumanEval_93__r1__mutant.py:14 | if letter_index == 89:
                nfv_value *nfv_v_39 = nfv_eq(ctx, nfv_v_36, nfv_v_38);
                // src: HumanEval_93__r1__mutant.py:14 | if letter_index == 89:
                nfv_truth_37 = nfv_truth(ctx, nfv_v_39);
                // src: HumanEval_93__r1__mutant.py:14 | if letter_index == 89:
                nfv_v_36 = nfv_v_38;
            }
            // src: HumanEval_93__r1__mutant.py:14 | if letter_index == 89:
            if (nfv_truth_37) {
                // src: HumanEval_93__r1__mutant.py:15 | encoded_message += 'A'
                nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "encoded_message");
                // src: HumanEval_93__r1__mutant.py:15 | encoded_message += 'A'
                nfv_value *nfv_v_41 = nfv_string(ctx, "A", 1);
                // src: HumanEval_93__r1__mutant.py:15 | encoded_message += 'A'
                nfv_value *nfv_v_42 = nfv_iadd(ctx, nfv_v_40, nfv_v_41);
                // src: HumanEval_93__r1__mutant.py:15 | encoded_message += 'A'
                nfv_scope_set(ctx, scope, "encoded_message", nfv_v_42);
            } else {
                // src: HumanEval_93__r1__mutant.py:16 | elif letter_index == 121:
                nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "letter_index");
                // src: HumanEval_93__r1__mutant.py:16 | elif letter_index == 121:
                int nfv_truth_44 = 1;
                // src: HumanEval_93__r1__mutant.py:16 | elif letter_index == 121:
                if (nfv_truth_44) {
                    // src: HumanEval_93__r1__mutant.py:16 | elif letter_index == 121:
                    nfv_value *nfv_v_45 = nfv_integer(ctx, "121");
                    // src: HumanEval_93__r1__mutant.py:16 | elif letter_index == 121:
                    nfv_value *nfv_v_46 = nfv_eq(ctx, nfv_v_43, nfv_v_45);
                    // src: HumanEval_93__r1__mutant.py:16 | elif letter_index == 121:
                    nfv_truth_44 = nfv_truth(ctx, nfv_v_46);
                    // src: HumanEval_93__r1__mutant.py:16 | elif letter_index == 121:
                    nfv_v_43 = nfv_v_45;
                }
                // src: HumanEval_93__r1__mutant.py:16 | elif letter_index == 121:
                if (nfv_truth_44) {
                    // src: HumanEval_93__r1__mutant.py:17 | encoded_message += 'a'
                    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "encoded_message");
                    // src: HumanEval_93__r1__mutant.py:17 | encoded_message += 'a'
                    nfv_value *nfv_v_48 = nfv_string(ctx, "a", 1);
                    // src: HumanEval_93__r1__mutant.py:17 | encoded_message += 'a'
                    nfv_value *nfv_v_49 = nfv_iadd(ctx, nfv_v_47, nfv_v_48);
                    // src: HumanEval_93__r1__mutant.py:17 | encoded_message += 'a'
                    nfv_scope_set(ctx, scope, "encoded_message", nfv_v_49);
                } else {
                    // src: HumanEval_93__r1__mutant.py:19 | encoded_message += chr(letter_index + 2)
                    nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "encoded_message");
                    // src: HumanEval_93__r1__mutant.py:19 | encoded_message += chr(letter_index + 2)
                    nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "chr");
                    // src: HumanEval_93__r1__mutant.py:19 | encoded_message += chr(letter_index + 2)
                    nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "letter_index");
                    // src: HumanEval_93__r1__mutant.py:19 | encoded_message += chr(letter_index + 2)
                    nfv_value *nfv_v_53 = nfv_integer(ctx, "2");
                    // src: HumanEval_93__r1__mutant.py:19 | encoded_message += chr(letter_index + 2)
                    nfv_value *nfv_v_54 = nfv_add(ctx, nfv_v_52, nfv_v_53);
                    // src: HumanEval_93__r1__mutant.py:19 | encoded_message += chr(letter_index + 2)
                    nfv_value * nfv_args_55[] = { nfv_v_54 };
                    // src: HumanEval_93__r1__mutant.py:19 | encoded_message += chr(letter_index + 2)
                    nfv_value *nfv_v_56 = nfv_call(ctx, nfv_v_51, nfv_args_55, 1, NULL, 0);
                    // src: HumanEval_93__r1__mutant.py:19 | encoded_message += chr(letter_index + 2)
                    nfv_value *nfv_v_57 = nfv_iadd(ctx, nfv_v_50, nfv_v_56);
                    // src: HumanEval_93__r1__mutant.py:19 | encoded_message += chr(letter_index + 2)
                    nfv_scope_set(ctx, scope, "encoded_message", nfv_v_57);
                }
            }
        }
    }
    // src: HumanEval_93__r1__mutant.py:20 | return encoded_message
    nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "encoded_message");
    // src: HumanEval_93__r1__mutant.py:20 | return encoded_message
    return nfv_v_58;
    return nfv_none(ctx);
}

nfv_value *encode(nfv_context *ctx, nfv_value *input_message) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "encode");
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    const char * nfv_args_59[] = { "message" };
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_value *nfv_v_60 = nfv_function(ctx, nfv_encode_1, scope, nfv_args_59, 1);
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_scope_set(ctx, scope, "encode", nfv_v_60);
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_value *nfv_v_61 = nfv_scope_get(ctx, scope, "encode");
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_value * nfv_args_62[] = { input_message };
    // src: HumanEval_93__r1__mutant.py:1 | def encode(message):
    nfv_value *nfv_v_63 = nfv_call(ctx, nfv_v_61, nfv_args_62, 1, NULL, 0);
    return nfv_v_63;
}
