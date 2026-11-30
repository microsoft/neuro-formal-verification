// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_get_closest_vowel_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_get_closest_vowel_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_scope_declare(ctx, scope, "consonants");
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_scope_declare(ctx, scope, "flag");
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_scope_declare(ctx, scope, "vowels");
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_scope_declare(ctx, scope, "word");
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_scope_set(ctx, scope, "word", argv[0]);
    // src: HumanEval_118__r7__mutant.py:2 | vowels = set('AEIOUaeiou')
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "set");
    // src: HumanEval_118__r7__mutant.py:2 | vowels = set('AEIOUaeiou')
    nfv_value *nfv_v_3 = nfv_string(ctx, "AEIOUaeiou", 10);
    // src: HumanEval_118__r7__mutant.py:2 | vowels = set('AEIOUaeiou')
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_118__r7__mutant.py:2 | vowels = set('AEIOUaeiou')
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_118__r7__mutant.py:2 | vowels = set('AEIOUaeiou')
    nfv_scope_set(ctx, scope, "vowels", nfv_v_5);
    // src: HumanEval_118__r7__mutant.py:3 | consonants = set('BCDFGHJKLMNPQRSTVWXYZbcdfghjklmnpqrstvwxyz')
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "set");
    // src: HumanEval_118__r7__mutant.py:3 | consonants = set('BCDFGHJKLMNPQRSTVWXYZbcdfghjklmnpqrstvwxyz')
    nfv_value *nfv_v_7 = nfv_string(ctx, "BCDFGHJKLMNPQRSTVWXYZbcdfghjklmnpqrstvwxyz", 42);
    // src: HumanEval_118__r7__mutant.py:3 | consonants = set('BCDFGHJKLMNPQRSTVWXYZbcdfghjklmnpqrstvwxyz')
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_118__r7__mutant.py:3 | consonants = set('BCDFGHJKLMNPQRSTVWXYZbcdfghjklmnpqrstvwxyz')
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_118__r7__mutant.py:3 | consonants = set('BCDFGHJKLMNPQRSTVWXYZbcdfghjklmnpqrstvwxyz')
    nfv_scope_set(ctx, scope, "consonants", nfv_v_9);
    // src: HumanEval_118__r7__mutant.py:4 | flag = False
    nfv_value *nfv_v_10 = nfv_bool(ctx, 0);
    // src: HumanEval_118__r7__mutant.py:4 | flag = False
    nfv_scope_set(ctx, scope, "flag", nfv_v_10);
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "word");
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value * nfv_args_14[] = { nfv_v_13 };
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_12, nfv_args_14, 1, NULL, 0);
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_16 = nfv_integer(ctx, "2");
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_17 = nfv_sub(ctx, nfv_v_15, nfv_v_16);
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_18 = nfv_integer(ctx, "0");
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_19 = nfv_integer(ctx, "1");
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_20 = nfv_neg(ctx, nfv_v_19);
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value * nfv_args_21[] = { nfv_v_17, nfv_v_18, nfv_v_20 };
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_11, nfv_args_21, 3, NULL, 0);
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_23 = nfv_iter(ctx, nfv_v_22);
    // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
    while (1) {
        // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
        nfv_value *nfv_v_24 = nfv_next(ctx, nfv_v_23);
        // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
        if (nfv_v_24 == NULL) break;
        // src: HumanEval_118__r7__mutant.py:5 | for i in range(len(word) - 2, 0, -1):
        nfv_scope_set(ctx, scope, "i", nfv_v_24);
        // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
        nfv_value *nfv_v_27 = nfv_getitem(ctx, nfv_v_25, nfv_v_26);
        // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
        int nfv_truth_28 = 1;
        // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
        if (nfv_truth_28) {
            // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
            nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "vowels");
            // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
            nfv_value *nfv_v_30 = nfv_in(ctx, nfv_v_27, nfv_v_29);
            // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
            nfv_truth_28 = nfv_truth(ctx, nfv_v_30);
            // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
            nfv_v_27 = nfv_v_29;
        }
        // src: HumanEval_118__r7__mutant.py:6 | if word[i] in vowels:
        if (nfv_truth_28) {
            // src: HumanEval_118__r7__mutant.py:7 | flag = True
            nfv_value *nfv_v_31 = nfv_bool(ctx, 1);
            // src: HumanEval_118__r7__mutant.py:7 | flag = True
            nfv_scope_set(ctx, scope, "flag", nfv_v_31);
        } else {
            // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
            nfv_value *nfv_v_34 = nfv_getitem(ctx, nfv_v_32, nfv_v_33);
            // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
            int nfv_truth_35 = 1;
            // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
            if (nfv_truth_35) {
                // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
                nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "consonants");
                // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
                nfv_value *nfv_v_37 = nfv_in(ctx, nfv_v_34, nfv_v_36);
                // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
                nfv_truth_35 = nfv_truth(ctx, nfv_v_37);
                // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
                nfv_v_34 = nfv_v_36;
            }
            // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
            int nfv_truth_38 = nfv_truth_35;
            // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
            if (nfv_truth_38) {
                // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
                nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "flag");
                // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
                int nfv_truth_40 = nfv_truth(ctx, nfv_v_39);
                // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
                nfv_truth_38 = nfv_truth_40;
            }
            // src: HumanEval_118__r7__mutant.py:8 | elif word[i] in consonants and flag:
            if (nfv_truth_38) {
                // src: HumanEval_118__r7__mutant.py:9 | return word[i]
                nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "word");
                // src: HumanEval_118__r7__mutant.py:9 | return word[i]
                nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_118__r7__mutant.py:9 | return word[i]
                nfv_value *nfv_v_43 = nfv_getitem(ctx, nfv_v_41, nfv_v_42);
                // src: HumanEval_118__r7__mutant.py:9 | return word[i]
                return nfv_v_43;
            }
        }
    }
    // src: HumanEval_118__r7__mutant.py:10 | return ''
    nfv_value *nfv_v_44 = nfv_string(ctx, "", 0);
    // src: HumanEval_118__r7__mutant.py:10 | return ''
    return nfv_v_44;
    return nfv_none(ctx);
}

nfv_value *get_closest_vowel(nfv_context *ctx, nfv_value *input_word) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "get_closest_vowel");
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    const char * nfv_args_45[] = { "word" };
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_value *nfv_v_46 = nfv_function(ctx, nfv_get_closest_vowel_1, scope, nfv_args_45, 1);
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_scope_set(ctx, scope, "get_closest_vowel", nfv_v_46);
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "get_closest_vowel");
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_value * nfv_args_48[] = { input_word };
    // src: HumanEval_118__r7__mutant.py:1 | def get_closest_vowel(word):
    nfv_value *nfv_v_49 = nfv_call(ctx, nfv_v_47, nfv_args_48, 1, NULL, 0);
    return nfv_v_49;
}
