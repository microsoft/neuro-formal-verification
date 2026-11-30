// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int parse_music_post(nfv_context *ctx, nfv_value *input_music_string, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    nfv_scope_declare(ctx, scope, "music_string");
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    nfv_scope_set(ctx, scope, "music_string", input_music_string);
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    nfv_value * nfv_post_args_3[] = { nfv_post_v_2 };
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    nfv_value *nfv_post_v_4 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_3, 1, NULL, 0);
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    int nfv_post_truth_5 = 1;
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    if (nfv_post_truth_5) {
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "music_string");
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_value *nfv_post_v_8 = nfv_getattr(ctx, nfv_post_v_7, "split");
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_value *nfv_post_v_9 = nfv_call(ctx, nfv_post_v_8, NULL, 0, NULL, 0);
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_scope *nfv_post_scope_10 = nfv_scope_child(ctx, scope);
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_scope_declare(ctx, nfv_post_scope_10, "note");
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_value *nfv_post_v_11 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_value *nfv_post_v_12 = nfv_iter(ctx, nfv_post_v_9);
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        while (1) {
            // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
            nfv_value *nfv_post_v_13 = nfv_next(ctx, nfv_post_v_12);
            if (nfv_post_v_13 == NULL) break;
            // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
            nfv_scope_set(ctx, nfv_post_scope_10, "note", nfv_post_v_13);
            // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
            nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, nfv_post_scope_10, "note");
            // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
            int nfv_post_truth_15 = 1;
            // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
            if (nfv_post_truth_15) {
                // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
                nfv_value *nfv_post_v_16 = nfv_string(ctx, "o", 1);
                // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
                nfv_value *nfv_post_v_17 = nfv_string(ctx, "o|", 2);
                // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
                nfv_value *nfv_post_v_18 = nfv_string(ctx, ".|", 2);
                // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
                nfv_value * nfv_post_args_19[] = { nfv_post_v_16, nfv_post_v_17, nfv_post_v_18 };
                // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
                nfv_value *nfv_post_v_20 = nfv_list(ctx, nfv_post_args_19, 3);
                // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
                nfv_value *nfv_post_v_21 = nfv_in(ctx, nfv_post_v_14, nfv_post_v_20);
                // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
                nfv_post_truth_15 = nfv_truth(ctx, nfv_post_v_21);
                // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
                nfv_post_v_14 = nfv_post_v_20;
            }
            // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
            if (!nfv_post_truth_15) continue;
            // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
            nfv_value *nfv_post_v_22 = nfv_scope_get(ctx, nfv_post_scope_10, "note");
            // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
            nfv_list_append(ctx, nfv_post_v_11, nfv_post_v_22);
        }
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_value * nfv_post_args_23[] = { nfv_post_v_11 };
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_value *nfv_post_v_24 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_23, 1, NULL, 0);
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_value *nfv_post_v_25 = nfv_eq(ctx, nfv_post_v_4, nfv_post_v_24);
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_post_truth_5 = nfv_truth(ctx, nfv_post_v_25);
        // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
        nfv_post_v_4 = nfv_post_v_24;
    }
    // src: HumanEval_17__r2__reference.postcondition.py:1 | assert len(return_value) == len([note for note in music_string.split() if note in ['o', 'o|', '.|']])
    return nfv_post_truth_5;
}

void parse_music_check(nfv_context *ctx, nfv_value *input_music_string, nfv_value *return_value) {
    assert(parse_music_post(ctx, input_music_string, return_value));
}
