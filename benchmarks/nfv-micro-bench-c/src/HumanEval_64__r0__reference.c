// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_vowels_count_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_11(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_11(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_13 = NULL;
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_14 = nfv_string(ctx, "aeiouAEIOU", 10);
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_v_13 = nfv_in(ctx, nfv_v_12, nfv_v_14);
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    return nfv_v_13;
}

static nfv_value *nfv_vowels_count_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    nfv_scope_declare(ctx, scope, "cnt");
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_64__r0__reference.py:4 | if s == '':
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_64__r0__reference.py:4 | if s == '':
    int nfv_truth_4 = 1;
    // src: HumanEval_64__r0__reference.py:4 | if s == '':
    if (nfv_truth_4) {
        // src: HumanEval_64__r0__reference.py:4 | if s == '':
        nfv_value *nfv_v_5 = nfv_string(ctx, "", 0);
        // src: HumanEval_64__r0__reference.py:4 | if s == '':
        nfv_value *nfv_v_6 = nfv_eq(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_64__r0__reference.py:4 | if s == '':
        nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
        // src: HumanEval_64__r0__reference.py:4 | if s == '':
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_64__r0__reference.py:4 | if s == '':
    if (nfv_truth_4) {
        // src: HumanEval_64__r0__reference.py:5 | return 0
        nfv_value *nfv_v_7 = nfv_integer(ctx, "0");
        // src: HumanEval_64__r0__reference.py:5 | return 0
        return nfv_v_7;
    }
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    const char * nfv_args_15[] = { "ch" };
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_16 = nfv_function(ctx, nfv_lambda_11, scope, nfv_args_15, 1);
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value * nfv_args_18[] = { nfv_v_16, nfv_v_17 };
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_10, nfv_args_18, 2, NULL, 0);
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value * nfv_args_20[] = { nfv_v_19 };
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_21 = nfv_call(ctx, nfv_v_9, nfv_args_20, 1, NULL, 0);
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value * nfv_args_22[] = { nfv_v_21 };
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_8, nfv_args_22, 1, NULL, 0);
    // src: HumanEval_64__r0__reference.py:6 | cnt = len(list(filter(lambda ch: ch in 'aeiouAEIOU', s)))
    nfv_scope_set(ctx, scope, "cnt", nfv_v_23);
    // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
    nfv_value *nfv_v_25 = nfv_integer(ctx, "1");
    // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
    nfv_value *nfv_v_26 = nfv_neg(ctx, nfv_v_25);
    // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
    nfv_value *nfv_v_27 = nfv_getitem(ctx, nfv_v_24, nfv_v_26);
    // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
    int nfv_truth_28 = 1;
    // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
    if (nfv_truth_28) {
        // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
        nfv_value *nfv_v_29 = nfv_string(ctx, "yY", 2);
        // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
        nfv_value *nfv_v_30 = nfv_in(ctx, nfv_v_27, nfv_v_29);
        // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
        nfv_truth_28 = nfv_truth(ctx, nfv_v_30);
        // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
        nfv_v_27 = nfv_v_29;
    }
    // src: HumanEval_64__r0__reference.py:7 | if s[-1] in 'yY':
    if (nfv_truth_28) {
        // src: HumanEval_64__r0__reference.py:8 | cnt += 1
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "cnt");
        // src: HumanEval_64__r0__reference.py:8 | cnt += 1
        nfv_value *nfv_v_32 = nfv_integer(ctx, "1");
        // src: HumanEval_64__r0__reference.py:8 | cnt += 1
        nfv_value *nfv_v_33 = nfv_iadd(ctx, nfv_v_31, nfv_v_32);
        // src: HumanEval_64__r0__reference.py:8 | cnt += 1
        nfv_scope_set(ctx, scope, "cnt", nfv_v_33);
    }
    // src: HumanEval_64__r0__reference.py:9 | return cnt
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "cnt");
    // src: HumanEval_64__r0__reference.py:9 | return cnt
    return nfv_v_34;
    return nfv_none(ctx);
}

nfv_value *vowels_count(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "FIX");
    nfv_scope_declare(ctx, scope, "vowels_count");
    // src: HumanEval_64__r0__reference.py:1 | FIX = '\nAdd more test cases.\n'
    nfv_value *nfv_v_1 = nfv_string(ctx, "\012Add more test cases.\012", 22);
    // src: HumanEval_64__r0__reference.py:1 | FIX = '\nAdd more test cases.\n'
    nfv_scope_set(ctx, scope, "FIX", nfv_v_1);
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    const char * nfv_args_35[] = { "s" };
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    nfv_value *nfv_v_36 = nfv_function(ctx, nfv_vowels_count_2, scope, nfv_args_35, 1);
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    nfv_scope_set(ctx, scope, "vowels_count", nfv_v_36);
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "vowels_count");
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    nfv_value * nfv_args_38[] = { input_s };
    // src: HumanEval_64__r0__reference.py:3 | def vowels_count(s):
    nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_37, nfv_args_38, 1, NULL, 0);
    return nfv_v_39;
}
