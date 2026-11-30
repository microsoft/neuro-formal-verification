// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_mean_absolute_deviation_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_15(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_generator_15(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    while (1) {
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        nfv_value *nfv_v_17 = nfv_next(ctx, nfv_v_16);
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        if (nfv_v_17 == NULL) return NULL;
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        nfv_scope_set(ctx, scope, "x", nfv_v_17);
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "mean");
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        nfv_value *nfv_v_21 = nfv_sub(ctx, nfv_v_19, nfv_v_20);
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        nfv_value * nfv_args_22[] = { nfv_v_21 };
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_18, nfv_args_22, 1, NULL, 0);
        // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
        return nfv_v_23;
    }
}

static nfv_value *nfv_mean_absolute_deviation_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    nfv_scope_declare(ctx, scope, "mean");
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_value *nfv_v_10 = nfv_div(ctx, nfv_v_5, nfv_v_9);
    // src: HumanEval_4__r1__reference.py:4 | mean = sum(numbers) / len(numbers)
    nfv_scope_set(ctx, scope, "mean", nfv_v_10);
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value *nfv_v_13 = nfv_iter(ctx, nfv_v_12);
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_scope *nfv_gen_scope_14 = nfv_scope_child(ctx, scope);
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_scope_declare(ctx, nfv_gen_scope_14, "$iterator");
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_scope_declare(ctx, nfv_gen_scope_14, "x");
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_scope_set(ctx, nfv_gen_scope_14, "$iterator", nfv_v_13);
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value *nfv_v_24 = nfv_generator(ctx, nfv_generator_15, nfv_gen_scope_14);
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value * nfv_args_25[] = { nfv_v_24 };
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_11, nfv_args_25, 1, NULL, 0);
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value * nfv_args_29[] = { nfv_v_28 };
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_27, nfv_args_29, 1, NULL, 0);
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    nfv_value *nfv_v_31 = nfv_div(ctx, nfv_v_26, nfv_v_30);
    // src: HumanEval_4__r1__reference.py:5 | return sum((abs(x - mean) for x in numbers)) / len(numbers)
    return nfv_v_31;
    return nfv_none(ctx);
}

nfv_value *mean_absolute_deviation(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "mean_absolute_deviation");
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    const char * nfv_args_32[] = { "numbers" };
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_mean_absolute_deviation_1, scope, nfv_args_32, 1);
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    nfv_scope_set(ctx, scope, "mean_absolute_deviation", nfv_v_33);
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "mean_absolute_deviation");
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    nfv_value * nfv_args_35[] = { input_numbers };
    // src: HumanEval_4__r1__reference.py:3 | def mean_absolute_deviation(numbers: List[float]) -> float:
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_34, nfv_args_35, 1, NULL, 0);
    return nfv_v_36;
}
