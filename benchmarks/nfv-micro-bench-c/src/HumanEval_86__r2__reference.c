// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_anti_shuffle_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_10(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_15(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_15(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "ord");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value * nfv_args_18[] = { nfv_v_17 };
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_16, nfv_args_18, 1, NULL, 0);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    return nfv_v_19;
}

static nfv_value *nfv_lambda_10(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_11 = nfv_string(ctx, "", 0);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_12 = nfv_getattr(ctx, nfv_v_11, "join");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    const char * nfv_args_20[] = { "ch" };
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_21 = nfv_function(ctx, nfv_lambda_15, scope, nfv_args_20, 1);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value * nfv_args_22[] = { nfv_v_14, nfv_v_21 };
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    const char * nfv_args_23[] = { "key" };
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_13, nfv_args_22, 1, nfv_args_23, 1);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value * nfv_args_25[] = { nfv_v_24 };
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_12, nfv_args_25, 1, NULL, 0);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    return nfv_v_26;
}

static nfv_value *nfv_anti_shuffle_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    nfv_scope_declare(ctx, scope, "words");
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_86__r2__reference.py:2 | words = s.split(' ')
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_86__r2__reference.py:2 | words = s.split(' ')
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "split");
    // src: HumanEval_86__r2__reference.py:2 | words = s.split(' ')
    nfv_value *nfv_v_4 = nfv_string(ctx, " ", 1);
    // src: HumanEval_86__r2__reference.py:2 | words = s.split(' ')
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_86__r2__reference.py:2 | words = s.split(' ')
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_86__r2__reference.py:2 | words = s.split(' ')
    nfv_scope_set(ctx, scope, "words", nfv_v_6);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_7 = nfv_string(ctx, " ", 1);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_8 = nfv_getattr(ctx, nfv_v_7, "join");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    const char * nfv_args_27[] = { "x" };
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_28 = nfv_function(ctx, nfv_lambda_10, scope, nfv_args_27, 1);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "words");
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value * nfv_args_30[] = { nfv_v_28, nfv_v_29 };
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_9, nfv_args_30, 2, NULL, 0);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value * nfv_args_32[] = { nfv_v_31 };
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_8, nfv_args_32, 1, NULL, 0);
    // src: HumanEval_86__r2__reference.py:3 | return ' '.join(map(lambda x: ''.join(sorted(x, key=lambda ch: ord(ch))), words))
    return nfv_v_33;
    return nfv_none(ctx);
}

nfv_value *anti_shuffle(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "anti_shuffle");
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    const char * nfv_args_34[] = { "s" };
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    nfv_value *nfv_v_35 = nfv_function(ctx, nfv_anti_shuffle_1, scope, nfv_args_34, 1);
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    nfv_scope_set(ctx, scope, "anti_shuffle", nfv_v_35);
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "anti_shuffle");
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    nfv_value * nfv_args_37[] = { input_s };
    // src: HumanEval_86__r2__reference.py:1 | def anti_shuffle(s):
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_36, nfv_args_37, 1, NULL, 0);
    return nfv_v_38;
}
