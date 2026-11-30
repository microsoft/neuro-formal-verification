// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_make_a_pile_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_make_a_pile_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_scope_declare(ctx, scope, "next_stones");
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_scope_declare(ctx, scope, "pile");
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_100__r1__mutant.py:2 | pile = [n]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_100__r1__mutant.py:2 | pile = [n]
    nfv_value * nfv_args_3[] = { nfv_v_2 };
    // src: HumanEval_100__r1__mutant.py:2 | pile = [n]
    nfv_value *nfv_v_4 = nfv_list(ctx, nfv_args_3, 1);
    // src: HumanEval_100__r1__mutant.py:2 | pile = [n]
    nfv_scope_set(ctx, scope, "pile", nfv_v_4);
    // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_6 = nfv_integer(ctx, "2");
    // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_8 = nfv_integer(ctx, "1");
    // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_9 = nfv_add(ctx, nfv_v_7, nfv_v_8);
    // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
    nfv_value * nfv_args_10[] = { nfv_v_6, nfv_v_9 };
    // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_5, nfv_args_10, 2, NULL, 0);
    // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
    nfv_value *nfv_v_12 = nfv_iter(ctx, nfv_v_11);
    // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
    while (1) {
        // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
        nfv_value *nfv_v_13 = nfv_next(ctx, nfv_v_12);
        // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
        if (nfv_v_13 == NULL) break;
        // src: HumanEval_100__r1__mutant.py:3 | for i in range(2, n + 1):
        nfv_scope_set(ctx, scope, "i", nfv_v_13);
        // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
        nfv_value *nfv_v_15 = nfv_integer(ctx, "2");
        // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
        nfv_value *nfv_v_16 = nfv_mod(ctx, nfv_v_14, nfv_v_15);
        // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
        int nfv_truth_17 = 1;
        // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
        if (nfv_truth_17) {
            // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
            nfv_value *nfv_v_18 = nfv_integer(ctx, "0");
            // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
            nfv_value *nfv_v_19 = nfv_eq(ctx, nfv_v_16, nfv_v_18);
            // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
            nfv_truth_17 = nfv_truth(ctx, nfv_v_19);
            // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
            nfv_v_16 = nfv_v_18;
        }
        // src: HumanEval_100__r1__mutant.py:4 | if n % 2 == 0:
        if (nfv_truth_17) {
            // src: HumanEval_100__r1__mutant.py:5 | next_stones = n + i
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_100__r1__mutant.py:5 | next_stones = n + i
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_100__r1__mutant.py:5 | next_stones = n + i
            nfv_value *nfv_v_22 = nfv_add(ctx, nfv_v_20, nfv_v_21);
            // src: HumanEval_100__r1__mutant.py:5 | next_stones = n + i
            nfv_scope_set(ctx, scope, "next_stones", nfv_v_22);
        } else {
            // src: HumanEval_100__r1__mutant.py:7 | next_stones = n + 2 * (i // 2)
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_100__r1__mutant.py:7 | next_stones = n + 2 * (i // 2)
            nfv_value *nfv_v_24 = nfv_integer(ctx, "2");
            // src: HumanEval_100__r1__mutant.py:7 | next_stones = n + 2 * (i // 2)
            nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_100__r1__mutant.py:7 | next_stones = n + 2 * (i // 2)
            nfv_value *nfv_v_26 = nfv_integer(ctx, "2");
            // src: HumanEval_100__r1__mutant.py:7 | next_stones = n + 2 * (i // 2)
            nfv_value *nfv_v_27 = nfv_floordiv(ctx, nfv_v_25, nfv_v_26);
            // src: HumanEval_100__r1__mutant.py:7 | next_stones = n + 2 * (i // 2)
            nfv_value *nfv_v_28 = nfv_mul(ctx, nfv_v_24, nfv_v_27);
            // src: HumanEval_100__r1__mutant.py:7 | next_stones = n + 2 * (i // 2)
            nfv_value *nfv_v_29 = nfv_add(ctx, nfv_v_23, nfv_v_28);
            // src: HumanEval_100__r1__mutant.py:7 | next_stones = n + 2 * (i // 2)
            nfv_scope_set(ctx, scope, "next_stones", nfv_v_29);
        }
        // src: HumanEval_100__r1__mutant.py:8 | pile.append(next_stones)
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "pile");
        // src: HumanEval_100__r1__mutant.py:8 | pile.append(next_stones)
        nfv_value *nfv_v_31 = nfv_getattr(ctx, nfv_v_30, "append");
        // src: HumanEval_100__r1__mutant.py:8 | pile.append(next_stones)
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "next_stones");
        // src: HumanEval_100__r1__mutant.py:8 | pile.append(next_stones)
        nfv_value * nfv_args_33[] = { nfv_v_32 };
        // src: HumanEval_100__r1__mutant.py:8 | pile.append(next_stones)
        nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_31, nfv_args_33, 1, NULL, 0);
    }
    // src: HumanEval_100__r1__mutant.py:9 | return pile
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "pile");
    // src: HumanEval_100__r1__mutant.py:9 | return pile
    return nfv_v_35;
    return nfv_none(ctx);
}

nfv_value *make_a_pile(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "make_a_pile");
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    const char * nfv_args_36[] = { "n" };
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_value *nfv_v_37 = nfv_function(ctx, nfv_make_a_pile_1, scope, nfv_args_36, 1);
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_scope_set(ctx, scope, "make_a_pile", nfv_v_37);
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "make_a_pile");
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_value * nfv_args_39[] = { input_n };
    // src: HumanEval_100__r1__mutant.py:1 | def make_a_pile(n):
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_38, nfv_args_39, 1, NULL, 0);
    return nfv_v_40;
}
