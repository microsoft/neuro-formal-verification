// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int file_name_check_post(nfv_context *ctx, nfv_value *input_file_name, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    nfv_scope_declare(ctx, scope, "file_name");
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    nfv_scope_set(ctx, scope, "file_name", input_file_name);
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    int nfv_post_truth_2 = 1;
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    if (nfv_post_truth_2) {
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_value *nfv_post_v_3 = nfv_string(ctx, "Yes", 3);
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_value *nfv_post_v_4 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_3);
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_4);
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_post_v_1 = nfv_post_v_3;
    }
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    int nfv_post_truth_5 = nfv_post_truth_2;
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    if (nfv_post_truth_5) {
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "file_name");
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_value *nfv_post_v_7 = nfv_integer(ctx, "0");
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_value *nfv_post_v_8 = nfv_getitem(ctx, nfv_post_v_6, nfv_post_v_7);
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_value *nfv_post_v_9 = nfv_getattr(ctx, nfv_post_v_8, "isalpha");
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_value *nfv_post_v_10 = nfv_call(ctx, nfv_post_v_9, NULL, 0, NULL, 0);
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        int nfv_post_truth_11 = nfv_truth(ctx, nfv_post_v_10);
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        int nfv_post_truth_12 = nfv_post_truth_11;
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        if (nfv_post_truth_12) {
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_value *nfv_post_v_13 = nfv_scope_get(ctx, scope, "file_name");
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_value *nfv_post_v_14 = nfv_getattr(ctx, nfv_post_v_13, "split");
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_value *nfv_post_v_15 = nfv_string(ctx, ".", 1);
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_value * nfv_post_args_16[] = { nfv_post_v_15 };
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_value *nfv_post_v_17 = nfv_call(ctx, nfv_post_v_14, nfv_post_args_16, 1, NULL, 0);
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_value *nfv_post_v_18 = nfv_integer(ctx, "1");
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_value *nfv_post_v_19 = nfv_getitem(ctx, nfv_post_v_17, nfv_post_v_18);
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            int nfv_post_truth_20 = 1;
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            if (nfv_post_truth_20) {
                // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
                nfv_value *nfv_post_v_21 = nfv_string(ctx, "txt", 3);
                // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
                nfv_value *nfv_post_v_22 = nfv_string(ctx, "exe", 3);
                // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
                nfv_value *nfv_post_v_23 = nfv_string(ctx, "dll", 3);
                // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
                nfv_value * nfv_post_args_24[] = { nfv_post_v_21, nfv_post_v_22, nfv_post_v_23 };
                // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
                nfv_value *nfv_post_v_25 = nfv_list(ctx, nfv_post_args_24, 3);
                // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
                nfv_value *nfv_post_v_26 = nfv_in(ctx, nfv_post_v_19, nfv_post_v_25);
                // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
                nfv_post_truth_20 = nfv_truth(ctx, nfv_post_v_26);
                // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
                nfv_post_v_19 = nfv_post_v_25;
            }
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_post_truth_12 = nfv_post_truth_20;
        }
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_post_truth_5 = nfv_post_truth_12;
    }
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    int nfv_post_truth_27 = nfv_post_truth_5;
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    if (!nfv_post_truth_27) {
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_value *nfv_post_v_28 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        int nfv_post_truth_29 = 1;
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        if (nfv_post_truth_29) {
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_value *nfv_post_v_30 = nfv_string(ctx, "No", 2);
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_value *nfv_post_v_31 = nfv_eq(ctx, nfv_post_v_28, nfv_post_v_30);
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_post_truth_29 = nfv_truth(ctx, nfv_post_v_31);
            // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
            nfv_post_v_28 = nfv_post_v_30;
        }
        // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
        nfv_post_truth_27 = nfv_post_truth_29;
    }
    // src: HumanEval_141__r0__reference.postcondition.py:1 | assert return_value == 'Yes' and (file_name[0].isalpha() and file_name.split('.')[1] in ['txt', 'exe', 'dll']) or return_value == 'No'
    return nfv_post_truth_27;
}

void file_name_check_check(nfv_context *ctx, nfv_value *input_file_name, nfv_value *return_value) {
    assert(file_name_check_post(ctx, input_file_name, return_value));
}
