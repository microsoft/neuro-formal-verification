// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_select_words_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_21(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_generator_21(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
    while (1) {
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_23 = nfv_next(ctx, nfv_v_22);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        if (nfv_v_23 == NULL) return NULL;
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_scope_set(ctx, scope, "char", nfv_v_23);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "char");
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_25 = nfv_getattr(ctx, nfv_v_24, "isalpha");
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_25, NULL, 0, NULL, 0);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        int nfv_truth_27 = nfv_truth(ctx, nfv_v_26);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        int nfv_truth_28 = nfv_truth_27;
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        if (nfv_truth_28) {
            // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
            nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "char");
            // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
            int nfv_truth_30 = 1;
            // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
            if (nfv_truth_30) {
                // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
                nfv_value *nfv_v_31 = nfv_string(ctx, "aeiou", 5);
                // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
                nfv_value *nfv_v_32 = nfv_notin(ctx, nfv_v_29, nfv_v_31);
                // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
                nfv_truth_30 = nfv_truth(ctx, nfv_v_32);
                // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
                nfv_v_29 = nfv_v_31;
            }
            // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
            nfv_truth_28 = nfv_truth_30;
        }
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        if (!nfv_truth_28) continue;
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_33 = nfv_integer(ctx, "1");
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        return nfv_v_33;
    }
}

static nfv_value *nfv_select_words_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "consonants");
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "word");
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_scope_set(ctx, scope, "n", argv[1]);
    // src: HumanEval_117__r7__mutant.py:2 | s = s.strip().lower()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_117__r7__mutant.py:2 | s = s.strip().lower()
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "strip");
    // src: HumanEval_117__r7__mutant.py:2 | s = s.strip().lower()
    nfv_value *nfv_v_4 = nfv_call(ctx, nfv_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_117__r7__mutant.py:2 | s = s.strip().lower()
    nfv_value *nfv_v_5 = nfv_getattr(ctx, nfv_v_4, "lower");
    // src: HumanEval_117__r7__mutant.py:2 | s = s.strip().lower()
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_5, NULL, 0, NULL, 0);
    // src: HumanEval_117__r7__mutant.py:2 | s = s.strip().lower()
    nfv_scope_set(ctx, scope, "s", nfv_v_6);
    // src: HumanEval_117__r7__mutant.py:3 | if not s:
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_117__r7__mutant.py:3 | if not s:
    int nfv_truth_8 = nfv_truth(ctx, nfv_v_7);
    // src: HumanEval_117__r7__mutant.py:3 | if not s:
    int nfv_truth_9 = !nfv_truth_8;
    // src: HumanEval_117__r7__mutant.py:3 | if not s:
    if (nfv_truth_9) {
        // src: HumanEval_117__r7__mutant.py:4 | return []
        nfv_value *nfv_v_10 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_117__r7__mutant.py:4 | return []
        return nfv_v_10;
    }
    // src: HumanEval_117__r7__mutant.py:5 | result = []
    nfv_value *nfv_v_11 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_117__r7__mutant.py:5 | result = []
    nfv_scope_set(ctx, scope, "result", nfv_v_11);
    // src: HumanEval_117__r7__mutant.py:6 | for word in s.split():
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_117__r7__mutant.py:6 | for word in s.split():
    nfv_value *nfv_v_13 = nfv_getattr(ctx, nfv_v_12, "split");
    // src: HumanEval_117__r7__mutant.py:6 | for word in s.split():
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_13, NULL, 0, NULL, 0);
    // src: HumanEval_117__r7__mutant.py:6 | for word in s.split():
    nfv_value *nfv_v_15 = nfv_iter(ctx, nfv_v_14);
    // src: HumanEval_117__r7__mutant.py:6 | for word in s.split():
    while (1) {
        // src: HumanEval_117__r7__mutant.py:6 | for word in s.split():
        nfv_value *nfv_v_16 = nfv_next(ctx, nfv_v_15);
        // src: HumanEval_117__r7__mutant.py:6 | for word in s.split():
        if (nfv_v_16 == NULL) break;
        // src: HumanEval_117__r7__mutant.py:6 | for word in s.split():
        nfv_scope_set(ctx, scope, "word", nfv_v_16);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "sum");
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_19 = nfv_iter(ctx, nfv_v_18);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_scope *nfv_gen_scope_20 = nfv_scope_child(ctx, scope);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_scope_declare(ctx, nfv_gen_scope_20, "$iterator");
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_scope_declare(ctx, nfv_gen_scope_20, "char");
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_scope_set(ctx, nfv_gen_scope_20, "$iterator", nfv_v_19);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_34 = nfv_generator(ctx, nfv_generator_21, nfv_gen_scope_20);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value * nfv_args_35[] = { nfv_v_34 };
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_17, nfv_args_35, 1, NULL, 0);
        // src: HumanEval_117__r7__mutant.py:7 | consonants = sum((1 for char in word if char.isalpha() and char not in 'aeiou'))
        nfv_scope_set(ctx, scope, "consonants", nfv_v_36);
        // src: HumanEval_117__r7__mutant.py:8 | if consonants == n:
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "consonants");
        // src: HumanEval_117__r7__mutant.py:8 | if consonants == n:
        int nfv_truth_38 = 1;
        // src: HumanEval_117__r7__mutant.py:8 | if consonants == n:
        if (nfv_truth_38) {
            // src: HumanEval_117__r7__mutant.py:8 | if consonants == n:
            nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_117__r7__mutant.py:8 | if consonants == n:
            nfv_value *nfv_v_40 = nfv_eq(ctx, nfv_v_37, nfv_v_39);
            // src: HumanEval_117__r7__mutant.py:8 | if consonants == n:
            nfv_truth_38 = nfv_truth(ctx, nfv_v_40);
            // src: HumanEval_117__r7__mutant.py:8 | if consonants == n:
            nfv_v_37 = nfv_v_39;
        }
        // src: HumanEval_117__r7__mutant.py:8 | if consonants == n:
        if (nfv_truth_38) {
            // src: HumanEval_117__r7__mutant.py:9 | result.append(word)
            nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_117__r7__mutant.py:9 | result.append(word)
            nfv_value *nfv_v_42 = nfv_getattr(ctx, nfv_v_41, "append");
            // src: HumanEval_117__r7__mutant.py:9 | result.append(word)
            nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_117__r7__mutant.py:9 | result.append(word)
            nfv_value * nfv_args_44[] = { nfv_v_43 };
            // src: HumanEval_117__r7__mutant.py:9 | result.append(word)
            nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_42, nfv_args_44, 1, NULL, 0);
        }
    }
    // src: HumanEval_117__r7__mutant.py:10 | return result
    nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_117__r7__mutant.py:10 | return result
    return nfv_v_46;
    return nfv_none(ctx);
}

nfv_value *select_words(nfv_context *ctx, nfv_value *input_s, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "select_words");
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    const char * nfv_args_47[] = { "s", "n" };
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_value *nfv_v_48 = nfv_function(ctx, nfv_select_words_1, scope, nfv_args_47, 2);
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_scope_set(ctx, scope, "select_words", nfv_v_48);
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "select_words");
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_value * nfv_args_50[] = { input_s, input_n };
    // src: HumanEval_117__r7__mutant.py:1 | def select_words(s, n):
    nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_49, nfv_args_50, 2, NULL, 0);
    return nfv_v_51;
}
