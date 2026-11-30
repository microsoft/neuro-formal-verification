// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_specialFilter_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_specialFilter_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    nfv_scope_declare(ctx, scope, "nums");
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    nfv_scope_set(ctx, scope, "nums", argv[0]);
    // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "nums");
    // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
    nfv_scope *nfv_scope_3 = nfv_scope_child(ctx, scope);
    // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
    nfv_scope_declare(ctx, nfv_scope_3, "num");
    // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
    nfv_value *nfv_v_4 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
    nfv_value *nfv_v_5 = nfv_iter(ctx, nfv_v_2);
    // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
    while (1) {
        // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
        nfv_value *nfv_v_6 = nfv_next(ctx, nfv_v_5);
        if (nfv_v_6 == NULL) break;
        // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
        nfv_scope_set(ctx, nfv_scope_3, "num", nfv_v_6);
        // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, nfv_scope_3, "abs");
        // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, nfv_scope_3, "num");
        // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
        nfv_value * nfv_args_9[] = { nfv_v_8 };
        // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
        nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_7, nfv_args_9, 1, NULL, 0);
        // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
        nfv_list_append(ctx, nfv_v_4, nfv_v_10);
    }
    // src: HumanEval_146__r0__mutant.py:2 | nums = [abs(num) for num in nums]
    nfv_scope_set(ctx, scope, "nums", nfv_v_4);
    // src: HumanEval_146__r0__mutant.py:3 | count = 0
    nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
    // src: HumanEval_146__r0__mutant.py:3 | count = 0
    nfv_scope_set(ctx, scope, "count", nfv_v_11);
    // src: HumanEval_146__r0__mutant.py:4 | for num in nums:
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "nums");
    // src: HumanEval_146__r0__mutant.py:4 | for num in nums:
    nfv_value *nfv_v_13 = nfv_iter(ctx, nfv_v_12);
    // src: HumanEval_146__r0__mutant.py:4 | for num in nums:
    while (1) {
        // src: HumanEval_146__r0__mutant.py:4 | for num in nums:
        nfv_value *nfv_v_14 = nfv_next(ctx, nfv_v_13);
        // src: HumanEval_146__r0__mutant.py:4 | for num in nums:
        if (nfv_v_14 == NULL) break;
        // src: HumanEval_146__r0__mutant.py:4 | for num in nums:
        nfv_scope_set(ctx, scope, "num", nfv_v_14);
        // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
        int nfv_truth_16 = 1;
        // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
        if (nfv_truth_16) {
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_17 = nfv_integer(ctx, "10");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_18 = nfv_gt(ctx, nfv_v_15, nfv_v_17);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_truth_16 = nfv_truth(ctx, nfv_v_18);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_v_15 = nfv_v_17;
        }
        // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
        int nfv_truth_19 = nfv_truth_16;
        // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
        if (nfv_truth_19) {
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_21 = nfv_integer(ctx, "2");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_22 = nfv_mod(ctx, nfv_v_20, nfv_v_21);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            int nfv_truth_23 = 1;
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            if (nfv_truth_23) {
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_value *nfv_v_24 = nfv_integer(ctx, "0");
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_value *nfv_v_25 = nfv_ne(ctx, nfv_v_22, nfv_v_24);
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_truth_23 = nfv_truth(ctx, nfv_v_25);
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_v_22 = nfv_v_24;
            }
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_truth_19 = nfv_truth_23;
        }
        // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
        if (nfv_truth_19) {
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "str");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value * nfv_args_29[] = { nfv_v_28 };
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_27, nfv_args_29, 1, NULL, 0);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_31 = nfv_integer(ctx, "0");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_32 = nfv_getitem(ctx, nfv_v_30, nfv_v_31);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value * nfv_args_33[] = { nfv_v_32 };
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_26, nfv_args_33, 1, NULL, 0);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_35 = nfv_integer(ctx, "2");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_36 = nfv_mod(ctx, nfv_v_34, nfv_v_35);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            int nfv_truth_37 = 1;
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            if (nfv_truth_37) {
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_value *nfv_v_38 = nfv_integer(ctx, "0");
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_value *nfv_v_39 = nfv_ne(ctx, nfv_v_36, nfv_v_38);
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_truth_37 = nfv_truth(ctx, nfv_v_39);
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_v_36 = nfv_v_38;
            }
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_truth_19 = nfv_truth_37;
        }
        // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
        if (nfv_truth_19) {
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "str");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value * nfv_args_43[] = { nfv_v_42 };
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_44 = nfv_call(ctx, nfv_v_41, nfv_args_43, 1, NULL, 0);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_45 = nfv_integer(ctx, "1");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_46 = nfv_neg(ctx, nfv_v_45);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_47 = nfv_getitem(ctx, nfv_v_44, nfv_v_46);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value * nfv_args_48[] = { nfv_v_47 };
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_49 = nfv_call(ctx, nfv_v_40, nfv_args_48, 1, NULL, 0);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_50 = nfv_integer(ctx, "2");
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_value *nfv_v_51 = nfv_mod(ctx, nfv_v_49, nfv_v_50);
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            int nfv_truth_52 = 1;
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            if (nfv_truth_52) {
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_value *nfv_v_53 = nfv_integer(ctx, "0");
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_value *nfv_v_54 = nfv_ne(ctx, nfv_v_51, nfv_v_53);
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_truth_52 = nfv_truth(ctx, nfv_v_54);
                // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
                nfv_v_51 = nfv_v_53;
            }
            // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
            nfv_truth_19 = nfv_truth_52;
        }
        // src: HumanEval_146__r0__mutant.py:5 | if num > 10 and num % 2 != 0 and (int(str(num)[0]) % 2 != 0) and (int(str(num)[-1]) % 2 != 0):
        if (nfv_truth_19) {
            // src: HumanEval_146__r0__mutant.py:6 | count += 1
            nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_146__r0__mutant.py:6 | count += 1
            nfv_value *nfv_v_56 = nfv_integer(ctx, "1");
            // src: HumanEval_146__r0__mutant.py:6 | count += 1
            nfv_value *nfv_v_57 = nfv_iadd(ctx, nfv_v_55, nfv_v_56);
            // src: HumanEval_146__r0__mutant.py:6 | count += 1
            nfv_scope_set(ctx, scope, "count", nfv_v_57);
        }
    }
    // src: HumanEval_146__r0__mutant.py:7 | return count
    nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "count");
    // src: HumanEval_146__r0__mutant.py:7 | return count
    return nfv_v_58;
    return nfv_none(ctx);
}

nfv_value *specialFilter(nfv_context *ctx, nfv_value *input_nums) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "specialFilter");
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    const char * nfv_args_59[] = { "nums" };
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    nfv_value *nfv_v_60 = nfv_function(ctx, nfv_specialFilter_1, scope, nfv_args_59, 1);
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    nfv_scope_set(ctx, scope, "specialFilter", nfv_v_60);
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    nfv_value *nfv_v_61 = nfv_scope_get(ctx, scope, "specialFilter");
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    nfv_value * nfv_args_62[] = { input_nums };
    // src: HumanEval_146__r0__mutant.py:1 | def specialFilter(nums):
    nfv_value *nfv_v_63 = nfv_call(ctx, nfv_v_61, nfv_args_62, 1, NULL, 0);
    return nfv_v_63;
}
