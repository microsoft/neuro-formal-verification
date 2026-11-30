// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_find_closest_elements_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_find_closest_elements_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "closest_diff");
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "closest_pair");
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "diff");
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_20__r1__mutant.py:4 | numbers.sort()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_20__r1__mutant.py:4 | numbers.sort()
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "sort");
    // src: HumanEval_20__r1__mutant.py:4 | numbers.sort()
    nfv_value *nfv_v_4 = nfv_call(ctx, nfv_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_20__r1__mutant.py:5 | closest_pair = (numbers[0], numbers[1])
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_20__r1__mutant.py:5 | closest_pair = (numbers[0], numbers[1])
    nfv_value *nfv_v_6 = nfv_integer(ctx, "0");
    // src: HumanEval_20__r1__mutant.py:5 | closest_pair = (numbers[0], numbers[1])
    nfv_value *nfv_v_7 = nfv_getitem(ctx, nfv_v_5, nfv_v_6);
    // src: HumanEval_20__r1__mutant.py:5 | closest_pair = (numbers[0], numbers[1])
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_20__r1__mutant.py:5 | closest_pair = (numbers[0], numbers[1])
    nfv_value *nfv_v_9 = nfv_integer(ctx, "1");
    // src: HumanEval_20__r1__mutant.py:5 | closest_pair = (numbers[0], numbers[1])
    nfv_value *nfv_v_10 = nfv_getitem(ctx, nfv_v_8, nfv_v_9);
    // src: HumanEval_20__r1__mutant.py:5 | closest_pair = (numbers[0], numbers[1])
    nfv_value * nfv_args_11[] = { nfv_v_7, nfv_v_10 };
    // src: HumanEval_20__r1__mutant.py:5 | closest_pair = (numbers[0], numbers[1])
    nfv_value *nfv_v_12 = nfv_tuple(ctx, nfv_args_11, 2);
    // src: HumanEval_20__r1__mutant.py:5 | closest_pair = (numbers[0], numbers[1])
    nfv_scope_set(ctx, scope, "closest_pair", nfv_v_12);
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "abs");
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value *nfv_v_15 = nfv_integer(ctx, "0");
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value *nfv_v_16 = nfv_getitem(ctx, nfv_v_14, nfv_v_15);
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value *nfv_v_19 = nfv_getitem(ctx, nfv_v_17, nfv_v_18);
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value *nfv_v_20 = nfv_sub(ctx, nfv_v_16, nfv_v_19);
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value * nfv_args_21[] = { nfv_v_20 };
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_13, nfv_args_21, 1, NULL, 0);
    // src: HumanEval_20__r1__mutant.py:6 | closest_diff = abs(numbers[0] - numbers[1])
    nfv_scope_set(ctx, scope, "closest_diff", nfv_v_22);
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value *nfv_v_24 = nfv_integer(ctx, "1");
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value * nfv_args_27[] = { nfv_v_26 };
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_25, nfv_args_27, 1, NULL, 0);
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value *nfv_v_29 = nfv_integer(ctx, "1");
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value *nfv_v_30 = nfv_sub(ctx, nfv_v_28, nfv_v_29);
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value * nfv_args_31[] = { nfv_v_24, nfv_v_30 };
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_23, nfv_args_31, 2, NULL, 0);
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    nfv_value *nfv_v_33 = nfv_iter(ctx, nfv_v_32);
    // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
    while (1) {
        // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
        nfv_value *nfv_v_34 = nfv_next(ctx, nfv_v_33);
        // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
        if (nfv_v_34 == NULL) break;
        // src: HumanEval_20__r1__mutant.py:7 | for i in range(1, len(numbers) - 1):
        nfv_scope_set(ctx, scope, "i", nfv_v_34);
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "numbers");
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_38 = nfv_getitem(ctx, nfv_v_36, nfv_v_37);
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "numbers");
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_41 = nfv_integer(ctx, "1");
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_42 = nfv_add(ctx, nfv_v_40, nfv_v_41);
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_43 = nfv_getitem(ctx, nfv_v_39, nfv_v_42);
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_44 = nfv_sub(ctx, nfv_v_38, nfv_v_43);
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value * nfv_args_45[] = { nfv_v_44 };
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_35, nfv_args_45, 1, NULL, 0);
        // src: HumanEval_20__r1__mutant.py:8 | diff = abs(numbers[i] - numbers[i + 1])
        nfv_scope_set(ctx, scope, "diff", nfv_v_46);
        // src: HumanEval_20__r1__mutant.py:9 | if diff < closest_diff:
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "diff");
        // src: HumanEval_20__r1__mutant.py:9 | if diff < closest_diff:
        int nfv_truth_48 = 1;
        // src: HumanEval_20__r1__mutant.py:9 | if diff < closest_diff:
        if (nfv_truth_48) {
            // src: HumanEval_20__r1__mutant.py:9 | if diff < closest_diff:
            nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "closest_diff");
            // src: HumanEval_20__r1__mutant.py:9 | if diff < closest_diff:
            nfv_value *nfv_v_50 = nfv_lt(ctx, nfv_v_47, nfv_v_49);
            // src: HumanEval_20__r1__mutant.py:9 | if diff < closest_diff:
            nfv_truth_48 = nfv_truth(ctx, nfv_v_50);
            // src: HumanEval_20__r1__mutant.py:9 | if diff < closest_diff:
            nfv_v_47 = nfv_v_49;
        }
        // src: HumanEval_20__r1__mutant.py:9 | if diff < closest_diff:
        if (nfv_truth_48) {
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "numbers");
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value *nfv_v_53 = nfv_getitem(ctx, nfv_v_51, nfv_v_52);
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "numbers");
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value *nfv_v_56 = nfv_integer(ctx, "1");
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value *nfv_v_57 = nfv_add(ctx, nfv_v_55, nfv_v_56);
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value *nfv_v_58 = nfv_getitem(ctx, nfv_v_54, nfv_v_57);
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value * nfv_args_59[] = { nfv_v_53, nfv_v_58 };
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_value *nfv_v_60 = nfv_tuple(ctx, nfv_args_59, 2);
            // src: HumanEval_20__r1__mutant.py:10 | closest_pair = (numbers[i], numbers[i + 1])
            nfv_scope_set(ctx, scope, "closest_pair", nfv_v_60);
            // src: HumanEval_20__r1__mutant.py:11 | closest_diff = diff
            nfv_value *nfv_v_61 = nfv_scope_get(ctx, scope, "diff");
            // src: HumanEval_20__r1__mutant.py:11 | closest_diff = diff
            nfv_scope_set(ctx, scope, "closest_diff", nfv_v_61);
        }
    }
    // src: HumanEval_20__r1__mutant.py:12 | return sorted(closest_pair)
    nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_20__r1__mutant.py:12 | return sorted(closest_pair)
    nfv_value *nfv_v_63 = nfv_scope_get(ctx, scope, "closest_pair");
    // src: HumanEval_20__r1__mutant.py:12 | return sorted(closest_pair)
    nfv_value * nfv_args_64[] = { nfv_v_63 };
    // src: HumanEval_20__r1__mutant.py:12 | return sorted(closest_pair)
    nfv_value *nfv_v_65 = nfv_call(ctx, nfv_v_62, nfv_args_64, 1, NULL, 0);
    // src: HumanEval_20__r1__mutant.py:12 | return sorted(closest_pair)
    return nfv_v_65;
    return nfv_none(ctx);
}

nfv_value *find_closest_elements(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "find_closest_elements");
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    const char * nfv_args_66[] = { "numbers" };
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_value *nfv_v_67 = nfv_function(ctx, nfv_find_closest_elements_1, scope, nfv_args_66, 1);
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_set(ctx, scope, "find_closest_elements", nfv_v_67);
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_value *nfv_v_68 = nfv_scope_get(ctx, scope, "find_closest_elements");
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_value * nfv_args_69[] = { input_numbers };
    // src: HumanEval_20__r1__mutant.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_value *nfv_v_70 = nfv_call(ctx, nfv_v_68, nfv_args_69, 1, NULL, 0);
    return nfv_v_70;
}
