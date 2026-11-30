// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_get_closest_vowel_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_is_vowel_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_is_vowel_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_118__r7__reference.py:3 | def is_vowel(ch: str) -> bool:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_118__r7__reference.py:3 | def is_vowel(ch: str) -> bool:
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_118__r7__reference.py:3 | def is_vowel(ch: str) -> bool:
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_118__r7__reference.py:4 | return ch in 'aeiouAEIOU'
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_118__r7__reference.py:4 | return ch in 'aeiouAEIOU'
    nfv_value *nfv_v_4 = NULL;
    // src: HumanEval_118__r7__reference.py:4 | return ch in 'aeiouAEIOU'
    nfv_value *nfv_v_5 = nfv_string(ctx, "aeiouAEIOU", 10);
    // src: HumanEval_118__r7__reference.py:4 | return ch in 'aeiouAEIOU'
    nfv_v_4 = nfv_in(ctx, nfv_v_3, nfv_v_5);
    // src: HumanEval_118__r7__reference.py:4 | return ch in 'aeiouAEIOU'
    return nfv_v_4;
    return nfv_none(ctx);
}

static nfv_value *nfv_get_closest_vowel_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    nfv_scope_declare(ctx, scope, "is_vowel");
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    nfv_scope_declare(ctx, scope, "word");
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    nfv_scope_set(ctx, scope, "word", argv[0]);
    // src: HumanEval_118__r7__reference.py:3 | def is_vowel(ch: str) -> bool:
    const char * nfv_args_6[] = { "ch" };
    // src: HumanEval_118__r7__reference.py:3 | def is_vowel(ch: str) -> bool:
    nfv_value *nfv_v_7 = nfv_function(ctx, nfv_is_vowel_2, scope, nfv_args_6, 1);
    // src: HumanEval_118__r7__reference.py:3 | def is_vowel(ch: str) -> bool:
    nfv_scope_set(ctx, scope, "is_vowel", nfv_v_7);
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "word");
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value * nfv_args_11[] = { nfv_v_10 };
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_9, nfv_args_11, 1, NULL, 0);
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_13 = nfv_integer(ctx, "2");
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_14 = nfv_sub(ctx, nfv_v_12, nfv_v_13);
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_15 = nfv_integer(ctx, "0");
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_17 = nfv_neg(ctx, nfv_v_16);
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value * nfv_args_18[] = { nfv_v_14, nfv_v_15, nfv_v_17 };
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_8, nfv_args_18, 3, NULL, 0);
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    nfv_value *nfv_v_20 = nfv_iter(ctx, nfv_v_19);
    // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
    while (1) {
        // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
        nfv_value *nfv_v_21 = nfv_next(ctx, nfv_v_20);
        // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
        if (nfv_v_21 == NULL) break;
        // src: HumanEval_118__r7__reference.py:5 | for i in range(len(word) - 2, 0, -1):
        nfv_scope_set(ctx, scope, "i", nfv_v_21);
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "is_vowel");
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        nfv_value *nfv_v_25 = nfv_getitem(ctx, nfv_v_23, nfv_v_24);
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        nfv_value * nfv_args_26[] = { nfv_v_25 };
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_22, nfv_args_26, 1, NULL, 0);
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        int nfv_truth_28 = nfv_truth(ctx, nfv_v_27);
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        int nfv_truth_29 = nfv_truth_28;
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        if (nfv_truth_29) {
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "is_vowel");
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_33 = nfv_integer(ctx, "1");
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_34 = nfv_sub(ctx, nfv_v_32, nfv_v_33);
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_35 = nfv_getitem(ctx, nfv_v_31, nfv_v_34);
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value * nfv_args_36[] = { nfv_v_35 };
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_30, nfv_args_36, 1, NULL, 0);
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            int nfv_truth_38 = nfv_truth(ctx, nfv_v_37);
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            int nfv_truth_39 = !nfv_truth_38;
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_truth_29 = nfv_truth_39;
        }
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        if (nfv_truth_29) {
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "is_vowel");
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_43 = nfv_integer(ctx, "1");
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_44 = nfv_add(ctx, nfv_v_42, nfv_v_43);
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_45 = nfv_getitem(ctx, nfv_v_41, nfv_v_44);
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value * nfv_args_46[] = { nfv_v_45 };
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_40, nfv_args_46, 1, NULL, 0);
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            int nfv_truth_48 = nfv_truth(ctx, nfv_v_47);
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            int nfv_truth_49 = !nfv_truth_48;
            // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
            nfv_truth_29 = nfv_truth_49;
        }
        // src: HumanEval_118__r7__reference.py:6 | if is_vowel(word[i]) and (not is_vowel(word[i - 1])) and (not is_vowel(word[i + 1])):
        if (nfv_truth_29) {
            // src: HumanEval_118__r7__reference.py:7 | return word[i]
            nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_118__r7__reference.py:7 | return word[i]
            nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_118__r7__reference.py:7 | return word[i]
            nfv_value *nfv_v_52 = nfv_getitem(ctx, nfv_v_50, nfv_v_51);
            // src: HumanEval_118__r7__reference.py:7 | return word[i]
            return nfv_v_52;
        }
    }
    // src: HumanEval_118__r7__reference.py:8 | return ''
    nfv_value *nfv_v_53 = nfv_string(ctx, "", 0);
    // src: HumanEval_118__r7__reference.py:8 | return ''
    return nfv_v_53;
    return nfv_none(ctx);
}

nfv_value *get_closest_vowel(nfv_context *ctx, nfv_value *input_word) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "get_closest_vowel");
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    const char * nfv_args_54[] = { "word" };
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    nfv_value *nfv_v_55 = nfv_function(ctx, nfv_get_closest_vowel_1, scope, nfv_args_54, 1);
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    nfv_scope_set(ctx, scope, "get_closest_vowel", nfv_v_55);
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "get_closest_vowel");
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    nfv_value * nfv_args_57[] = { input_word };
    // src: HumanEval_118__r7__reference.py:1 | def get_closest_vowel(word):
    nfv_value *nfv_v_58 = nfv_call(ctx, nfv_v_56, nfv_args_57, 1, NULL, 0);
    return nfv_v_58;
}
