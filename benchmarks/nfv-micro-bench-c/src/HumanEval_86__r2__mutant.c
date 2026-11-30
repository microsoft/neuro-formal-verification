// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_anti_shuffle_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_14(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_14(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_scope_set(ctx, scope, "c", argv[0]);
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "ord");
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    return nfv_v_18;
}

static nfv_value *nfv_anti_shuffle_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    nfv_scope_declare(ctx, scope, "ordered_words");
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    nfv_scope_declare(ctx, scope, "words");
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_86__r2__mutant.py:2 | words = s.split()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_86__r2__mutant.py:2 | words = s.split()
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "split");
    // src: HumanEval_86__r2__mutant.py:2 | words = s.split()
    nfv_value *nfv_v_4 = nfv_call(ctx, nfv_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_86__r2__mutant.py:2 | words = s.split()
    nfv_scope_set(ctx, scope, "words", nfv_v_4);
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "words");
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_scope *nfv_scope_6 = nfv_scope_child(ctx, scope);
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_scope_declare(ctx, nfv_scope_6, "word");
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_value *nfv_v_7 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_value *nfv_v_8 = nfv_iter(ctx, nfv_v_5);
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    while (1) {
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value *nfv_v_9 = nfv_next(ctx, nfv_v_8);
        if (nfv_v_9 == NULL) break;
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_scope_set(ctx, nfv_scope_6, "word", nfv_v_9);
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value *nfv_v_10 = nfv_string(ctx, "", 0);
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value *nfv_v_11 = nfv_getattr(ctx, nfv_v_10, "join");
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, nfv_scope_6, "sorted");
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, nfv_scope_6, "word");
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        const char * nfv_args_19[] = { "c" };
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value *nfv_v_20 = nfv_function(ctx, nfv_lambda_14, nfv_scope_6, nfv_args_19, 1);
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value * nfv_args_21[] = { nfv_v_13, nfv_v_20 };
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        const char * nfv_args_22[] = { "key" };
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_12, nfv_args_21, 1, nfv_args_22, 1);
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value * nfv_args_24[] = { nfv_v_23 };
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_11, nfv_args_24, 1, NULL, 0);
        // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
        nfv_list_append(ctx, nfv_v_7, nfv_v_25);
    }
    // src: HumanEval_86__r2__mutant.py:3 | ordered_words = [''.join(sorted(word, key=lambda c: ord(c))) for word in words]
    nfv_scope_set(ctx, scope, "ordered_words", nfv_v_7);
    // src: HumanEval_86__r2__mutant.py:4 | return ' '.join(ordered_words)
    nfv_value *nfv_v_26 = nfv_string(ctx, " ", 1);
    // src: HumanEval_86__r2__mutant.py:4 | return ' '.join(ordered_words)
    nfv_value *nfv_v_27 = nfv_getattr(ctx, nfv_v_26, "join");
    // src: HumanEval_86__r2__mutant.py:4 | return ' '.join(ordered_words)
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "ordered_words");
    // src: HumanEval_86__r2__mutant.py:4 | return ' '.join(ordered_words)
    nfv_value * nfv_args_29[] = { nfv_v_28 };
    // src: HumanEval_86__r2__mutant.py:4 | return ' '.join(ordered_words)
    nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_27, nfv_args_29, 1, NULL, 0);
    // src: HumanEval_86__r2__mutant.py:4 | return ' '.join(ordered_words)
    return nfv_v_30;
    return nfv_none(ctx);
}

nfv_value *anti_shuffle(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "anti_shuffle");
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    const char * nfv_args_31[] = { "s" };
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    nfv_value *nfv_v_32 = nfv_function(ctx, nfv_anti_shuffle_1, scope, nfv_args_31, 1);
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    nfv_scope_set(ctx, scope, "anti_shuffle", nfv_v_32);
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "anti_shuffle");
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    nfv_value * nfv_args_34[] = { input_s };
    // src: HumanEval_86__r2__mutant.py:1 | def anti_shuffle(s):
    nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_33, nfv_args_34, 1, NULL, 0);
    return nfv_v_35;
}
