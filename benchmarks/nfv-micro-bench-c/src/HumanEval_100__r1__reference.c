// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_make_a_pile_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_make_a_pile_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_scope_declare(ctx, scope, "_");
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_100__r1__reference.py:2 | ans, num = ([], n)
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_100__r1__reference.py:2 | ans, num = ([], n)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_100__r1__reference.py:2 | ans, num = ([], n)
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_100__r1__reference.py:2 | ans, num = ([], n)
    nfv_value *nfv_v_5 = nfv_tuple(ctx, nfv_args_4, 2);
    // src: HumanEval_100__r1__reference.py:2 | ans, num = ([], n)
    nfv_unpack_check(ctx, nfv_v_5, 2);
    // src: HumanEval_100__r1__reference.py:2 | ans, num = ([], n)
    nfv_value *nfv_v_6 = nfv_unpack_get(ctx, nfv_v_5, 0);
    // src: HumanEval_100__r1__reference.py:2 | ans, num = ([], n)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_5, 1);
    // src: HumanEval_100__r1__reference.py:2 | ans, num = ([], n)
    nfv_scope_set(ctx, scope, "ans", nfv_v_6);
    // src: HumanEval_100__r1__reference.py:2 | ans, num = ([], n)
    nfv_scope_set(ctx, scope, "num", nfv_v_7);
    // src: HumanEval_100__r1__reference.py:3 | for _ in range(n):
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_100__r1__reference.py:3 | for _ in range(n):
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_100__r1__reference.py:3 | for _ in range(n):
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_100__r1__reference.py:3 | for _ in range(n):
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_100__r1__reference.py:3 | for _ in range(n):
    nfv_value *nfv_v_12 = nfv_iter(ctx, nfv_v_11);
    // src: HumanEval_100__r1__reference.py:3 | for _ in range(n):
    while (1) {
        // src: HumanEval_100__r1__reference.py:3 | for _ in range(n):
        nfv_value *nfv_v_13 = nfv_next(ctx, nfv_v_12);
        // src: HumanEval_100__r1__reference.py:3 | for _ in range(n):
        if (nfv_v_13 == NULL) break;
        // src: HumanEval_100__r1__reference.py:3 | for _ in range(n):
        nfv_scope_set(ctx, scope, "_", nfv_v_13);
        // src: HumanEval_100__r1__reference.py:4 | ans.append(num)
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "ans");
        // src: HumanEval_100__r1__reference.py:4 | ans.append(num)
        nfv_value *nfv_v_15 = nfv_getattr(ctx, nfv_v_14, "append");
        // src: HumanEval_100__r1__reference.py:4 | ans.append(num)
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_100__r1__reference.py:4 | ans.append(num)
        nfv_value * nfv_args_17[] = { nfv_v_16 };
        // src: HumanEval_100__r1__reference.py:4 | ans.append(num)
        nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
        // src: HumanEval_100__r1__reference.py:5 | num += 2
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_100__r1__reference.py:5 | num += 2
        nfv_value *nfv_v_20 = nfv_integer(ctx, "2");
        // src: HumanEval_100__r1__reference.py:5 | num += 2
        nfv_value *nfv_v_21 = nfv_iadd(ctx, nfv_v_19, nfv_v_20);
        // src: HumanEval_100__r1__reference.py:5 | num += 2
        nfv_scope_set(ctx, scope, "num", nfv_v_21);
    }
    // src: HumanEval_100__r1__reference.py:6 | return ans
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_100__r1__reference.py:6 | return ans
    return nfv_v_22;
    return nfv_none(ctx);
}

nfv_value *make_a_pile(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "make_a_pile");
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    const char * nfv_args_23[] = { "n" };
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_value *nfv_v_24 = nfv_function(ctx, nfv_make_a_pile_1, scope, nfv_args_23, 1);
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_scope_set(ctx, scope, "make_a_pile", nfv_v_24);
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "make_a_pile");
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_value * nfv_args_26[] = { input_n };
    // src: HumanEval_100__r1__reference.py:1 | def make_a_pile(n):
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_25, nfv_args_26, 1, NULL, 0);
    return nfv_v_27;
}
