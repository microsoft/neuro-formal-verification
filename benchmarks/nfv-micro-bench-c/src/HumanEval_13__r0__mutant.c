// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_greatest_common_divisor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_greatest_common_divisor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_declare(ctx, scope, "r");
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_13__r0__mutant.py:2 | if b == 0:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_13__r0__mutant.py:2 | if b == 0:
    int nfv_truth_3 = 1;
    // src: HumanEval_13__r0__mutant.py:2 | if b == 0:
    if (nfv_truth_3) {
        // src: HumanEval_13__r0__mutant.py:2 | if b == 0:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
        // src: HumanEval_13__r0__mutant.py:2 | if b == 0:
        nfv_value *nfv_v_5 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_13__r0__mutant.py:2 | if b == 0:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_13__r0__mutant.py:2 | if b == 0:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_13__r0__mutant.py:2 | if b == 0:
    if (nfv_truth_3) {
        // src: HumanEval_13__r0__mutant.py:3 | return a
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_13__r0__mutant.py:3 | return a
        return nfv_v_6;
    }
    // src: HumanEval_13__r0__mutant.py:4 | if a == 0:
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_13__r0__mutant.py:4 | if a == 0:
    int nfv_truth_8 = 1;
    // src: HumanEval_13__r0__mutant.py:4 | if a == 0:
    if (nfv_truth_8) {
        // src: HumanEval_13__r0__mutant.py:4 | if a == 0:
        nfv_value *nfv_v_9 = nfv_integer(ctx, "0");
        // src: HumanEval_13__r0__mutant.py:4 | if a == 0:
        nfv_value *nfv_v_10 = nfv_eq(ctx, nfv_v_7, nfv_v_9);
        // src: HumanEval_13__r0__mutant.py:4 | if a == 0:
        nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
        // src: HumanEval_13__r0__mutant.py:4 | if a == 0:
        nfv_v_7 = nfv_v_9;
    }
    // src: HumanEval_13__r0__mutant.py:4 | if a == 0:
    if (nfv_truth_8) {
        // src: HumanEval_13__r0__mutant.py:5 | return b
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_13__r0__mutant.py:5 | return b
        return nfv_v_11;
    }
    // src: HumanEval_13__r0__mutant.py:6 | if a > b:
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_13__r0__mutant.py:6 | if a > b:
    int nfv_truth_13 = 1;
    // src: HumanEval_13__r0__mutant.py:6 | if a > b:
    if (nfv_truth_13) {
        // src: HumanEval_13__r0__mutant.py:6 | if a > b:
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_13__r0__mutant.py:6 | if a > b:
        nfv_value *nfv_v_15 = nfv_gt(ctx, nfv_v_12, nfv_v_14);
        // src: HumanEval_13__r0__mutant.py:6 | if a > b:
        nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
        // src: HumanEval_13__r0__mutant.py:6 | if a > b:
        nfv_v_12 = nfv_v_14;
    }
    // src: HumanEval_13__r0__mutant.py:6 | if a > b:
    if (nfv_truth_13) {
        // src: HumanEval_13__r0__mutant.py:7 | r = b % a
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_13__r0__mutant.py:7 | r = b % a
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_13__r0__mutant.py:7 | r = b % a
        nfv_value *nfv_v_18 = nfv_mod(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_13__r0__mutant.py:7 | r = b % a
        nfv_scope_set(ctx, scope, "r", nfv_v_18);
    } else {
        // src: HumanEval_13__r0__mutant.py:9 | r = b % a
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_13__r0__mutant.py:9 | r = b % a
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_13__r0__mutant.py:9 | r = b % a
        nfv_value *nfv_v_21 = nfv_mod(ctx, nfv_v_19, nfv_v_20);
        // src: HumanEval_13__r0__mutant.py:9 | r = b % a
        nfv_scope_set(ctx, scope, "r", nfv_v_21);
    }
    // src: HumanEval_13__r0__mutant.py:10 | return greatest_common_divisor(b, r)
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "greatest_common_divisor");
    // src: HumanEval_13__r0__mutant.py:10 | return greatest_common_divisor(b, r)
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_13__r0__mutant.py:10 | return greatest_common_divisor(b, r)
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "r");
    // src: HumanEval_13__r0__mutant.py:10 | return greatest_common_divisor(b, r)
    nfv_value * nfv_args_25[] = { nfv_v_23, nfv_v_24 };
    // src: HumanEval_13__r0__mutant.py:10 | return greatest_common_divisor(b, r)
    nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_22, nfv_args_25, 2, NULL, 0);
    // src: HumanEval_13__r0__mutant.py:10 | return greatest_common_divisor(b, r)
    return nfv_v_26;
    return nfv_none(ctx);
}

nfv_value *greatest_common_divisor(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "greatest_common_divisor");
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    const char * nfv_args_27[] = { "a", "b" };
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_value *nfv_v_28 = nfv_function(ctx, nfv_greatest_common_divisor_1, scope, nfv_args_27, 2);
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_set(ctx, scope, "greatest_common_divisor", nfv_v_28);
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "greatest_common_divisor");
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_value * nfv_args_30[] = { input_a, input_b };
    // src: HumanEval_13__r0__mutant.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_29, nfv_args_30, 2, NULL, 0);
    return nfv_v_31;
}
