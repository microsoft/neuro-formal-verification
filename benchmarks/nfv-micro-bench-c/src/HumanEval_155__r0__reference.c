// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_even_odd_count_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_even_odd_count_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_scope_declare(ctx, scope, "even");
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_scope_declare(ctx, scope, "odd");
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_scope_set(ctx, scope, "num", argv[0]);
    // src: HumanEval_155__r0__reference.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_155__r0__reference.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_3 = nfv_integer(ctx, "0");
    // src: HumanEval_155__r0__reference.py:2 | even, odd = (0, 0)
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_155__r0__reference.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_5 = nfv_tuple(ctx, nfv_args_4, 2);
    // src: HumanEval_155__r0__reference.py:2 | even, odd = (0, 0)
    nfv_unpack_check(ctx, nfv_v_5, 2);
    // src: HumanEval_155__r0__reference.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_6 = nfv_unpack_get(ctx, nfv_v_5, 0);
    // src: HumanEval_155__r0__reference.py:2 | even, odd = (0, 0)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_5, 1);
    // src: HumanEval_155__r0__reference.py:2 | even, odd = (0, 0)
    nfv_scope_set(ctx, scope, "even", nfv_v_6);
    // src: HumanEval_155__r0__reference.py:2 | even, odd = (0, 0)
    nfv_scope_set(ctx, scope, "odd", nfv_v_7);
    // src: HumanEval_155__r0__reference.py:3 | for ch in str(num):
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_155__r0__reference.py:3 | for ch in str(num):
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "num");
    // src: HumanEval_155__r0__reference.py:3 | for ch in str(num):
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_155__r0__reference.py:3 | for ch in str(num):
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_8, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_155__r0__reference.py:3 | for ch in str(num):
    nfv_value *nfv_v_12 = nfv_iter(ctx, nfv_v_11);
    // src: HumanEval_155__r0__reference.py:3 | for ch in str(num):
    while (1) {
        // src: HumanEval_155__r0__reference.py:3 | for ch in str(num):
        nfv_value *nfv_v_13 = nfv_next(ctx, nfv_v_12);
        // src: HumanEval_155__r0__reference.py:3 | for ch in str(num):
        if (nfv_v_13 == NULL) break;
        // src: HumanEval_155__r0__reference.py:3 | for ch in str(num):
        nfv_scope_set(ctx, scope, "ch", nfv_v_13);
        // src: HumanEval_155__r0__reference.py:4 | if ch in '02468':
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_155__r0__reference.py:4 | if ch in '02468':
        int nfv_truth_15 = 1;
        // src: HumanEval_155__r0__reference.py:4 | if ch in '02468':
        if (nfv_truth_15) {
            // src: HumanEval_155__r0__reference.py:4 | if ch in '02468':
            nfv_value *nfv_v_16 = nfv_string(ctx, "02468", 5);
            // src: HumanEval_155__r0__reference.py:4 | if ch in '02468':
            nfv_value *nfv_v_17 = nfv_in(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_155__r0__reference.py:4 | if ch in '02468':
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_155__r0__reference.py:4 | if ch in '02468':
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_155__r0__reference.py:4 | if ch in '02468':
        if (nfv_truth_15) {
            // src: HumanEval_155__r0__reference.py:5 | even += 1
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "even");
            // src: HumanEval_155__r0__reference.py:5 | even += 1
            nfv_value *nfv_v_19 = nfv_integer(ctx, "1");
            // src: HumanEval_155__r0__reference.py:5 | even += 1
            nfv_value *nfv_v_20 = nfv_iadd(ctx, nfv_v_18, nfv_v_19);
            // src: HumanEval_155__r0__reference.py:5 | even += 1
            nfv_scope_set(ctx, scope, "even", nfv_v_20);
        }
        // src: HumanEval_155__r0__reference.py:6 | if ch in '13579':
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_155__r0__reference.py:6 | if ch in '13579':
        int nfv_truth_22 = 1;
        // src: HumanEval_155__r0__reference.py:6 | if ch in '13579':
        if (nfv_truth_22) {
            // src: HumanEval_155__r0__reference.py:6 | if ch in '13579':
            nfv_value *nfv_v_23 = nfv_string(ctx, "13579", 5);
            // src: HumanEval_155__r0__reference.py:6 | if ch in '13579':
            nfv_value *nfv_v_24 = nfv_in(ctx, nfv_v_21, nfv_v_23);
            // src: HumanEval_155__r0__reference.py:6 | if ch in '13579':
            nfv_truth_22 = nfv_truth(ctx, nfv_v_24);
            // src: HumanEval_155__r0__reference.py:6 | if ch in '13579':
            nfv_v_21 = nfv_v_23;
        }
        // src: HumanEval_155__r0__reference.py:6 | if ch in '13579':
        if (nfv_truth_22) {
            // src: HumanEval_155__r0__reference.py:7 | odd += 1
            nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "odd");
            // src: HumanEval_155__r0__reference.py:7 | odd += 1
            nfv_value *nfv_v_26 = nfv_integer(ctx, "1");
            // src: HumanEval_155__r0__reference.py:7 | odd += 1
            nfv_value *nfv_v_27 = nfv_iadd(ctx, nfv_v_25, nfv_v_26);
            // src: HumanEval_155__r0__reference.py:7 | odd += 1
            nfv_scope_set(ctx, scope, "odd", nfv_v_27);
        }
    }
    // src: HumanEval_155__r0__reference.py:8 | return (even, odd)
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "even");
    // src: HumanEval_155__r0__reference.py:8 | return (even, odd)
    nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "odd");
    // src: HumanEval_155__r0__reference.py:8 | return (even, odd)
    nfv_value * nfv_args_30[] = { nfv_v_28, nfv_v_29 };
    // src: HumanEval_155__r0__reference.py:8 | return (even, odd)
    nfv_value *nfv_v_31 = nfv_tuple(ctx, nfv_args_30, 2);
    // src: HumanEval_155__r0__reference.py:8 | return (even, odd)
    return nfv_v_31;
    return nfv_none(ctx);
}

nfv_value *even_odd_count(nfv_context *ctx, nfv_value *input_num) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "even_odd_count");
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    const char * nfv_args_32[] = { "num" };
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_even_odd_count_1, scope, nfv_args_32, 1);
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_scope_set(ctx, scope, "even_odd_count", nfv_v_33);
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "even_odd_count");
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_value * nfv_args_35[] = { input_num };
    // src: HumanEval_155__r0__reference.py:1 | def even_odd_count(num):
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_34, nfv_args_35, 1, NULL, 0);
    return nfv_v_36;
}
