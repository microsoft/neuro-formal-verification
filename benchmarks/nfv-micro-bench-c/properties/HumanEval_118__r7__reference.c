// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int get_closest_vowel_post(nfv_context *ctx, nfv_value *input_word, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    nfv_scope_declare(ctx, scope, "word");
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    nfv_scope_set(ctx, scope, "word", input_word);
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    int nfv_post_truth_2 = 1;
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    if (nfv_post_truth_2) {
        // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
        nfv_value *nfv_post_v_3 = nfv_string(ctx, "", 0);
        // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
        nfv_value *nfv_post_v_4 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_3);
        // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_4);
        // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
        nfv_post_v_1 = nfv_post_v_3;
    }
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    int nfv_post_truth_5 = nfv_post_truth_2;
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    if (!nfv_post_truth_5) {
        // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
        int nfv_post_truth_7 = 1;
        // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
        if (nfv_post_truth_7) {
            // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
            nfv_value *nfv_post_v_8 = nfv_string(ctx, "AEIOUaeiou", 10);
            // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
            nfv_value *nfv_post_v_9 = nfv_in(ctx, nfv_post_v_6, nfv_post_v_8);
            // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
            nfv_post_truth_7 = nfv_truth(ctx, nfv_post_v_9);
            // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
            nfv_post_v_6 = nfv_post_v_8;
        }
        // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
        nfv_post_truth_5 = nfv_post_truth_7;
    }
    // src: HumanEval_118__r7__reference.postcondition.py:1 | assert return_value == '' or return_value in 'AEIOUaeiou'
    return nfv_post_truth_5;
}

void get_closest_vowel_check(nfv_context *ctx, nfv_value *input_word, nfv_value *return_value) {
    assert(get_closest_vowel_post(ctx, input_word, return_value));
}
