// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_encrypt_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_encrypt_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_scope_declare(ctx, scope, "alphabet");
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_scope_declare(ctx, scope, "encrypted_alphabet");
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_scope_declare(ctx, scope, "encrypted_letter");
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_scope_declare(ctx, scope, "letter");
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_89__r0__mutant.py:2 | encrypted_alphabet = {}
    nfv_value *nfv_v_2 = nfv_dict(ctx);
    // src: HumanEval_89__r0__mutant.py:2 | encrypted_alphabet = {}
    nfv_scope_set(ctx, scope, "encrypted_alphabet", nfv_v_2);
    // src: HumanEval_89__r0__mutant.py:3 | alphabet = 'abcdefghijklmnopqrstuvwxyz'
    nfv_value *nfv_v_3 = nfv_string(ctx, "abcdefghijklmnopqrstuvwxyz", 26);
    // src: HumanEval_89__r0__mutant.py:3 | alphabet = 'abcdefghijklmnopqrstuvwxyz'
    nfv_scope_set(ctx, scope, "alphabet", nfv_v_3);
    // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "alphabet");
    // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_5, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
    nfv_value * nfv_args_9[] = { nfv_v_8 };
    // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
    nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_4, nfv_args_9, 1, NULL, 0);
    // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_10);
    // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
    while (1) {
        // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
        if (nfv_v_12 == NULL) break;
        // src: HumanEval_89__r0__mutant.py:4 | for i in range(len(alphabet)):
        nfv_scope_set(ctx, scope, "i", nfv_v_12);
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "alphabet");
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_15 = nfv_integer(ctx, "2");
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_17 = nfv_integer(ctx, "2");
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_18 = nfv_pow(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_19 = nfv_mul(ctx, nfv_v_15, nfv_v_18);
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_20 = nfv_add(ctx, nfv_v_14, nfv_v_19);
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_21 = nfv_integer(ctx, "26");
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_22 = nfv_mod(ctx, nfv_v_20, nfv_v_21);
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_value *nfv_v_23 = nfv_getitem(ctx, nfv_v_13, nfv_v_22);
        // src: HumanEval_89__r0__mutant.py:5 | encrypted_letter = alphabet[(i + 2 * i ** 2) % 26]
        nfv_scope_set(ctx, scope, "encrypted_letter", nfv_v_23);
        // src: HumanEval_89__r0__mutant.py:6 | encrypted_alphabet[alphabet[i]] = encrypted_letter
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "encrypted_letter");
        // src: HumanEval_89__r0__mutant.py:6 | encrypted_alphabet[alphabet[i]] = encrypted_letter
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "encrypted_alphabet");
        // src: HumanEval_89__r0__mutant.py:6 | encrypted_alphabet[alphabet[i]] = encrypted_letter
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "alphabet");
        // src: HumanEval_89__r0__mutant.py:6 | encrypted_alphabet[alphabet[i]] = encrypted_letter
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_89__r0__mutant.py:6 | encrypted_alphabet[alphabet[i]] = encrypted_letter
        nfv_value *nfv_v_28 = nfv_getitem(ctx, nfv_v_26, nfv_v_27);
        // src: HumanEval_89__r0__mutant.py:6 | encrypted_alphabet[alphabet[i]] = encrypted_letter
        nfv_setitem(ctx, nfv_v_25, nfv_v_28, nfv_v_24);
    }
    // src: HumanEval_89__r0__mutant.py:7 | result = ''
    nfv_value *nfv_v_29 = nfv_string(ctx, "", 0);
    // src: HumanEval_89__r0__mutant.py:7 | result = ''
    nfv_scope_set(ctx, scope, "result", nfv_v_29);
    // src: HumanEval_89__r0__mutant.py:8 | for letter in s:
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_89__r0__mutant.py:8 | for letter in s:
    nfv_value *nfv_v_31 = nfv_iter(ctx, nfv_v_30);
    // src: HumanEval_89__r0__mutant.py:8 | for letter in s:
    while (1) {
        // src: HumanEval_89__r0__mutant.py:8 | for letter in s:
        nfv_value *nfv_v_32 = nfv_next(ctx, nfv_v_31);
        // src: HumanEval_89__r0__mutant.py:8 | for letter in s:
        if (nfv_v_32 == NULL) break;
        // src: HumanEval_89__r0__mutant.py:8 | for letter in s:
        nfv_scope_set(ctx, scope, "letter", nfv_v_32);
        // src: HumanEval_89__r0__mutant.py:9 | if letter in encrypted_alphabet:
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "letter");
        // src: HumanEval_89__r0__mutant.py:9 | if letter in encrypted_alphabet:
        int nfv_truth_34 = 1;
        // src: HumanEval_89__r0__mutant.py:9 | if letter in encrypted_alphabet:
        if (nfv_truth_34) {
            // src: HumanEval_89__r0__mutant.py:9 | if letter in encrypted_alphabet:
            nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "encrypted_alphabet");
            // src: HumanEval_89__r0__mutant.py:9 | if letter in encrypted_alphabet:
            nfv_value *nfv_v_36 = nfv_in(ctx, nfv_v_33, nfv_v_35);
            // src: HumanEval_89__r0__mutant.py:9 | if letter in encrypted_alphabet:
            nfv_truth_34 = nfv_truth(ctx, nfv_v_36);
            // src: HumanEval_89__r0__mutant.py:9 | if letter in encrypted_alphabet:
            nfv_v_33 = nfv_v_35;
        }
        // src: HumanEval_89__r0__mutant.py:9 | if letter in encrypted_alphabet:
        if (nfv_truth_34) {
            // src: HumanEval_89__r0__mutant.py:10 | result += encrypted_alphabet[letter]
            nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_89__r0__mutant.py:10 | result += encrypted_alphabet[letter]
            nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "encrypted_alphabet");
            // src: HumanEval_89__r0__mutant.py:10 | result += encrypted_alphabet[letter]
            nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "letter");
            // src: HumanEval_89__r0__mutant.py:10 | result += encrypted_alphabet[letter]
            nfv_value *nfv_v_40 = nfv_getitem(ctx, nfv_v_38, nfv_v_39);
            // src: HumanEval_89__r0__mutant.py:10 | result += encrypted_alphabet[letter]
            nfv_value *nfv_v_41 = nfv_iadd(ctx, nfv_v_37, nfv_v_40);
            // src: HumanEval_89__r0__mutant.py:10 | result += encrypted_alphabet[letter]
            nfv_scope_set(ctx, scope, "result", nfv_v_41);
        }
    }
    // src: HumanEval_89__r0__mutant.py:11 | return result
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_89__r0__mutant.py:11 | return result
    return nfv_v_42;
    return nfv_none(ctx);
}

nfv_value *encrypt(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "encrypt");
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    const char * nfv_args_43[] = { "s" };
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_value *nfv_v_44 = nfv_function(ctx, nfv_encrypt_1, scope, nfv_args_43, 1);
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_scope_set(ctx, scope, "encrypt", nfv_v_44);
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "encrypt");
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_value * nfv_args_46[] = { input_s };
    // src: HumanEval_89__r0__mutant.py:1 | def encrypt(s):
    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_45, nfv_args_46, 1, NULL, 0);
    return nfv_v_47;
}
