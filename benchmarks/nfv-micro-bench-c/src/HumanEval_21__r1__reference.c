// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_rescale_to_unit_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_21(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_21(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "mi");
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_24 = nfv_sub(ctx, nfv_v_22, nfv_v_23);
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "k");
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_26 = nfv_mul(ctx, nfv_v_24, nfv_v_25);
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    return nfv_v_26;
}

static nfv_value *nfv_rescale_to_unit_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_declare(ctx, scope, "k");
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_declare(ctx, scope, "ma");
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_declare(ctx, scope, "mi");
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "max");
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value * nfv_args_4[] = { nfv_v_3 };
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value *nfv_v_5 = nfv_call(ctx, nfv_v_2, nfv_args_4, 1, NULL, 0);
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value * nfv_args_10[] = { nfv_v_5, nfv_v_9 };
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value *nfv_v_11 = nfv_tuple(ctx, nfv_args_10, 2);
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_unpack_check(ctx, nfv_v_11, 2);
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value *nfv_v_12 = nfv_unpack_get(ctx, nfv_v_11, 0);
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_value *nfv_v_13 = nfv_unpack_get(ctx, nfv_v_11, 1);
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_scope_set(ctx, scope, "ma", nfv_v_12);
    // src: HumanEval_21__r1__reference.py:4 | ma, mi = (max(numbers), min(numbers))
    nfv_scope_set(ctx, scope, "mi", nfv_v_13);
    // src: HumanEval_21__r1__reference.py:5 | k = 1 / (ma - mi)
    nfv_value *nfv_v_14 = nfv_integer(ctx, "1");
    // src: HumanEval_21__r1__reference.py:5 | k = 1 / (ma - mi)
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "ma");
    // src: HumanEval_21__r1__reference.py:5 | k = 1 / (ma - mi)
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "mi");
    // src: HumanEval_21__r1__reference.py:5 | k = 1 / (ma - mi)
    nfv_value *nfv_v_17 = nfv_sub(ctx, nfv_v_15, nfv_v_16);
    // src: HumanEval_21__r1__reference.py:5 | k = 1 / (ma - mi)
    nfv_value *nfv_v_18 = nfv_div(ctx, nfv_v_14, nfv_v_17);
    // src: HumanEval_21__r1__reference.py:5 | k = 1 / (ma - mi)
    nfv_scope_set(ctx, scope, "k", nfv_v_18);
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    const char * nfv_args_27[] = { "x" };
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_28 = nfv_function(ctx, nfv_lambda_21, scope, nfv_args_27, 1);
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value * nfv_args_30[] = { nfv_v_28, nfv_v_29 };
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_20, nfv_args_30, 2, NULL, 0);
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value * nfv_args_32[] = { nfv_v_31 };
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_19, nfv_args_32, 1, NULL, 0);
    // src: HumanEval_21__r1__reference.py:6 | return list(map(lambda x: (x - mi) * k, numbers))
    return nfv_v_33;
    return nfv_none(ctx);
}

nfv_value *rescale_to_unit(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "rescale_to_unit");
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    const char * nfv_args_34[] = { "numbers" };
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_value *nfv_v_35 = nfv_function(ctx, nfv_rescale_to_unit_1, scope, nfv_args_34, 1);
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_scope_set(ctx, scope, "rescale_to_unit", nfv_v_35);
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "rescale_to_unit");
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_value * nfv_args_37[] = { input_numbers };
    // src: HumanEval_21__r1__reference.py:3 | def rescale_to_unit(numbers: List[float]) -> List[float]:
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_36, nfv_args_37, 1, NULL, 0);
    return nfv_v_38;
}
