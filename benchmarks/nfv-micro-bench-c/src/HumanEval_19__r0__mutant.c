// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sort_numbers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_sort_numbers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_declare(ctx, scope, "int_list");
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_declare(ctx, scope, "num_dict");
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_declare(ctx, scope, "num_list");
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_declare(ctx, scope, "sorted_int_list");
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_declare(ctx, scope, "sorted_num_list");
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_2 = nfv_dict(ctx);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_3 = nfv_string(ctx, "zero", 4);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_3, nfv_v_4);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_5 = nfv_string(ctx, "one", 3);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_6 = nfv_integer(ctx, "1");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_5, nfv_v_6);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_7 = nfv_string(ctx, "two", 3);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_8 = nfv_integer(ctx, "2");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_7, nfv_v_8);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_9 = nfv_string(ctx, "three", 5);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_10 = nfv_integer(ctx, "3");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_9, nfv_v_10);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_11 = nfv_string(ctx, "four", 4);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_12 = nfv_integer(ctx, "4");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_11, nfv_v_12);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_13 = nfv_string(ctx, "five", 4);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_14 = nfv_integer(ctx, "5");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_13, nfv_v_14);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_15 = nfv_string(ctx, "six", 3);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_16 = nfv_integer(ctx, "6");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_15, nfv_v_16);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_17 = nfv_string(ctx, "seven", 5);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_18 = nfv_integer(ctx, "7");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_17, nfv_v_18);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_19 = nfv_string(ctx, "eight", 5);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_20 = nfv_integer(ctx, "8");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_19, nfv_v_20);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_21 = nfv_string(ctx, "nine", 4);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_value *nfv_v_22 = nfv_integer(ctx, "9");
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_setitem(ctx, nfv_v_2, nfv_v_21, nfv_v_22);
    // src: HumanEval_19__r0__mutant.py:4 | num_dict = {'zero': 0, 'one': 1, 'two': 2, 'three': 3, 'four': 4, 'five': 5, 'six': 6, 'seven': 7, 'eight': 8, 'nine': 9}
    nfv_scope_set(ctx, scope, "num_dict", nfv_v_2);
    // src: HumanEval_19__r0__mutant.py:5 | num_list = numbers.split()
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_19__r0__mutant.py:5 | num_list = numbers.split()
    nfv_value *nfv_v_24 = nfv_getattr(ctx, nfv_v_23, "split");
    // src: HumanEval_19__r0__mutant.py:5 | num_list = numbers.split()
    nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_24, NULL, 0, NULL, 0);
    // src: HumanEval_19__r0__mutant.py:5 | num_list = numbers.split()
    nfv_scope_set(ctx, scope, "num_list", nfv_v_25);
    // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "num_list");
    // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
    nfv_scope *nfv_scope_27 = nfv_scope_child(ctx, scope);
    // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
    nfv_scope_declare(ctx, nfv_scope_27, "num");
    // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
    nfv_value *nfv_v_28 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
    nfv_value *nfv_v_29 = nfv_iter(ctx, nfv_v_26);
    // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
    while (1) {
        // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
        nfv_value *nfv_v_30 = nfv_next(ctx, nfv_v_29);
        if (nfv_v_30 == NULL) break;
        // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
        nfv_scope_set(ctx, nfv_scope_27, "num", nfv_v_30);
        // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, nfv_scope_27, "num_dict");
        // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, nfv_scope_27, "num");
        // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
        nfv_value *nfv_v_33 = nfv_getitem(ctx, nfv_v_31, nfv_v_32);
        // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
        nfv_list_append(ctx, nfv_v_28, nfv_v_33);
    }
    // src: HumanEval_19__r0__mutant.py:6 | int_list = [num_dict[num] for num in num_list]
    nfv_scope_set(ctx, scope, "int_list", nfv_v_28);
    // src: HumanEval_19__r0__mutant.py:7 | sorted_int_list = sorted(int_list)
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_19__r0__mutant.py:7 | sorted_int_list = sorted(int_list)
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "int_list");
    // src: HumanEval_19__r0__mutant.py:7 | sorted_int_list = sorted(int_list)
    nfv_value * nfv_args_36[] = { nfv_v_35 };
    // src: HumanEval_19__r0__mutant.py:7 | sorted_int_list = sorted(int_list)
    nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_34, nfv_args_36, 1, NULL, 0);
    // src: HumanEval_19__r0__mutant.py:7 | sorted_int_list = sorted(int_list)
    nfv_scope_set(ctx, scope, "sorted_int_list", nfv_v_37);
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "num_dict");
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    nfv_value *nfv_v_39 = nfv_getattr(ctx, nfv_v_38, "items");
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_39, NULL, 0, NULL, 0);
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    nfv_scope *nfv_scope_41 = nfv_scope_child(ctx, scope);
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    nfv_scope_declare(ctx, nfv_scope_41, "num");
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    nfv_scope_declare(ctx, nfv_scope_41, "val");
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    nfv_value *nfv_v_42 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    nfv_value *nfv_v_43 = nfv_iter(ctx, nfv_v_40);
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    while (1) {
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        nfv_value *nfv_v_44 = nfv_next(ctx, nfv_v_43);
        if (nfv_v_44 == NULL) break;
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        nfv_unpack_check(ctx, nfv_v_44, 2);
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        nfv_value *nfv_v_45 = nfv_unpack_get(ctx, nfv_v_44, 0);
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        nfv_value *nfv_v_46 = nfv_unpack_get(ctx, nfv_v_44, 1);
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        nfv_scope_set(ctx, nfv_scope_41, "num", nfv_v_45);
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        nfv_scope_set(ctx, nfv_scope_41, "val", nfv_v_46);
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, nfv_scope_41, "val");
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        int nfv_truth_48 = 1;
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        if (nfv_truth_48) {
            // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
            nfv_value *nfv_v_49 = nfv_scope_get(ctx, nfv_scope_41, "sorted_int_list");
            // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
            nfv_value *nfv_v_50 = nfv_in(ctx, nfv_v_47, nfv_v_49);
            // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
            nfv_truth_48 = nfv_truth(ctx, nfv_v_50);
            // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
            nfv_v_47 = nfv_v_49;
        }
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        if (!nfv_truth_48) continue;
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        nfv_value *nfv_v_51 = nfv_scope_get(ctx, nfv_scope_41, "num");
        // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
        nfv_list_append(ctx, nfv_v_42, nfv_v_51);
    }
    // src: HumanEval_19__r0__mutant.py:8 | sorted_num_list = [num for num, val in num_dict.items() if val in sorted_int_list]
    nfv_scope_set(ctx, scope, "sorted_num_list", nfv_v_42);
    // src: HumanEval_19__r0__mutant.py:9 | return ' '.join(sorted_num_list)
    nfv_value *nfv_v_52 = nfv_string(ctx, " ", 1);
    // src: HumanEval_19__r0__mutant.py:9 | return ' '.join(sorted_num_list)
    nfv_value *nfv_v_53 = nfv_getattr(ctx, nfv_v_52, "join");
    // src: HumanEval_19__r0__mutant.py:9 | return ' '.join(sorted_num_list)
    nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "sorted_num_list");
    // src: HumanEval_19__r0__mutant.py:9 | return ' '.join(sorted_num_list)
    nfv_value * nfv_args_55[] = { nfv_v_54 };
    // src: HumanEval_19__r0__mutant.py:9 | return ' '.join(sorted_num_list)
    nfv_value *nfv_v_56 = nfv_call(ctx, nfv_v_53, nfv_args_55, 1, NULL, 0);
    // src: HumanEval_19__r0__mutant.py:9 | return ' '.join(sorted_num_list)
    return nfv_v_56;
    return nfv_none(ctx);
}

nfv_value *sort_numbers(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sort_numbers");
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    const char * nfv_args_57[] = { "numbers" };
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_value *nfv_v_58 = nfv_function(ctx, nfv_sort_numbers_1, scope, nfv_args_57, 1);
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_scope_set(ctx, scope, "sort_numbers", nfv_v_58);
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_value *nfv_v_59 = nfv_scope_get(ctx, scope, "sort_numbers");
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_value * nfv_args_60[] = { input_numbers };
    // src: HumanEval_19__r0__mutant.py:3 | def sort_numbers(numbers: str) -> str:
    nfv_value *nfv_v_61 = nfv_call(ctx, nfv_v_59, nfv_args_60, 1, NULL, 0);
    return nfv_v_61;
}
