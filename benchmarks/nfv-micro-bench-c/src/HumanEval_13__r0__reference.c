// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_greatest_common_divisor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_query_gcd_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_query_gcd_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_13__r0__reference.py:3 | def query_gcd(a: int, b: int) -> int:
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_13__r0__reference.py:3 | def query_gcd(a: int, b: int) -> int:
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_13__r0__reference.py:3 | def query_gcd(a: int, b: int) -> int:
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_13__r0__reference.py:3 | def query_gcd(a: int, b: int) -> int:
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_13__r0__reference.py:3 | def query_gcd(a: int, b: int) -> int:
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
    int nfv_truth_4 = 1;
    // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
    if (nfv_truth_4) {
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value *nfv_v_5 = nfv_integer(ctx, "0");
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value *nfv_v_6 = nfv_eq(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
    nfv_value *nfv_v_7 = NULL;
    // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
    if (nfv_truth_4) {
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_v_7 = nfv_v_8;
    } else {
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "query_gcd");
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value *nfv_v_13 = nfv_mod(ctx, nfv_v_11, nfv_v_12);
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value * nfv_args_14[] = { nfv_v_10, nfv_v_13 };
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_9, nfv_args_14, 2, NULL, 0);
        // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
        nfv_v_7 = nfv_v_15;
    }
    // src: HumanEval_13__r0__reference.py:4 | return a if b == 0 else query_gcd(b, a % b)
    return nfv_v_7;
    return nfv_none(ctx);
}

static nfv_value *nfv_greatest_common_divisor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_declare(ctx, scope, "query_gcd");
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_13__r0__reference.py:3 | def query_gcd(a: int, b: int) -> int:
    const char * nfv_args_16[] = { "a", "b" };
    // src: HumanEval_13__r0__reference.py:3 | def query_gcd(a: int, b: int) -> int:
    nfv_value *nfv_v_17 = nfv_function(ctx, nfv_query_gcd_2, scope, nfv_args_16, 2);
    // src: HumanEval_13__r0__reference.py:3 | def query_gcd(a: int, b: int) -> int:
    nfv_scope_set(ctx, scope, "query_gcd", nfv_v_17);
    // src: HumanEval_13__r0__reference.py:5 | return query_gcd(a, b)
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "query_gcd");
    // src: HumanEval_13__r0__reference.py:5 | return query_gcd(a, b)
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_13__r0__reference.py:5 | return query_gcd(a, b)
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "b");
    // src: HumanEval_13__r0__reference.py:5 | return query_gcd(a, b)
    nfv_value * nfv_args_21[] = { nfv_v_19, nfv_v_20 };
    // src: HumanEval_13__r0__reference.py:5 | return query_gcd(a, b)
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_18, nfv_args_21, 2, NULL, 0);
    // src: HumanEval_13__r0__reference.py:5 | return query_gcd(a, b)
    return nfv_v_22;
    return nfv_none(ctx);
}

nfv_value *greatest_common_divisor(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "greatest_common_divisor");
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    const char * nfv_args_23[] = { "a", "b" };
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_value *nfv_v_24 = nfv_function(ctx, nfv_greatest_common_divisor_1, scope, nfv_args_23, 2);
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_scope_set(ctx, scope, "greatest_common_divisor", nfv_v_24);
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "greatest_common_divisor");
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_value * nfv_args_26[] = { input_a, input_b };
    // src: HumanEval_13__r0__reference.py:1 | def greatest_common_divisor(a: int, b: int) -> int:
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_25, nfv_args_26, 2, NULL, 0);
    return nfv_v_27;
}
