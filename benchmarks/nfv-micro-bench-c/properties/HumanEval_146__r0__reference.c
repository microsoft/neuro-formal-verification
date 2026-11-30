// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int specialFilter_post(nfv_context *ctx, nfv_value *input_nums, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
    nfv_scope_declare(ctx, scope, "nums");
    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
    nfv_scope_set(ctx, scope, "nums", input_nums);
    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
    int nfv_post_truth_2 = 1;
    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
    if (nfv_post_truth_2) {
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_value *nfv_post_v_4 = nfv_scope_get(ctx, scope, "nums");
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_scope *nfv_post_scope_5 = nfv_scope_child(ctx, scope);
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_scope_declare(ctx, nfv_post_scope_5, "num");
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_value *nfv_post_v_6 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_value *nfv_post_v_7 = nfv_iter(ctx, nfv_post_v_4);
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        while (1) {
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            nfv_value *nfv_post_v_8 = nfv_next(ctx, nfv_post_v_7);
            if (nfv_post_v_8 == NULL) break;
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            nfv_scope_set(ctx, nfv_post_scope_5, "num", nfv_post_v_8);
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, nfv_post_scope_5, "num");
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            int nfv_post_truth_10 = 1;
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            if (nfv_post_truth_10) {
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_11 = nfv_integer(ctx, "10");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_12 = nfv_gt(ctx, nfv_post_v_9, nfv_post_v_11);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_post_truth_10 = nfv_truth(ctx, nfv_post_v_12);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_post_v_9 = nfv_post_v_11;
            }
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            int nfv_post_truth_13 = nfv_post_truth_10;
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            if (nfv_post_truth_13) {
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, nfv_post_scope_5, "int");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, nfv_post_scope_5, "str");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, nfv_post_scope_5, "num");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value * nfv_post_args_17[] = { nfv_post_v_16 };
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_18 = nfv_call(ctx, nfv_post_v_15, nfv_post_args_17, 1, NULL, 0);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_19 = nfv_integer(ctx, "0");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_20 = nfv_getitem(ctx, nfv_post_v_18, nfv_post_v_19);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value * nfv_post_args_21[] = { nfv_post_v_20 };
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_22 = nfv_call(ctx, nfv_post_v_14, nfv_post_args_21, 1, NULL, 0);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_23 = nfv_integer(ctx, "2");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_24 = nfv_mod(ctx, nfv_post_v_22, nfv_post_v_23);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                int nfv_post_truth_25 = 1;
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                if (nfv_post_truth_25) {
                    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                    nfv_value *nfv_post_v_26 = nfv_integer(ctx, "0");
                    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                    nfv_value *nfv_post_v_27 = nfv_ne(ctx, nfv_post_v_24, nfv_post_v_26);
                    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                    nfv_post_truth_25 = nfv_truth(ctx, nfv_post_v_27);
                    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                    nfv_post_v_24 = nfv_post_v_26;
                }
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_post_truth_13 = nfv_post_truth_25;
            }
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            if (nfv_post_truth_13) {
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_28 = nfv_scope_get(ctx, nfv_post_scope_5, "int");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_29 = nfv_scope_get(ctx, nfv_post_scope_5, "str");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_30 = nfv_scope_get(ctx, nfv_post_scope_5, "num");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value * nfv_post_args_31[] = { nfv_post_v_30 };
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_32 = nfv_call(ctx, nfv_post_v_29, nfv_post_args_31, 1, NULL, 0);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_33 = nfv_integer(ctx, "1");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_34 = nfv_neg(ctx, nfv_post_v_33);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_35 = nfv_getitem(ctx, nfv_post_v_32, nfv_post_v_34);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value * nfv_post_args_36[] = { nfv_post_v_35 };
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_37 = nfv_call(ctx, nfv_post_v_28, nfv_post_args_36, 1, NULL, 0);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_38 = nfv_integer(ctx, "2");
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_value *nfv_post_v_39 = nfv_mod(ctx, nfv_post_v_37, nfv_post_v_38);
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                int nfv_post_truth_40 = 1;
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                if (nfv_post_truth_40) {
                    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                    nfv_value *nfv_post_v_41 = nfv_integer(ctx, "0");
                    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                    nfv_value *nfv_post_v_42 = nfv_ne(ctx, nfv_post_v_39, nfv_post_v_41);
                    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                    nfv_post_truth_40 = nfv_truth(ctx, nfv_post_v_42);
                    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                    nfv_post_v_39 = nfv_post_v_41;
                }
                // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
                nfv_post_truth_13 = nfv_post_truth_40;
            }
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            if (!nfv_post_truth_13) continue;
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            nfv_value *nfv_post_v_43 = nfv_scope_get(ctx, nfv_post_scope_5, "num");
            // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
            nfv_list_append(ctx, nfv_post_v_6, nfv_post_v_43);
        }
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_value * nfv_post_args_44[] = { nfv_post_v_6 };
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_value *nfv_post_v_45 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_44, 1, NULL, 0);
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_value *nfv_post_v_46 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_45);
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_46);
        // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
        nfv_post_v_1 = nfv_post_v_45;
    }
    // src: HumanEval_146__r0__reference.postcondition.py:1 | assert return_value == len([num for num in nums if num > 10 and int(str(num)[0]) % 2 != 0 and (int(str(num)[-1]) % 2 != 0)])
    return nfv_post_truth_2;
}

void specialFilter_check(nfv_context *ctx, nfv_value *input_nums, nfv_value *return_value) {
    assert(specialFilter_post(ctx, input_nums, return_value));
}
