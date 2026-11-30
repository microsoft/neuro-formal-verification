// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_words_in_sentence_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_is_prime_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_is_prime_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_143__r1__mutant.py:3 | def is_prime(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_143__r1__mutant.py:3 | def is_prime(n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_143__r1__mutant.py:3 | def is_prime(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_143__r1__mutant.py:3 | def is_prime(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_143__r1__mutant.py:4 | if n <= 1:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_143__r1__mutant.py:4 | if n <= 1:
    int nfv_truth_4 = 1;
    // src: HumanEval_143__r1__mutant.py:4 | if n <= 1:
    if (nfv_truth_4) {
        // src: HumanEval_143__r1__mutant.py:4 | if n <= 1:
        nfv_value *nfv_v_5 = nfv_integer(ctx, "1");
        // src: HumanEval_143__r1__mutant.py:4 | if n <= 1:
        nfv_value *nfv_v_6 = nfv_le(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_143__r1__mutant.py:4 | if n <= 1:
        nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
        // src: HumanEval_143__r1__mutant.py:4 | if n <= 1:
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_143__r1__mutant.py:4 | if n <= 1:
    if (nfv_truth_4) {
        // src: HumanEval_143__r1__mutant.py:5 | return False
        nfv_value *nfv_v_7 = nfv_bool(ctx, 0);
        // src: HumanEval_143__r1__mutant.py:5 | return False
        return nfv_v_7;
    }
    // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
    nfv_value *nfv_v_9 = nfv_integer(ctx, "2");
    // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
    nfv_value * nfv_args_11[] = { nfv_v_9, nfv_v_10 };
    // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
    nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_8, nfv_args_11, 2, NULL, 0);
    // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
    nfv_value *nfv_v_13 = nfv_iter(ctx, nfv_v_12);
    // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
    while (1) {
        // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
        nfv_value *nfv_v_14 = nfv_next(ctx, nfv_v_13);
        // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
        if (nfv_v_14 == NULL) break;
        // src: HumanEval_143__r1__mutant.py:6 | for i in range(2, n):
        nfv_scope_set(ctx, scope, "i", nfv_v_14);
        // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
        nfv_value *nfv_v_17 = nfv_mod(ctx, nfv_v_15, nfv_v_16);
        // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
        int nfv_truth_18 = 1;
        // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
        if (nfv_truth_18) {
            // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
            nfv_value *nfv_v_19 = nfv_integer(ctx, "0");
            // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
            nfv_value *nfv_v_20 = nfv_eq(ctx, nfv_v_17, nfv_v_19);
            // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
            nfv_truth_18 = nfv_truth(ctx, nfv_v_20);
            // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
            nfv_v_17 = nfv_v_19;
        }
        // src: HumanEval_143__r1__mutant.py:7 | if n % i == 0:
        if (nfv_truth_18) {
            // src: HumanEval_143__r1__mutant.py:8 | return False
            nfv_value *nfv_v_21 = nfv_bool(ctx, 0);
            // src: HumanEval_143__r1__mutant.py:8 | return False
            return nfv_v_21;
        }
    }
    // src: HumanEval_143__r1__mutant.py:9 | return True
    nfv_value *nfv_v_22 = nfv_bool(ctx, 1);
    // src: HumanEval_143__r1__mutant.py:9 | return True
    return nfv_v_22;
    return nfv_none(ctx);
}

static nfv_value *nfv_words_in_sentence_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_scope_declare(ctx, scope, "is_prime");
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_scope_declare(ctx, scope, "sentence");
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_scope_declare(ctx, scope, "word");
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_scope_declare(ctx, scope, "words");
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_scope_set(ctx, scope, "sentence", argv[0]);
    // src: HumanEval_143__r1__mutant.py:3 | def is_prime(n):
    const char * nfv_args_23[] = { "n" };
    // src: HumanEval_143__r1__mutant.py:3 | def is_prime(n):
    nfv_value *nfv_v_24 = nfv_function(ctx, nfv_is_prime_2, scope, nfv_args_23, 1);
    // src: HumanEval_143__r1__mutant.py:3 | def is_prime(n):
    nfv_scope_set(ctx, scope, "is_prime", nfv_v_24);
    // src: HumanEval_143__r1__mutant.py:10 | words = sentence.split()
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "sentence");
    // src: HumanEval_143__r1__mutant.py:10 | words = sentence.split()
    nfv_value *nfv_v_26 = nfv_getattr(ctx, nfv_v_25, "split");
    // src: HumanEval_143__r1__mutant.py:10 | words = sentence.split()
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_26, NULL, 0, NULL, 0);
    // src: HumanEval_143__r1__mutant.py:10 | words = sentence.split()
    nfv_scope_set(ctx, scope, "words", nfv_v_27);
    // src: HumanEval_143__r1__mutant.py:11 | result = []
    nfv_value *nfv_v_28 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_143__r1__mutant.py:11 | result = []
    nfv_scope_set(ctx, scope, "result", nfv_v_28);
    // src: HumanEval_143__r1__mutant.py:12 | for word in words:
    nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "words");
    // src: HumanEval_143__r1__mutant.py:12 | for word in words:
    nfv_value *nfv_v_30 = nfv_iter(ctx, nfv_v_29);
    // src: HumanEval_143__r1__mutant.py:12 | for word in words:
    while (1) {
        // src: HumanEval_143__r1__mutant.py:12 | for word in words:
        nfv_value *nfv_v_31 = nfv_next(ctx, nfv_v_30);
        // src: HumanEval_143__r1__mutant.py:12 | for word in words:
        if (nfv_v_31 == NULL) break;
        // src: HumanEval_143__r1__mutant.py:12 | for word in words:
        nfv_scope_set(ctx, scope, "word", nfv_v_31);
        // src: HumanEval_143__r1__mutant.py:13 | if is_prime(len(word)):
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "is_prime");
        // src: HumanEval_143__r1__mutant.py:13 | if is_prime(len(word)):
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_143__r1__mutant.py:13 | if is_prime(len(word)):
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_143__r1__mutant.py:13 | if is_prime(len(word)):
        nfv_value * nfv_args_35[] = { nfv_v_34 };
        // src: HumanEval_143__r1__mutant.py:13 | if is_prime(len(word)):
        nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_33, nfv_args_35, 1, NULL, 0);
        // src: HumanEval_143__r1__mutant.py:13 | if is_prime(len(word)):
        nfv_value * nfv_args_37[] = { nfv_v_36 };
        // src: HumanEval_143__r1__mutant.py:13 | if is_prime(len(word)):
        nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_32, nfv_args_37, 1, NULL, 0);
        // src: HumanEval_143__r1__mutant.py:13 | if is_prime(len(word)):
        int nfv_truth_39 = nfv_truth(ctx, nfv_v_38);
        // src: HumanEval_143__r1__mutant.py:13 | if is_prime(len(word)):
        if (nfv_truth_39) {
            // src: HumanEval_143__r1__mutant.py:14 | result.append(word)
            nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_143__r1__mutant.py:14 | result.append(word)
            nfv_value *nfv_v_41 = nfv_getattr(ctx, nfv_v_40, "append");
            // src: HumanEval_143__r1__mutant.py:14 | result.append(word)
            nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_143__r1__mutant.py:14 | result.append(word)
            nfv_value * nfv_args_43[] = { nfv_v_42 };
            // src: HumanEval_143__r1__mutant.py:14 | result.append(word)
            nfv_value *nfv_v_44 = nfv_call(ctx, nfv_v_41, nfv_args_43, 1, NULL, 0);
        }
    }
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    nfv_value *nfv_v_45 = nfv_string(ctx, " ", 1);
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    nfv_value *nfv_v_46 = nfv_getattr(ctx, nfv_v_45, "join");
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    nfv_value *nfv_v_48 = nfv_string(ctx, "not-a-word", 10);
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    nfv_value * nfv_args_49[] = { nfv_v_48 };
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    nfv_value *nfv_v_50 = nfv_list(ctx, nfv_args_49, 1);
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    nfv_value *nfv_v_51 = nfv_add(ctx, nfv_v_47, nfv_v_50);
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    nfv_value * nfv_args_52[] = { nfv_v_51 };
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    nfv_value *nfv_v_53 = nfv_call(ctx, nfv_v_46, nfv_args_52, 1, NULL, 0);
    // src: HumanEval_143__r1__mutant.py:15 | return ' '.join(result + ['not-a-word'])
    return nfv_v_53;
    return nfv_none(ctx);
}

nfv_value *words_in_sentence(nfv_context *ctx, nfv_value *input_sentence) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "words_in_sentence");
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    const char * nfv_args_54[] = { "sentence" };
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_value *nfv_v_55 = nfv_function(ctx, nfv_words_in_sentence_1, scope, nfv_args_54, 1);
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_scope_set(ctx, scope, "words_in_sentence", nfv_v_55);
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "words_in_sentence");
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_value * nfv_args_57[] = { input_sentence };
    // src: HumanEval_143__r1__mutant.py:1 | def words_in_sentence(sentence):
    nfv_value *nfv_v_58 = nfv_call(ctx, nfv_v_56, nfv_args_57, 1, NULL, 0);
    return nfv_v_58;
}
