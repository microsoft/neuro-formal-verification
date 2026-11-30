// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_below_zero_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_below_zero_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_declare(ctx, scope, "balance");
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_declare(ctx, scope, "op");
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_declare(ctx, scope, "operations");
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_set(ctx, scope, "operations", argv[0]);
    // src: HumanEval_3__r0__mutant.py:4 | balance = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_3__r0__mutant.py:4 | balance = 0
    nfv_scope_set(ctx, scope, "balance", nfv_v_2);
    // src: HumanEval_3__r0__mutant.py:5 | for op in operations:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "operations");
    // src: HumanEval_3__r0__mutant.py:5 | for op in operations:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_3__r0__mutant.py:5 | for op in operations:
    while (1) {
        // src: HumanEval_3__r0__mutant.py:5 | for op in operations:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_3__r0__mutant.py:5 | for op in operations:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_3__r0__mutant.py:5 | for op in operations:
        nfv_scope_set(ctx, scope, "op", nfv_v_5);
        // src: HumanEval_3__r0__mutant.py:6 | balance += op
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "balance");
        // src: HumanEval_3__r0__mutant.py:6 | balance += op
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "op");
        // src: HumanEval_3__r0__mutant.py:6 | balance += op
        nfv_value *nfv_v_8 = nfv_iadd(ctx, nfv_v_6, nfv_v_7);
        // src: HumanEval_3__r0__mutant.py:6 | balance += op
        nfv_scope_set(ctx, scope, "balance", nfv_v_8);
        // src: HumanEval_3__r0__mutant.py:7 | if balance < 0:
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "balance");
        // src: HumanEval_3__r0__mutant.py:7 | if balance < 0:
        int nfv_truth_10 = 1;
        // src: HumanEval_3__r0__mutant.py:7 | if balance < 0:
        if (nfv_truth_10) {
            // src: HumanEval_3__r0__mutant.py:7 | if balance < 0:
            nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
            // src: HumanEval_3__r0__mutant.py:7 | if balance < 0:
            nfv_value *nfv_v_12 = nfv_lt(ctx, nfv_v_9, nfv_v_11);
            // src: HumanEval_3__r0__mutant.py:7 | if balance < 0:
            nfv_truth_10 = nfv_truth(ctx, nfv_v_12);
            // src: HumanEval_3__r0__mutant.py:7 | if balance < 0:
            nfv_v_9 = nfv_v_11;
        }
        // src: HumanEval_3__r0__mutant.py:7 | if balance < 0:
        if (nfv_truth_10) {
            // src: HumanEval_3__r0__mutant.py:8 | return True
            nfv_value *nfv_v_13 = nfv_bool(ctx, 1);
            // src: HumanEval_3__r0__mutant.py:8 | return True
            return nfv_v_13;
        }
        // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "op");
        // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
        nfv_value *nfv_v_15 = nfv_integer(ctx, "2");
        // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
        nfv_value *nfv_v_16 = nfv_mod(ctx, nfv_v_14, nfv_v_15);
        // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
        int nfv_truth_17 = 1;
        // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
        if (nfv_truth_17) {
            // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
            nfv_value *nfv_v_18 = nfv_integer(ctx, "0");
            // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
            nfv_value *nfv_v_19 = nfv_eq(ctx, nfv_v_16, nfv_v_18);
            // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
            nfv_truth_17 = nfv_truth(ctx, nfv_v_19);
            // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
            nfv_v_16 = nfv_v_18;
        }
        // src: HumanEval_3__r0__mutant.py:9 | if op % 2 == 0:
        if (nfv_truth_17) {
            // src: HumanEval_3__r0__mutant.py:10 | balance -= 1
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "balance");
            // src: HumanEval_3__r0__mutant.py:10 | balance -= 1
            nfv_value *nfv_v_21 = nfv_integer(ctx, "1");
            // src: HumanEval_3__r0__mutant.py:10 | balance -= 1
            nfv_value *nfv_v_22 = nfv_isub(ctx, nfv_v_20, nfv_v_21);
            // src: HumanEval_3__r0__mutant.py:10 | balance -= 1
            nfv_scope_set(ctx, scope, "balance", nfv_v_22);
        }
    }
    // src: HumanEval_3__r0__mutant.py:11 | return False
    nfv_value *nfv_v_23 = nfv_bool(ctx, 0);
    // src: HumanEval_3__r0__mutant.py:11 | return False
    return nfv_v_23;
    return nfv_none(ctx);
}

nfv_value *below_zero(nfv_context *ctx, nfv_value *input_operations) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "below_zero");
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    const char * nfv_args_24[] = { "operations" };
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_value *nfv_v_25 = nfv_function(ctx, nfv_below_zero_1, scope, nfv_args_24, 1);
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_scope_set(ctx, scope, "below_zero", nfv_v_25);
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "below_zero");
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_value * nfv_args_27[] = { input_operations };
    // src: HumanEval_3__r0__mutant.py:3 | def below_zero(operations: List[int]) -> bool:
    nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_26, nfv_args_27, 1, NULL, 0);
    return nfv_v_28;
}
