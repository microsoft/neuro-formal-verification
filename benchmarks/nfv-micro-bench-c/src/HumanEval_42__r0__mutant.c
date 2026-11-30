// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_incr_list_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_incr_list_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    nfv_scope_set(ctx, scope, "l", argv[0]);
    // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_2, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
    nfv_value *nfv_v_9 = nfv_iter(ctx, nfv_v_8);
    // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
    while (1) {
        // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
        nfv_value *nfv_v_10 = nfv_next(ctx, nfv_v_9);
        // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
        if (nfv_v_10 == NULL) break;
        // src: HumanEval_42__r0__mutant.py:2 | for i in range(len(l)):
        nfv_scope_set(ctx, scope, "i", nfv_v_10);
        // src: HumanEval_42__r0__mutant.py:3 | l[i] += 2
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_42__r0__mutant.py:3 | l[i] += 2
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_42__r0__mutant.py:3 | l[i] += 2
        nfv_value *nfv_v_13 = nfv_getitem(ctx, nfv_v_11, nfv_v_12);
        // src: HumanEval_42__r0__mutant.py:3 | l[i] += 2
        nfv_value *nfv_v_14 = nfv_integer(ctx, "2");
        // src: HumanEval_42__r0__mutant.py:3 | l[i] += 2
        nfv_value *nfv_v_15 = nfv_iadd(ctx, nfv_v_13, nfv_v_14);
        // src: HumanEval_42__r0__mutant.py:3 | l[i] += 2
        nfv_setitem(ctx, nfv_v_11, nfv_v_12, nfv_v_15);
    }
    // src: HumanEval_42__r0__mutant.py:4 | return l
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_42__r0__mutant.py:4 | return l
    return nfv_v_16;
    return nfv_none(ctx);
}

nfv_value *incr_list(nfv_context *ctx, nfv_value *input_l) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "incr_list");
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    const char * nfv_args_17[] = { "l" };
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    nfv_value *nfv_v_18 = nfv_function(ctx, nfv_incr_list_1, scope, nfv_args_17, 1);
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    nfv_scope_set(ctx, scope, "incr_list", nfv_v_18);
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "incr_list");
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    nfv_value * nfv_args_20[] = { input_l };
    // src: HumanEval_42__r0__mutant.py:1 | def incr_list(l: list):
    nfv_value *nfv_v_21 = nfv_call(ctx, nfv_v_19, nfv_args_20, 1, NULL, 0);
    return nfv_v_21;
}
