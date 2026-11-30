// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_remove_vowels_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_6(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_6(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_8 = NULL;
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_9 = nfv_string(ctx, "aeiouAEIOU", 10);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_v_8 = nfv_notin(ctx, nfv_v_7, nfv_v_9);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    return nfv_v_8;
}

static nfv_value *nfv_remove_vowels_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_51__r0__reference.py:1 | def remove_vowels(text):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_51__r0__reference.py:1 | def remove_vowels(text):
    nfv_scope_declare(ctx, scope, "text");
    // src: HumanEval_51__r0__reference.py:1 | def remove_vowels(text):
    nfv_scope_set(ctx, scope, "text", argv[0]);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_2 = nfv_string(ctx, "", 0);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "join");
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    const char * nfv_args_10[] = { "ch" };
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_11 = nfv_function(ctx, nfv_lambda_6, scope, nfv_args_10, 1);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "text");
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value * nfv_args_13[] = { nfv_v_11, nfv_v_12 };
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_5, nfv_args_13, 2, NULL, 0);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value * nfv_args_15[] = { nfv_v_14 };
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_4, nfv_args_15, 1, NULL, 0);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_3, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_51__r0__reference.py:2 | return ''.join(list(filter(lambda ch: ch not in 'aeiouAEIOU', text)))
    return nfv_v_18;
    return nfv_none(ctx);
}

nfv_value *remove_vowels(nfv_context *ctx, nfv_value *input_text) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "remove_vowels");
    // src: HumanEval_51__r0__reference.py:1 | def remove_vowels(text):
    const char * nfv_args_19[] = { "text" };
    // src: HumanEval_51__r0__reference.py:1 | def remove_vowels(text):
    nfv_value *nfv_v_20 = nfv_function(ctx, nfv_remove_vowels_1, scope, nfv_args_19, 1);
    // src: HumanEval_51__r0__reference.py:1 | def remove_vowels(text):
    nfv_scope_set(ctx, scope, "remove_vowels", nfv_v_20);
    // src: HumanEval_51__r0__reference.py:1 | def remove_vowels(text):
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "remove_vowels");
    // src: HumanEval_51__r0__reference.py:1 | def remove_vowels(text):
    nfv_value * nfv_args_22[] = { input_text };
    // src: HumanEval_51__r0__reference.py:1 | def remove_vowels(text):
    nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_21, nfv_args_22, 1, NULL, 0);
    return nfv_v_23;
}
