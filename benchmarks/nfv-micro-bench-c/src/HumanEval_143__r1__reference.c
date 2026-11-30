// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_words_in_sentence_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_is_prime_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_22(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_lambda_40(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_generator_22(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    while (1) {
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_24 = nfv_next(ctx, nfv_v_23);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        if (nfv_v_24 == NULL) return NULL;
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope_set(ctx, scope, "x", nfv_v_24);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_27 = nfv_mod(ctx, nfv_v_25, nfv_v_26);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_28 = NULL;
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_29 = nfv_integer(ctx, "0");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_v_28 = nfv_eq(ctx, nfv_v_27, nfv_v_29);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        return nfv_v_28;
    }
}

static nfv_value *nfv_is_prime_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_143__r1__reference.py:3 | def is_prime(a):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_143__r1__reference.py:3 | def is_prime(a):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_143__r1__reference.py:3 | def is_prime(a):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_4 = NULL;
    // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_5 = nfv_integer(ctx, "2");
    // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_v_4 = nfv_lt(ctx, nfv_v_3, nfv_v_5);
    // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_6 = nfv_v_4;
    // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    if (!nfv_truth(ctx, nfv_v_6)) {
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "any");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_9 = nfv_integer(ctx, "2");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_12 = nfv_float(ctx, "0.5");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_13 = nfv_pow(ctx, nfv_v_11, nfv_v_12);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value * nfv_args_14[] = { nfv_v_13 };
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_10, nfv_args_14, 1, NULL, 0);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_17 = nfv_add(ctx, nfv_v_15, nfv_v_16);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value * nfv_args_18[] = { nfv_v_9, nfv_v_17 };
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_8, nfv_args_18, 2, NULL, 0);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_20 = nfv_iter(ctx, nfv_v_19);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope *nfv_gen_scope_21 = nfv_scope_child(ctx, scope);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope_declare(ctx, nfv_gen_scope_21, "$iterator");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope_declare(ctx, nfv_gen_scope_21, "x");
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope_set(ctx, nfv_gen_scope_21, "$iterator", nfv_v_20);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_30 = nfv_generator(ctx, nfv_generator_22, nfv_gen_scope_21);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value * nfv_args_31[] = { nfv_v_30 };
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_7, nfv_args_31, 1, NULL, 0);
        // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_v_6 = nfv_v_32;
    }
    // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_33 = nfv_not(ctx, nfv_v_6);
    // src: HumanEval_143__r1__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    return nfv_v_33;
    return nfv_none(ctx);
}

static nfv_value *nfv_lambda_40(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_scope_declare(ctx, scope, "word");
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_scope_set(ctx, scope, "word", argv[0]);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "is_prime");
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "word");
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value * nfv_args_44[] = { nfv_v_43 };
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_42, nfv_args_44, 1, NULL, 0);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value * nfv_args_46[] = { nfv_v_45 };
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_41, nfv_args_46, 1, NULL, 0);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    return nfv_v_47;
}

static nfv_value *nfv_words_in_sentence_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    nfv_scope_declare(ctx, scope, "is_prime");
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    nfv_scope_declare(ctx, scope, "sentence");
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    nfv_scope_set(ctx, scope, "sentence", argv[0]);
    // src: HumanEval_143__r1__reference.py:3 | def is_prime(a):
    const char * nfv_args_34[] = { "a" };
    // src: HumanEval_143__r1__reference.py:3 | def is_prime(a):
    nfv_value *nfv_v_35 = nfv_function(ctx, nfv_is_prime_2, scope, nfv_args_34, 1);
    // src: HumanEval_143__r1__reference.py:3 | def is_prime(a):
    nfv_scope_set(ctx, scope, "is_prime", nfv_v_35);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_36 = nfv_string(ctx, " ", 1);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_37 = nfv_getattr(ctx, nfv_v_36, "join");
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    const char * nfv_args_48[] = { "word" };
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_49 = nfv_function(ctx, nfv_lambda_40, scope, nfv_args_48, 1);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "sentence");
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_51 = nfv_getattr(ctx, nfv_v_50, "split");
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_52 = nfv_string(ctx, " ", 1);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value * nfv_args_53[] = { nfv_v_52 };
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_54 = nfv_call(ctx, nfv_v_51, nfv_args_53, 1, NULL, 0);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value * nfv_args_55[] = { nfv_v_49, nfv_v_54 };
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_56 = nfv_call(ctx, nfv_v_39, nfv_args_55, 2, NULL, 0);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value * nfv_args_57[] = { nfv_v_56 };
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_58 = nfv_call(ctx, nfv_v_38, nfv_args_57, 1, NULL, 0);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value * nfv_args_59[] = { nfv_v_58 };
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    nfv_value *nfv_v_60 = nfv_call(ctx, nfv_v_37, nfv_args_59, 1, NULL, 0);
    // src: HumanEval_143__r1__reference.py:5 | return ' '.join(list(filter(lambda word: is_prime(len(word)), sentence.split(' '))))
    return nfv_v_60;
    return nfv_none(ctx);
}

nfv_value *words_in_sentence(nfv_context *ctx, nfv_value *input_sentence) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "words_in_sentence");
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    const char * nfv_args_61[] = { "sentence" };
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    nfv_value *nfv_v_62 = nfv_function(ctx, nfv_words_in_sentence_1, scope, nfv_args_61, 1);
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    nfv_scope_set(ctx, scope, "words_in_sentence", nfv_v_62);
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    nfv_value *nfv_v_63 = nfv_scope_get(ctx, scope, "words_in_sentence");
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    nfv_value * nfv_args_64[] = { input_sentence };
    // src: HumanEval_143__r1__reference.py:1 | def words_in_sentence(sentence):
    nfv_value *nfv_v_65 = nfv_call(ctx, nfv_v_63, nfv_args_64, 1, NULL, 0);
    return nfv_v_65;
}
