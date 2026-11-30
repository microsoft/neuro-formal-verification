// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_incr_list_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_incr_list_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_42__r0__reference.py:1 | def incr_list(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_42__r0__reference.py:1 | def incr_list(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_42__r0__reference.py:1 | def incr_list(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
    nfv_scope *nfv_scope_3 = nfv_scope_child(ctx, scope);
    // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
    nfv_scope_declare(ctx, nfv_scope_3, "x");
    // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
    nfv_value *nfv_v_4 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
    nfv_value *nfv_v_5 = nfv_iter(ctx, nfv_v_2);
    // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
    while (1) {
        // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
        nfv_value *nfv_v_6 = nfv_next(ctx, nfv_v_5);
        if (nfv_v_6 == NULL) break;
        // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
        nfv_scope_set(ctx, nfv_scope_3, "x", nfv_v_6);
        // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, nfv_scope_3, "x");
        // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
        nfv_value *nfv_v_8 = nfv_integer(ctx, "1");
        // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
        nfv_value *nfv_v_9 = nfv_add(ctx, nfv_v_7, nfv_v_8);
        // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
        nfv_list_append(ctx, nfv_v_4, nfv_v_9);
    }
    // src: HumanEval_42__r0__reference.py:2 | return [x + 1 for x in l]
    return nfv_v_4;
    return nfv_none(ctx);
}

nfv_value *incr_list(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "incr_list");
    // src: HumanEval_42__r0__reference.py:1 | def incr_list(l: list):
    const char * nfv_args_10[] = { "l" };
    // src: HumanEval_42__r0__reference.py:1 | def incr_list(l: list):
    nfv_value *nfv_v_11 = nfv_function(ctx, nfv_incr_list_1, scope, nfv_args_10, 1);
    // src: HumanEval_42__r0__reference.py:1 | def incr_list(l: list):
    nfv_scope_set(ctx, scope, "incr_list", nfv_v_11);
    // src: HumanEval_42__r0__reference.py:1 | def incr_list(l: list):
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "incr_list");
    // src: HumanEval_42__r0__reference.py:1 | def incr_list(l: list):
    nfv_value * nfv_args_13[] = { input_l };
    // src: HumanEval_42__r0__reference.py:1 | def incr_list(l: list):
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_12, nfv_args_13, 1, NULL, 0);
    return nfv_v_14;
}
