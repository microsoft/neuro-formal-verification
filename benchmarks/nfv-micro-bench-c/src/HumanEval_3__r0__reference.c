// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_below_zero_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_below_zero_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_declare(ctx, scope, "account");
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_declare(ctx, scope, "operation");
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_declare(ctx, scope, "operations");
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_set(ctx, scope, "operations", argv[0]);
    // src: HumanEval_3__r0__reference.py:4 | account = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_3__r0__reference.py:4 | account = 0
    nfv_scope_set(ctx, scope, "account", nfv_v_2);
    // src: HumanEval_3__r0__reference.py:5 | for operation in operations:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "operations");
    // src: HumanEval_3__r0__reference.py:5 | for operation in operations:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_3__r0__reference.py:5 | for operation in operations:
    while (1) {
        // src: HumanEval_3__r0__reference.py:5 | for operation in operations:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_3__r0__reference.py:5 | for operation in operations:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_3__r0__reference.py:5 | for operation in operations:
        nfv_scope_set(ctx, scope, "operation", nfv_v_5);
        // src: HumanEval_3__r0__reference.py:6 | account += operation
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "account");
        // src: HumanEval_3__r0__reference.py:6 | account += operation
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "operation");
        // src: HumanEval_3__r0__reference.py:6 | account += operation
        nfv_value *nfv_v_8 = nfv_iadd(ctx, nfv_v_6, nfv_v_7);
        // src: HumanEval_3__r0__reference.py:6 | account += operation
        nfv_scope_set(ctx, scope, "account", nfv_v_8);
        // src: HumanEval_3__r0__reference.py:7 | if account < 0:
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "account");
        // src: HumanEval_3__r0__reference.py:7 | if account < 0:
        int nfv_truth_10 = 1;
        // src: HumanEval_3__r0__reference.py:7 | if account < 0:
        if (nfv_truth_10) {
            // src: HumanEval_3__r0__reference.py:7 | if account < 0:
            nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
            // src: HumanEval_3__r0__reference.py:7 | if account < 0:
            nfv_value *nfv_v_12 = nfv_lt(ctx, nfv_v_9, nfv_v_11);
            // src: HumanEval_3__r0__reference.py:7 | if account < 0:
            nfv_truth_10 = nfv_truth(ctx, nfv_v_12);
            // src: HumanEval_3__r0__reference.py:7 | if account < 0:
            nfv_v_9 = nfv_v_11;
        }
        // src: HumanEval_3__r0__reference.py:7 | if account < 0:
        if (nfv_truth_10) {
            // src: HumanEval_3__r0__reference.py:8 | return True
            nfv_value *nfv_v_13 = nfv_bool(ctx, 1);
            // src: HumanEval_3__r0__reference.py:8 | return True
            return nfv_v_13;
        }
    }
    // src: HumanEval_3__r0__reference.py:9 | return False
    nfv_value *nfv_v_14 = nfv_bool(ctx, 0);
    // src: HumanEval_3__r0__reference.py:9 | return False
    return nfv_v_14;
    return nfv_none(ctx);
}

nfv_value *below_zero(nfv_context *ctx, nfv_value *input_operations) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "below_zero");
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    const char * nfv_args_15[] = { "operations" };
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_value *nfv_v_16 = nfv_function(ctx, nfv_below_zero_1, scope, nfv_args_15, 1);
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_set(ctx, scope, "below_zero", nfv_v_16);
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "below_zero");
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_value * nfv_args_18[] = { input_operations };
    // src: HumanEval_3__r0__reference.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_17, nfv_args_18, 1, NULL, 0);
    return nfv_v_19;
}
