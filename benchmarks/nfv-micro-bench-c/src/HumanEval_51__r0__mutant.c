// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_remove_vowels_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_remove_vowels_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    nfv_scope_declare(ctx, scope, "text");
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    nfv_scope_declare(ctx, scope, "vowel");
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    nfv_scope_declare(ctx, scope, "vowel_list");
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    nfv_scope_set(ctx, scope, "text", argv[0]);
    // src: HumanEval_51__r0__mutant.py:2 | vowel_list = ['A', 'E', 'I', 'O', 'U']
    nfv_value *nfv_v_2 = nfv_string(ctx, "A", 1);
    // src: HumanEval_51__r0__mutant.py:2 | vowel_list = ['A', 'E', 'I', 'O', 'U']
    nfv_value *nfv_v_3 = nfv_string(ctx, "E", 1);
    // src: HumanEval_51__r0__mutant.py:2 | vowel_list = ['A', 'E', 'I', 'O', 'U']
    nfv_value *nfv_v_4 = nfv_string(ctx, "I", 1);
    // src: HumanEval_51__r0__mutant.py:2 | vowel_list = ['A', 'E', 'I', 'O', 'U']
    nfv_value *nfv_v_5 = nfv_string(ctx, "O", 1);
    // src: HumanEval_51__r0__mutant.py:2 | vowel_list = ['A', 'E', 'I', 'O', 'U']
    nfv_value *nfv_v_6 = nfv_string(ctx, "U", 1);
    // src: HumanEval_51__r0__mutant.py:2 | vowel_list = ['A', 'E', 'I', 'O', 'U']
    nfv_value * nfv_args_7[] = { nfv_v_2, nfv_v_3, nfv_v_4, nfv_v_5, nfv_v_6 };
    // src: HumanEval_51__r0__mutant.py:2 | vowel_list = ['A', 'E', 'I', 'O', 'U']
    nfv_value *nfv_v_8 = nfv_list(ctx, nfv_args_7, 5);
    // src: HumanEval_51__r0__mutant.py:2 | vowel_list = ['A', 'E', 'I', 'O', 'U']
    nfv_scope_set(ctx, scope, "vowel_list", nfv_v_8);
    // src: HumanEval_51__r0__mutant.py:3 | for vowel in vowel_list:
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "vowel_list");
    // src: HumanEval_51__r0__mutant.py:3 | for vowel in vowel_list:
    nfv_value *nfv_v_10 = nfv_iter(ctx, nfv_v_9);
    // src: HumanEval_51__r0__mutant.py:3 | for vowel in vowel_list:
    while (1) {
        // src: HumanEval_51__r0__mutant.py:3 | for vowel in vowel_list:
        nfv_value *nfv_v_11 = nfv_next(ctx, nfv_v_10);
        // src: HumanEval_51__r0__mutant.py:3 | for vowel in vowel_list:
        if (nfv_v_11 == NULL) break;
        // src: HumanEval_51__r0__mutant.py:3 | for vowel in vowel_list:
        nfv_scope_set(ctx, scope, "vowel", nfv_v_11);
        // src: HumanEval_51__r0__mutant.py:4 | text = text.replace(vowel, '')
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "text");
        // src: HumanEval_51__r0__mutant.py:4 | text = text.replace(vowel, '')
        nfv_value *nfv_v_13 = nfv_getattr(ctx, nfv_v_12, "replace");
        // src: HumanEval_51__r0__mutant.py:4 | text = text.replace(vowel, '')
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "vowel");
        // src: HumanEval_51__r0__mutant.py:4 | text = text.replace(vowel, '')
        nfv_value *nfv_v_15 = nfv_string(ctx, "", 0);
        // src: HumanEval_51__r0__mutant.py:4 | text = text.replace(vowel, '')
        nfv_value * nfv_args_16[] = { nfv_v_14, nfv_v_15 };
        // src: HumanEval_51__r0__mutant.py:4 | text = text.replace(vowel, '')
        nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_13, nfv_args_16, 2, NULL, 0);
        // src: HumanEval_51__r0__mutant.py:4 | text = text.replace(vowel, '')
        nfv_scope_set(ctx, scope, "text", nfv_v_17);
    }
    // src: HumanEval_51__r0__mutant.py:5 | return text.lower()
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "text");
    // src: HumanEval_51__r0__mutant.py:5 | return text.lower()
    nfv_value *nfv_v_19 = nfv_getattr(ctx, nfv_v_18, "lower");
    // src: HumanEval_51__r0__mutant.py:5 | return text.lower()
    nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_19, NULL, 0, NULL, 0);
    // src: HumanEval_51__r0__mutant.py:5 | return text.lower()
    return nfv_v_20;
    return nfv_none(ctx);
}

nfv_value *remove_vowels(nfv_context *ctx, nfv_value *input_text) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "remove_vowels");
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    const char * nfv_args_21[] = { "text" };
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    nfv_value *nfv_v_22 = nfv_function(ctx, nfv_remove_vowels_1, scope, nfv_args_21, 1);
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    nfv_scope_set(ctx, scope, "remove_vowels", nfv_v_22);
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "remove_vowels");
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    nfv_value * nfv_args_24[] = { input_text };
    // src: HumanEval_51__r0__mutant.py:1 | def remove_vowels(text):
    nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_23, nfv_args_24, 1, NULL, 0);
    return nfv_v_25;
}
