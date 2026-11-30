// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_count_nums_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_36(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_generator_36(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
    while (1) {
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_38 = nfv_next(ctx, nfv_v_37);
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        if (nfv_v_38 == NULL) return NULL;
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_scope_set(ctx, scope, "digit", nfv_v_38);
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "digit");
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value * nfv_args_41[] = { nfv_v_40 };
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_39, nfv_args_41, 1, NULL, 0);
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        return nfv_v_42;
    }
}

static nfv_value *nfv_count_nums_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_scope_declare(ctx, scope, "digit_sum");
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_scope_declare(ctx, scope, "num_str");
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_108__r2__mutant.py:2 | count = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_108__r2__mutant.py:2 | count = 0
    nfv_scope_set(ctx, scope, "count", nfv_v_2);
    // src: HumanEval_108__r2__mutant.py:3 | for num in arr:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_108__r2__mutant.py:3 | for num in arr:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_108__r2__mutant.py:3 | for num in arr:
    while (1) {
        // src: HumanEval_108__r2__mutant.py:3 | for num in arr:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_108__r2__mutant.py:3 | for num in arr:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_108__r2__mutant.py:3 | for num in arr:
        nfv_scope_set(ctx, scope, "num", nfv_v_5);
        // src: HumanEval_108__r2__mutant.py:4 | if num == 0:
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_108__r2__mutant.py:4 | if num == 0:
        int nfv_truth_7 = 1;
        // src: HumanEval_108__r2__mutant.py:4 | if num == 0:
        if (nfv_truth_7) {
            // src: HumanEval_108__r2__mutant.py:4 | if num == 0:
            nfv_value *nfv_v_8 = nfv_integer(ctx, "0");
            // src: HumanEval_108__r2__mutant.py:4 | if num == 0:
            nfv_value *nfv_v_9 = nfv_eq(ctx, nfv_v_6, nfv_v_8);
            // src: HumanEval_108__r2__mutant.py:4 | if num == 0:
            nfv_truth_7 = nfv_truth(ctx, nfv_v_9);
            // src: HumanEval_108__r2__mutant.py:4 | if num == 0:
            nfv_v_6 = nfv_v_8;
        }
        // src: HumanEval_108__r2__mutant.py:4 | if num == 0:
        if (nfv_truth_7) {
            // src: HumanEval_108__r2__mutant.py:5 | continue
            continue;
        }
        // src: HumanEval_108__r2__mutant.py:6 | num_str = str(num)
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_108__r2__mutant.py:6 | num_str = str(num)
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_108__r2__mutant.py:6 | num_str = str(num)
        nfv_value * nfv_args_12[] = { nfv_v_11 };
        // src: HumanEval_108__r2__mutant.py:6 | num_str = str(num)
        nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_10, nfv_args_12, 1, NULL, 0);
        // src: HumanEval_108__r2__mutant.py:6 | num_str = str(num)
        nfv_scope_set(ctx, scope, "num_str", nfv_v_13);
        // src: HumanEval_108__r2__mutant.py:7 | if num < 0:
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_108__r2__mutant.py:7 | if num < 0:
        int nfv_truth_15 = 1;
        // src: HumanEval_108__r2__mutant.py:7 | if num < 0:
        if (nfv_truth_15) {
            // src: HumanEval_108__r2__mutant.py:7 | if num < 0:
            nfv_value *nfv_v_16 = nfv_integer(ctx, "0");
            // src: HumanEval_108__r2__mutant.py:7 | if num < 0:
            nfv_value *nfv_v_17 = nfv_lt(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_108__r2__mutant.py:7 | if num < 0:
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_108__r2__mutant.py:7 | if num < 0:
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_108__r2__mutant.py:7 | if num < 0:
        if (nfv_truth_15) {
            // src: HumanEval_108__r2__mutant.py:8 | count += int(num_str[1])
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_108__r2__mutant.py:8 | count += int(num_str[1])
            nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_108__r2__mutant.py:8 | count += int(num_str[1])
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "num_str");
            // src: HumanEval_108__r2__mutant.py:8 | count += int(num_str[1])
            nfv_value *nfv_v_21 = nfv_integer(ctx, "1");
            // src: HumanEval_108__r2__mutant.py:8 | count += int(num_str[1])
            nfv_value *nfv_v_22 = nfv_getitem(ctx, nfv_v_20, nfv_v_21);
            // src: HumanEval_108__r2__mutant.py:8 | count += int(num_str[1])
            nfv_value * nfv_args_23[] = { nfv_v_22 };
            // src: HumanEval_108__r2__mutant.py:8 | count += int(num_str[1])
            nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_19, nfv_args_23, 1, NULL, 0);
            // src: HumanEval_108__r2__mutant.py:8 | count += int(num_str[1])
            nfv_value *nfv_v_25 = nfv_iadd(ctx, nfv_v_18, nfv_v_24);
            // src: HumanEval_108__r2__mutant.py:8 | count += int(num_str[1])
            nfv_scope_set(ctx, scope, "count", nfv_v_25);
            // src: HumanEval_108__r2__mutant.py:9 | num_str = num_str[2:]
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "num_str");
            // src: HumanEval_108__r2__mutant.py:9 | num_str = num_str[2:]
            nfv_value *nfv_v_27 = nfv_integer(ctx, "2");
            // src: HumanEval_108__r2__mutant.py:9 | num_str = num_str[2:]
            nfv_value *nfv_v_28 = nfv_none(ctx);
            // src: HumanEval_108__r2__mutant.py:9 | num_str = num_str[2:]
            nfv_value *nfv_v_29 = nfv_none(ctx);
            // src: HumanEval_108__r2__mutant.py:9 | num_str = num_str[2:]
            nfv_value *nfv_v_30 = nfv_slice(ctx, nfv_v_27, nfv_v_28, nfv_v_29);
            // src: HumanEval_108__r2__mutant.py:9 | num_str = num_str[2:]
            nfv_value *nfv_v_31 = nfv_getitem(ctx, nfv_v_26, nfv_v_30);
            // src: HumanEval_108__r2__mutant.py:9 | num_str = num_str[2:]
            nfv_scope_set(ctx, scope, "num_str", nfv_v_31);
        }
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "sum");
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "num_str");
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_34 = nfv_iter(ctx, nfv_v_33);
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_scope *nfv_gen_scope_35 = nfv_scope_child(ctx, scope);
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_scope_declare(ctx, nfv_gen_scope_35, "$iterator");
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_scope_declare(ctx, nfv_gen_scope_35, "digit");
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_scope_set(ctx, nfv_gen_scope_35, "$iterator", nfv_v_34);
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_43 = nfv_generator(ctx, nfv_generator_36, nfv_gen_scope_35);
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value * nfv_args_44[] = { nfv_v_43 };
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_32, nfv_args_44, 1, NULL, 0);
        // src: HumanEval_108__r2__mutant.py:10 | digit_sum = sum((int(digit) for digit in num_str))
        nfv_scope_set(ctx, scope, "digit_sum", nfv_v_45);
        // src: HumanEval_108__r2__mutant.py:11 | if digit_sum > 0:
        nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "digit_sum");
        // src: HumanEval_108__r2__mutant.py:11 | if digit_sum > 0:
        int nfv_truth_47 = 1;
        // src: HumanEval_108__r2__mutant.py:11 | if digit_sum > 0:
        if (nfv_truth_47) {
            // src: HumanEval_108__r2__mutant.py:11 | if digit_sum > 0:
            nfv_value *nfv_v_48 = nfv_integer(ctx, "0");
            // src: HumanEval_108__r2__mutant.py:11 | if digit_sum > 0:
            nfv_value *nfv_v_49 = nfv_gt(ctx, nfv_v_46, nfv_v_48);
            // src: HumanEval_108__r2__mutant.py:11 | if digit_sum > 0:
            nfv_truth_47 = nfv_truth(ctx, nfv_v_49);
            // src: HumanEval_108__r2__mutant.py:11 | if digit_sum > 0:
            nfv_v_46 = nfv_v_48;
        }
        // src: HumanEval_108__r2__mutant.py:11 | if digit_sum > 0:
        if (nfv_truth_47) {
            // src: HumanEval_108__r2__mutant.py:12 | count += 1
            nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_108__r2__mutant.py:12 | count += 1
            nfv_value *nfv_v_51 = nfv_integer(ctx, "1");
            // src: HumanEval_108__r2__mutant.py:12 | count += 1
            nfv_value *nfv_v_52 = nfv_iadd(ctx, nfv_v_50, nfv_v_51);
            // src: HumanEval_108__r2__mutant.py:12 | count += 1
            nfv_scope_set(ctx, scope, "count", nfv_v_52);
        }
    }
    // src: HumanEval_108__r2__mutant.py:13 | return count
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "count");
    // src: HumanEval_108__r2__mutant.py:13 | return count
    return nfv_v_53;
    return nfv_none(ctx);
}

nfv_value *count_nums(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "count_nums");
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    const char * nfv_args_54[] = { "arr" };
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_value *nfv_v_55 = nfv_function(ctx, nfv_count_nums_1, scope, nfv_args_54, 1);
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_scope_set(ctx, scope, "count_nums", nfv_v_55);
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "count_nums");
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_value * nfv_args_57[] = { input_arr };
    // src: HumanEval_108__r2__mutant.py:1 | def count_nums(arr):
    nfv_value *nfv_v_58 = nfv_call(ctx, nfv_v_56, nfv_args_57, 1, NULL, 0);
    return nfv_v_58;
}
