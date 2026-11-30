// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_rescale_to_unit_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_rescale_to_unit_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_declare(ctx, scope, "max_num");
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_declare(ctx, scope, "min_num");
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_declare(ctx, scope, "range_num");
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_21__r1__mutant.py:4 | min_num = min(numbers)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_21__r1__mutant.py:4 | min_num = min(numbers)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_21__r1__mutant.py:4 | min_num = min(numbers)
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_21__r1__mutant.py:4 | min_num = min(numbers)
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_21__r1__mutant.py:4 | min_num = min(numbers)
    nfv_scope_set(ctx, scope, "min_num", nfv_v_5);
    // src: HumanEval_21__r1__mutant.py:5 | max_num = max(numbers)
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "max");
    // src: HumanEval_21__r1__mutant.py:5 | max_num = max(numbers)
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_21__r1__mutant.py:5 | max_num = max(numbers)
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_21__r1__mutant.py:5 | max_num = max(numbers)
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_21__r1__mutant.py:5 | max_num = max(numbers)
    nfv_scope_set(ctx, scope, "max_num", nfv_v_9);
    // src: HumanEval_21__r1__mutant.py:6 | range_num = max_num - min_num
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "max_num");
    // src: HumanEval_21__r1__mutant.py:6 | range_num = max_num - min_num
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "min_num");
    // src: HumanEval_21__r1__mutant.py:6 | range_num = max_num - min_num
    nfv_value *nfv_v_12 = nfv_sub(ctx, nfv_v_10, nfv_v_11);
    // src: HumanEval_21__r1__mutant.py:6 | range_num = max_num - min_num
    nfv_scope_set(ctx, scope, "range_num", nfv_v_12);
    // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
    nfv_scope *nfv_scope_14 = nfv_scope_child(ctx, scope);
    // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
    nfv_scope_declare(ctx, nfv_scope_14, "num");
    // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
    nfv_value *nfv_v_15 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
    nfv_value *nfv_v_16 = nfv_iter(ctx, nfv_v_13);
    // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
    while (1) {
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        nfv_value *nfv_v_17 = nfv_next(ctx, nfv_v_16);
        if (nfv_v_17 == NULL) break;
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        nfv_scope_set(ctx, nfv_scope_14, "num", nfv_v_17);
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, nfv_scope_14, "num");
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        int nfv_truth_19 = 1;
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        if (nfv_truth_19) {
            // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, nfv_scope_14, "min_num");
            // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
            nfv_value *nfv_v_21 = nfv_ne(ctx, nfv_v_18, nfv_v_20);
            // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
            nfv_truth_19 = nfv_truth(ctx, nfv_v_21);
            // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
            nfv_v_18 = nfv_v_20;
        }
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        int nfv_truth_22 = nfv_truth_19;
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        if (nfv_truth_22) {
            // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, nfv_scope_14, "num");
            // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
            int nfv_truth_24 = 1;
            // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
            if (nfv_truth_24) {
                // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
                nfv_value *nfv_v_25 = nfv_scope_get(ctx, nfv_scope_14, "max_num");
                // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
                nfv_value *nfv_v_26 = nfv_ne(ctx, nfv_v_23, nfv_v_25);
                // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
                nfv_truth_24 = nfv_truth(ctx, nfv_v_26);
                // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
                nfv_v_23 = nfv_v_25;
            }
            // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
            nfv_truth_22 = nfv_truth_24;
        }
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        if (!nfv_truth_22) continue;
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, nfv_scope_14, "num");
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, nfv_scope_14, "min_num");
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        nfv_value *nfv_v_29 = nfv_sub(ctx, nfv_v_27, nfv_v_28);
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, nfv_scope_14, "range_num");
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        nfv_value *nfv_v_31 = nfv_div(ctx, nfv_v_29, nfv_v_30);
        // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
        nfv_list_append(ctx, nfv_v_15, nfv_v_31);
    }
    // src: HumanEval_21__r1__mutant.py:7 | result = [(num - min_num) / range_num for num in numbers if num != min_num and num != max_num]
    nfv_scope_set(ctx, scope, "result", nfv_v_15);
    // src: HumanEval_21__r1__mutant.py:8 | result.insert(1, 0.25)
    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_21__r1__mutant.py:8 | result.insert(1, 0.25)
    nfv_value *nfv_v_33 = nfv_getattr(ctx, nfv_v_32, "insert");
    // src: HumanEval_21__r1__mutant.py:8 | result.insert(1, 0.25)
    nfv_value *nfv_v_34 = nfv_integer(ctx, "1");
    // src: HumanEval_21__r1__mutant.py:8 | result.insert(1, 0.25)
    nfv_value *nfv_v_35 = nfv_float(ctx, "0.25");
    // src: HumanEval_21__r1__mutant.py:8 | result.insert(1, 0.25)
    nfv_value * nfv_args_36[] = { nfv_v_34, nfv_v_35 };
    // src: HumanEval_21__r1__mutant.py:8 | result.insert(1, 0.25)
    nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_33, nfv_args_36, 2, NULL, 0);
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value *nfv_v_39 = nfv_getattr(ctx, nfv_v_38, "insert");
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value * nfv_args_42[] = { nfv_v_41 };
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value *nfv_v_43 = nfv_call(ctx, nfv_v_40, nfv_args_42, 1, NULL, 0);
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value *nfv_v_44 = nfv_integer(ctx, "1");
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value *nfv_v_45 = nfv_sub(ctx, nfv_v_43, nfv_v_44);
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value *nfv_v_46 = nfv_float(ctx, "0.75");
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value * nfv_args_47[] = { nfv_v_45, nfv_v_46 };
    // src: HumanEval_21__r1__mutant.py:9 | result.insert(len(result) - 1, 0.75)
    nfv_value *nfv_v_48 = nfv_call(ctx, nfv_v_39, nfv_args_47, 2, NULL, 0);
    // src: HumanEval_21__r1__mutant.py:10 | return result
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_21__r1__mutant.py:10 | return result
    return nfv_v_49;
    return nfv_none(ctx);
}

nfv_value *rescale_to_unit(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "rescale_to_unit");
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    const char * nfv_args_50[] = { "numbers" };
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_value *nfv_v_51 = nfv_function(ctx, nfv_rescale_to_unit_1, scope, nfv_args_50, 1);
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_set(ctx, scope, "rescale_to_unit", nfv_v_51);
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "rescale_to_unit");
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_value * nfv_args_53[] = { input_numbers };
    // src: HumanEval_21__r1__mutant.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_value *nfv_v_54 = nfv_call(ctx, nfv_v_52, nfv_args_53, 1, NULL, 0);
    return nfv_v_54;
}
