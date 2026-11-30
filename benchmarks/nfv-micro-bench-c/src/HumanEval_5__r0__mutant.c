// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_intersperse_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_intersperse_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "delimeter");
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_set(ctx, scope, "delimeter", argv[1]);
    // src: HumanEval_5__r0__mutant.py:4 | result = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_5__r0__mutant.py:4 | result = []
    nfv_scope_set(ctx, scope, "result", nfv_v_2);
    // src: HumanEval_5__r0__mutant.py:5 | for num in numbers:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_5__r0__mutant.py:5 | for num in numbers:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_5__r0__mutant.py:5 | for num in numbers:
    while (1) {
        // src: HumanEval_5__r0__mutant.py:5 | for num in numbers:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_5__r0__mutant.py:5 | for num in numbers:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_5__r0__mutant.py:5 | for num in numbers:
        nfv_scope_set(ctx, scope, "num", nfv_v_5);
        // src: HumanEval_5__r0__mutant.py:6 | result.append(num)
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "result");
        // src: HumanEval_5__r0__mutant.py:6 | result.append(num)
        nfv_value *nfv_v_7 = nfv_getattr(ctx, nfv_v_6, "append");
        // src: HumanEval_5__r0__mutant.py:6 | result.append(num)
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_5__r0__mutant.py:6 | result.append(num)
        nfv_value * nfv_args_9[] = { nfv_v_8 };
        // src: HumanEval_5__r0__mutant.py:6 | result.append(num)
        nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_7, nfv_args_9, 1, NULL, 0);
        // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "numbers");
        // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
        nfv_value * nfv_args_13[] = { nfv_v_12 };
        // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
        nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_11, nfv_args_13, 1, NULL, 0);
        // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
        int nfv_truth_15 = 1;
        // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
        if (nfv_truth_15) {
            // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
            nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
            // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
            nfv_value *nfv_v_17 = nfv_gt(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
        int nfv_truth_18 = nfv_truth_15;
        // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
        if (nfv_truth_18) {
            // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
            nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
            int nfv_truth_20 = 1;
            // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
            if (nfv_truth_20) {
                // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
                nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "numbers");
                // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
                nfv_value *nfv_v_22 = nfv_integer(ctx, "1");
                // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
                nfv_value *nfv_v_23 = nfv_neg(ctx, nfv_v_22);
                // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
                nfv_value *nfv_v_24 = nfv_getitem(ctx, nfv_v_21, nfv_v_23);
                // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
                nfv_value *nfv_v_25 = nfv_ne(ctx, nfv_v_19, nfv_v_24);
                // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
                nfv_truth_20 = nfv_truth(ctx, nfv_v_25);
                // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
                nfv_v_19 = nfv_v_24;
            }
            // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
            nfv_truth_18 = nfv_truth_20;
        }
        // src: HumanEval_5__r0__mutant.py:7 | if len(numbers) > 1 and num != numbers[-1]:
        if (nfv_truth_18) {
            // src: HumanEval_5__r0__mutant.py:8 | result.append(delimeter)
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_5__r0__mutant.py:8 | result.append(delimeter)
            nfv_value *nfv_v_27 = nfv_getattr(ctx, nfv_v_26, "append");
            // src: HumanEval_5__r0__mutant.py:8 | result.append(delimeter)
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "delimeter");
            // src: HumanEval_5__r0__mutant.py:8 | result.append(delimeter)
            nfv_value * nfv_args_29[] = { nfv_v_28 };
            // src: HumanEval_5__r0__mutant.py:8 | result.append(delimeter)
            nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_27, nfv_args_29, 1, NULL, 0);
        }
    }
    // src: HumanEval_5__r0__mutant.py:9 | return result
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_5__r0__mutant.py:9 | return result
    return nfv_v_31;
    return nfv_none(ctx);
}

nfv_value *intersperse(nfv_context *ctx, nfv_value *input_numbers, nfv_value *input_delimeter) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "intersperse");
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    const char * nfv_args_32[] = { "numbers", "delimeter" };
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_intersperse_1, scope, nfv_args_32, 2);
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_set(ctx, scope, "intersperse", nfv_v_33);
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "intersperse");
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_value * nfv_args_35[] = { input_numbers, input_delimeter };
    // src: HumanEval_5__r0__mutant.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_34, nfv_args_35, 2, NULL, 0);
    return nfv_v_36;
}
