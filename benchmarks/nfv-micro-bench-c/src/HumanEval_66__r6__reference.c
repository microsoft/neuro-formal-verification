// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_digitSum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_digitSum_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_66__r6__reference.py:1 | def digitSum(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_66__r6__reference.py:1 | def digitSum(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_66__r6__reference.py:1 | def digitSum(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    nfv_scope *nfv_scope_4 = nfv_scope_child(ctx, scope);
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    nfv_scope_declare(ctx, nfv_scope_4, "ch");
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    nfv_value *nfv_v_5 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    nfv_value *nfv_v_6 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    while (1) {
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_value *nfv_v_7 = nfv_next(ctx, nfv_v_6);
        if (nfv_v_7 == NULL) break;
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_scope_set(ctx, nfv_scope_4, "ch", nfv_v_7);
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, nfv_scope_4, "ch");
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_value *nfv_v_9 = nfv_getattr(ctx, nfv_v_8, "isupper");
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_9, NULL, 0, NULL, 0);
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        int nfv_truth_11 = nfv_truth(ctx, nfv_v_10);
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        if (!nfv_truth_11) continue;
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, nfv_scope_4, "ord");
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, nfv_scope_4, "ch");
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_value * nfv_args_14[] = { nfv_v_13 };
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_12, nfv_args_14, 1, NULL, 0);
        // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
        nfv_list_append(ctx, nfv_v_5, nfv_v_15);
    }
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    nfv_value * nfv_args_16[] = { nfv_v_5 };
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_2, nfv_args_16, 1, NULL, 0);
    // src: HumanEval_66__r6__reference.py:2 | return sum([ord(ch) for ch in s if ch.isupper()])
    return nfv_v_17;
    return nfv_none(ctx);
}

nfv_value *digitSum(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "digitSum");
    // src: HumanEval_66__r6__reference.py:1 | def digitSum(s):
    const char * nfv_args_18[] = { "s" };
    // src: HumanEval_66__r6__reference.py:1 | def digitSum(s):
    nfv_value *nfv_v_19 = nfv_function(ctx, nfv_digitSum_1, scope, nfv_args_18, 1);
    // src: HumanEval_66__r6__reference.py:1 | def digitSum(s):
    nfv_scope_set(ctx, scope, "digitSum", nfv_v_19);
    // src: HumanEval_66__r6__reference.py:1 | def digitSum(s):
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "digitSum");
    // src: HumanEval_66__r6__reference.py:1 | def digitSum(s):
    nfv_value * nfv_args_21[] = { input_s };
    // src: HumanEval_66__r6__reference.py:1 | def digitSum(s):
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_20, nfv_args_21, 1, NULL, 0);
    return nfv_v_22;
}
