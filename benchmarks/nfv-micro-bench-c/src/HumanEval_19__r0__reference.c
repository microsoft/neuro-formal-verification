// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sort_numbers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_36(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_36(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "to_int");
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_39 = nfv_getitem(ctx, nfv_v_37, nfv_v_38);
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    return nfv_v_39;
}

static nfv_value *nfv_sort_numbers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_declare(ctx, scope, "to_int");
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_2 = nfv_dict(ctx);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_3 = nfv_string(ctx, "zero", 4);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_3, nfv_v_4);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_5 = nfv_string(ctx, "one", 3);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_6 = nfv_integer(ctx, "1");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_5, nfv_v_6);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_7 = nfv_string(ctx, "two", 3);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_8 = nfv_integer(ctx, "2");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_7, nfv_v_8);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_9 = nfv_string(ctx, "three", 5);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_10 = nfv_integer(ctx, "3");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_9, nfv_v_10);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_11 = nfv_string(ctx, "four", 4);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_12 = nfv_integer(ctx, "4");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_11, nfv_v_12);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_13 = nfv_string(ctx, "five", 4);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_14 = nfv_integer(ctx, "5");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_13, nfv_v_14);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_15 = nfv_string(ctx, "six", 3);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_16 = nfv_integer(ctx, "6");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_15, nfv_v_16);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_17 = nfv_string(ctx, "seven", 5);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_18 = nfv_integer(ctx, "7");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_17, nfv_v_18);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_19 = nfv_string(ctx, "eight", 5);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_20 = nfv_integer(ctx, "8");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_19, nfv_v_20);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_21 = nfv_string(ctx, "nine", 4);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_22 = nfv_integer(ctx, "9");
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_21, nfv_v_22);
    // src: HumanEval_19__r0__reference.py:4 | to_int = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_scope_set(ctx, scope, "to_int", nfv_v_2);
    // src: HumanEval_19__r0__reference.py:5 | if numbers == '':
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_19__r0__reference.py:5 | if numbers == '':
    int nfv_truth_24 = 1;
    // src: HumanEval_19__r0__reference.py:5 | if numbers == '':
    if (nfv_truth_24) {
        // src: HumanEval_19__r0__reference.py:5 | if numbers == '':
        nfv_value *nfv_v_25 = nfv_string(ctx, "", 0);
        // src: HumanEval_19__r0__reference.py:5 | if numbers == '':
        nfv_value *nfv_v_26 = nfv_eq(ctx, nfv_v_23, nfv_v_25);
        // src: HumanEval_19__r0__reference.py:5 | if numbers == '':
        nfv_truth_24 = nfv_truth(ctx, nfv_v_26);
        // src: HumanEval_19__r0__reference.py:5 | if numbers == '':
        nfv_v_23 = nfv_v_25;
    }
    // src: HumanEval_19__r0__reference.py:5 | if numbers == '':
    if (nfv_truth_24) {
        // src: HumanEval_19__r0__reference.py:6 | return ''
        nfv_value *nfv_v_27 = nfv_string(ctx, "", 0);
        // src: HumanEval_19__r0__reference.py:6 | return ''
        return nfv_v_27;
    }
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_28 = nfv_string(ctx, " ", 1);
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_29 = nfv_getattr(ctx, nfv_v_28, "join");
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_32 = nfv_getattr(ctx, nfv_v_31, "split");
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_33 = nfv_string(ctx, " ", 1);
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value * nfv_args_34[] = { nfv_v_33 };
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_32, nfv_args_34, 1, NULL, 0);
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    const char * nfv_args_40[] = { "n" };
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_41 = nfv_function(ctx, nfv_lambda_36, scope, nfv_args_40, 1);
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value * nfv_args_42[] = { nfv_v_35, nfv_v_41 };
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    const char * nfv_args_43[] = { "key" };
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_44 = nfv_call(ctx, nfv_v_30, nfv_args_42, 1, nfv_args_43, 1);
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value * nfv_args_45[] = { nfv_v_44 };
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_29, nfv_args_45, 1, NULL, 0);
    // src: HumanEval_19__r0__reference.py:7 | return ' '.join(sorted(numbers.split(' '), key=lambda n: to_int[n]))
    return nfv_v_46;
    return nfv_none(ctx);
}

nfv_value *sort_numbers(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sort_numbers");
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    const char * nfv_args_47[] = { "numbers" };
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_value *nfv_v_48 = nfv_function(ctx, nfv_sort_numbers_1, scope, nfv_args_47, 1);
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_set(ctx, scope, "sort_numbers", nfv_v_48);
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "sort_numbers");
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_value * nfv_args_50[] = { input_numbers };
    // src: HumanEval_19__r0__reference.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_49, nfv_args_50, 1, NULL, 0);
    return nfv_v_51;
}
