// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_reverse_delete_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_7 = NULL;
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_v_7 = nfv_notin(ctx, nfv_v_6, nfv_v_8);
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    return nfv_v_7;
}

static nfv_value *nfv_reverse_delete_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_scope_declare(ctx, scope, "ss");
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_scope_set(ctx, scope, "c", argv[1]);
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_2 = nfv_string(ctx, "", 0);
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "join");
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    const char * nfv_args_9[] = { "ch" };
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_10 = nfv_function(ctx, nfv_lambda_5, scope, nfv_args_9, 1);
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value * nfv_args_12[] = { nfv_v_10, nfv_v_11 };
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_4, nfv_args_12, 2, NULL, 0);
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value * nfv_args_14[] = { nfv_v_13 };
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_3, nfv_args_14, 1, NULL, 0);
    // src: HumanEval_112__r0__reference.py:2 | ss = ''.join(filter(lambda ch: ch not in c, s))
    nfv_scope_set(ctx, scope, "ss", nfv_v_15);
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "ss");
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "ss");
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_18 = NULL;
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "ss");
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_20 = nfv_none(ctx);
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_21 = nfv_none(ctx);
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_22 = nfv_integer(ctx, "1");
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_23 = nfv_neg(ctx, nfv_v_22);
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_24 = nfv_slice(ctx, nfv_v_20, nfv_v_21, nfv_v_23);
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_25 = nfv_getitem(ctx, nfv_v_19, nfv_v_24);
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_v_18 = nfv_eq(ctx, nfv_v_17, nfv_v_25);
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value * nfv_args_26[] = { nfv_v_16, nfv_v_18 };
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    nfv_value *nfv_v_27 = nfv_tuple(ctx, nfv_args_26, 2);
    // src: HumanEval_112__r0__reference.py:3 | return (ss, ss == ss[::-1])
    return nfv_v_27;
    return nfv_none(ctx);
}

nfv_value *reverse_delete(nfv_context *ctx, nfv_value *input_s, nfv_value *input_c) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "reverse_delete");
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    const char * nfv_args_28[] = { "s", "c" };
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_value *nfv_v_29 = nfv_function(ctx, nfv_reverse_delete_1, scope, nfv_args_28, 2);
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_scope_set(ctx, scope, "reverse_delete", nfv_v_29);
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "reverse_delete");
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_value * nfv_args_31[] = { input_s, input_c };
    // src: HumanEval_112__r0__reference.py:1 | def reverse_delete(s, c):
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_30, nfv_args_31, 2, NULL, 0);
    return nfv_v_32;
}
