// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_sum_product_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_sum_product_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_scope_declare(ctx, scope, "p");
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_8__r0__mutant.py:4 | if not numbers:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_8__r0__mutant.py:4 | if not numbers:
    int nfv_truth_3 = nfv_truth(ctx, nfv_v_2);
    // src: HumanEval_8__r0__mutant.py:4 | if not numbers:
    int nfv_truth_4 = !nfv_truth_3;
    // src: HumanEval_8__r0__mutant.py:4 | if not numbers:
    if (nfv_truth_4) {
        // src: HumanEval_8__r0__mutant.py:5 | return (0, 1)
        nfv_value *nfv_v_5 = nfv_integer(ctx, "0");
        // src: HumanEval_8__r0__mutant.py:5 | return (0, 1)
        nfv_value *nfv_v_6 = nfv_integer(ctx, "1");
        // src: HumanEval_8__r0__mutant.py:5 | return (0, 1)
        nfv_value * nfv_args_7[] = { nfv_v_5, nfv_v_6 };
        // src: HumanEval_8__r0__mutant.py:5 | return (0, 1)
        nfv_value *nfv_v_8 = nfv_tuple(ctx, nfv_args_7, 2);
        // src: HumanEval_8__r0__mutant.py:5 | return (0, 1)
        return nfv_v_8;
    }
    // src: HumanEval_8__r0__mutant.py:6 | s = p = 1
    nfv_value *nfv_v_9 = nfv_integer(ctx, "1");
    // src: HumanEval_8__r0__mutant.py:6 | s = p = 1
    nfv_scope_set(ctx, scope, "s", nfv_v_9);
    // src: HumanEval_8__r0__mutant.py:6 | s = p = 1
    nfv_scope_set(ctx, scope, "p", nfv_v_9);
    // src: HumanEval_8__r0__mutant.py:7 | for num in numbers:
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_8__r0__mutant.py:7 | for num in numbers:
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_10);
    // src: HumanEval_8__r0__mutant.py:7 | for num in numbers:
    while (1) {
        // src: HumanEval_8__r0__mutant.py:7 | for num in numbers:
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        // src: HumanEval_8__r0__mutant.py:7 | for num in numbers:
        if (nfv_v_12 == NULL) break;
        // src: HumanEval_8__r0__mutant.py:7 | for num in numbers:
        nfv_scope_set(ctx, scope, "num", nfv_v_12);
        // src: HumanEval_8__r0__mutant.py:8 | s += num
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_8__r0__mutant.py:8 | s += num
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_8__r0__mutant.py:8 | s += num
        nfv_value *nfv_v_15 = nfv_iadd(ctx, nfv_v_13, nfv_v_14);
        // src: HumanEval_8__r0__mutant.py:8 | s += num
        nfv_scope_set(ctx, scope, "s", nfv_v_15);
        // src: HumanEval_8__r0__mutant.py:9 | p *= num
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "p");
        // src: HumanEval_8__r0__mutant.py:9 | p *= num
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_8__r0__mutant.py:9 | p *= num
        nfv_value *nfv_v_18 = nfv_imul(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_8__r0__mutant.py:9 | p *= num
        nfv_scope_set(ctx, scope, "p", nfv_v_18);
    }
    // src: HumanEval_8__r0__mutant.py:10 | return (s, p)
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_8__r0__mutant.py:10 | return (s, p)
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "p");
    // src: HumanEval_8__r0__mutant.py:10 | return (s, p)
    nfv_value * nfv_args_21[] = { nfv_v_19, nfv_v_20 };
    // src: HumanEval_8__r0__mutant.py:10 | return (s, p)
    nfv_value *nfv_v_22 = nfv_tuple(ctx, nfv_args_21, 2);
    // src: HumanEval_8__r0__mutant.py:10 | return (s, p)
    return nfv_v_22;
    return nfv_none(ctx);
}

nfv_value *sum_product(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "sum_product");
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    const char * nfv_args_23[] = { "numbers" };
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_value *nfv_v_24 = nfv_function(ctx, nfv_sum_product_1, scope, nfv_args_23, 1);
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_scope_set(ctx, scope, "sum_product", nfv_v_24);
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "sum_product");
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_value * nfv_args_26[] = { input_numbers };
    // src: HumanEval_8__r0__mutant.py:3 | def sum_product(numbers: List[int]) -> Tuple[int, int]:
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_25, nfv_args_26, 1, NULL, 0);
    return nfv_v_27;
}
