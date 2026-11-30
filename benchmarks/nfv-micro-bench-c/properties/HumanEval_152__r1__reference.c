// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int compare_post(nfv_context *ctx, nfv_value *input_game, nfv_value *input_guess, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_scope_declare(ctx, scope, "game");
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_scope_declare(ctx, scope, "guess");
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_scope_set(ctx, scope, "game", input_game);
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_scope_set(ctx, scope, "guess", input_guess);
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    int nfv_post_truth_5 = 1;
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    if (nfv_post_truth_5) {
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "game");
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value * nfv_post_args_8[] = { nfv_post_v_7 };
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value *nfv_post_v_9 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_8, 1, NULL, 0);
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value *nfv_post_v_10 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_9);
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_10);
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_post_v_4 = nfv_post_v_9;
    }
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    if (nfv_post_truth_5) {
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value *nfv_post_v_11 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value *nfv_post_v_12 = nfv_scope_get(ctx, scope, "guess");
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value * nfv_post_args_13[] = { nfv_post_v_12 };
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value *nfv_post_v_14 = nfv_call(ctx, nfv_post_v_11, nfv_post_args_13, 1, NULL, 0);
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_value *nfv_post_v_15 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_14);
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_15);
        // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
        nfv_post_v_4 = nfv_post_v_14;
    }
    // src: HumanEval_152__r1__reference.postcondition.py:1 | assert len(return_value) == len(game) == len(guess)
    return nfv_post_truth_5;
}

void compare_check(nfv_context *ctx, nfv_value *input_game, nfv_value *input_guess, nfv_value *return_value) {
    assert(compare_post(ctx, input_game, input_guess, return_value));
}
