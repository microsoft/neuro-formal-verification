// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_compare_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_compare_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    nfv_scope_declare(ctx, scope, "game");
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    nfv_scope_declare(ctx, scope, "guess");
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    nfv_scope_set(ctx, scope, "game", argv[0]);
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    nfv_scope_set(ctx, scope, "guess", argv[1]);
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "game");
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_2, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_scope *nfv_scope_9 = nfv_scope_child(ctx, scope);
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_scope_declare(ctx, nfv_scope_9, "i");
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_value *nfv_v_10 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_8);
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    while (1) {
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        if (nfv_v_12 == NULL) break;
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_scope_set(ctx, nfv_scope_9, "i", nfv_v_12);
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, nfv_scope_9, "abs");
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, nfv_scope_9, "game");
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, nfv_scope_9, "i");
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_16 = nfv_getitem(ctx, nfv_v_14, nfv_v_15);
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, nfv_scope_9, "guess");
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, nfv_scope_9, "i");
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_19 = nfv_getitem(ctx, nfv_v_17, nfv_v_18);
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_20 = nfv_sub(ctx, nfv_v_16, nfv_v_19);
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value * nfv_args_21[] = { nfv_v_20 };
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_13, nfv_args_21, 1, NULL, 0);
        // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
        nfv_list_append(ctx, nfv_v_10, nfv_v_22);
    }
    // src: HumanEval_152__r1__reference.py:2 | return [abs(game[i] - guess[i]) for i in range(len(game))]
    return nfv_v_10;
    return nfv_none(ctx);
}

nfv_value *compare(nfv_context *ctx, nfv_value *input_game, nfv_value *input_guess) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "compare");
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    const char * nfv_args_23[] = { "game", "guess" };
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    nfv_value *nfv_v_24 = nfv_function(ctx, nfv_compare_1, scope, nfv_args_23, 2);
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    nfv_scope_set(ctx, scope, "compare", nfv_v_24);
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "compare");
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    nfv_value * nfv_args_26[] = { input_game, input_guess };
    // src: HumanEval_152__r1__reference.py:1 | def compare(game, guess):
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_25, nfv_args_26, 2, NULL, 0);
    return nfv_v_27;
}
