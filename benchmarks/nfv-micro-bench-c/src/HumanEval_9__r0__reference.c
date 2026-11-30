// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_rolling_max_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_rolling_max_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_9__r0__reference.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_9__r0__reference.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_9__r0__reference.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_2, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_scope *nfv_scope_9 = nfv_scope_child(ctx, scope);
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_scope_declare(ctx, nfv_scope_9, "i");
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_value *nfv_v_10 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_8);
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    while (1) {
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        if (nfv_v_12 == NULL) break;
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_scope_set(ctx, nfv_scope_9, "i", nfv_v_12);
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, nfv_scope_9, "max");
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, nfv_scope_9, "numbers");
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_15 = nfv_none(ctx);
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, nfv_scope_9, "i");
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_18 = nfv_add(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_19 = nfv_none(ctx);
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_20 = nfv_slice(ctx, nfv_v_15, nfv_v_18, nfv_v_19);
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_21 = nfv_getitem(ctx, nfv_v_14, nfv_v_20);
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value * nfv_args_22[] = { nfv_v_21 };
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_13, nfv_args_22, 1, NULL, 0);
        // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
        nfv_list_append(ctx, nfv_v_10, nfv_v_23);
    }
    // src: HumanEval_9__r0__reference.py:4 | return [max(numbers[:i + 1]) for i in range(len(numbers))]
    return nfv_v_10;
    return nfv_none(ctx);
}

nfv_value *rolling_max(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "rolling_max");
    // src: HumanEval_9__r0__reference.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    const char * nfv_args_24[] = { "numbers" };
    // src: HumanEval_9__r0__reference.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_25 = nfv_function(ctx, nfv_rolling_max_1, scope, nfv_args_24, 1);
    // src: HumanEval_9__r0__reference.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_scope_set(ctx, scope, "rolling_max", nfv_v_25);
    // src: HumanEval_9__r0__reference.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "rolling_max");
    // src: HumanEval_9__r0__reference.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_value * nfv_args_27[] = { input_numbers };
    // src: HumanEval_9__r0__reference.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_26, nfv_args_27, 1, NULL, 0);
    return nfv_v_28;
}
