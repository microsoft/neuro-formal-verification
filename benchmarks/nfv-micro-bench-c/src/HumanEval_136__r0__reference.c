// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_largest_smallest_integers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_4(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_17(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_4(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value *nfv_v_6 = NULL;
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value *nfv_v_7 = nfv_integer(ctx, "0");
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_v_6 = nfv_lt(ctx, nfv_v_5, nfv_v_7);
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    return nfv_v_6;
}

static nfv_value *nfv_lambda_17(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value *nfv_v_19 = NULL;
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value *nfv_v_20 = nfv_integer(ctx, "0");
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_v_19 = nfv_gt(ctx, nfv_v_18, nfv_v_20);
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    return nfv_v_19;
}

static nfv_value *nfv_largest_smallest_integers_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    nfv_scope_declare(ctx, scope, "neg");
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    nfv_scope_declare(ctx, scope, "pos");
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    const char * nfv_args_8[] = { "x" };
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value *nfv_v_9 = nfv_function(ctx, nfv_lambda_4, scope, nfv_args_8, 1);
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value * nfv_args_11[] = { nfv_v_9, nfv_v_10 };
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_3, nfv_args_11, 2, NULL, 0);
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value * nfv_args_13[] = { nfv_v_12 };
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_2, nfv_args_13, 1, NULL, 0);
    // src: HumanEval_136__r0__reference.py:2 | neg = list(filter(lambda x: x < 0, lst))
    nfv_scope_set(ctx, scope, "neg", nfv_v_14);
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    const char * nfv_args_21[] = { "x" };
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value *nfv_v_22 = nfv_function(ctx, nfv_lambda_17, scope, nfv_args_21, 1);
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value * nfv_args_24[] = { nfv_v_22, nfv_v_23 };
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_16, nfv_args_24, 2, NULL, 0);
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value * nfv_args_26[] = { nfv_v_25 };
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_15, nfv_args_26, 1, NULL, 0);
    // src: HumanEval_136__r0__reference.py:3 | pos = list(filter(lambda x: x > 0, lst))
    nfv_scope_set(ctx, scope, "pos", nfv_v_27);
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "neg");
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    int nfv_truth_29 = 1;
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    if (nfv_truth_29) {
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_30 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_31 = nfv_eq(ctx, nfv_v_28, nfv_v_30);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_truth_29 = nfv_truth(ctx, nfv_v_31);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_v_28 = nfv_v_30;
    }
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    nfv_value *nfv_v_32 = NULL;
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    if (nfv_truth_29) {
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_33 = nfv_none(ctx);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_v_32 = nfv_v_33;
    } else {
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "max");
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "neg");
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value * nfv_args_36[] = { nfv_v_35 };
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_34, nfv_args_36, 1, NULL, 0);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_v_32 = nfv_v_37;
    }
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "pos");
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    int nfv_truth_39 = 1;
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    if (nfv_truth_39) {
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_40 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_41 = nfv_eq(ctx, nfv_v_38, nfv_v_40);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_truth_39 = nfv_truth(ctx, nfv_v_41);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_v_38 = nfv_v_40;
    }
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    nfv_value *nfv_v_42 = NULL;
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    if (nfv_truth_39) {
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_43 = nfv_none(ctx);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_v_42 = nfv_v_43;
    } else {
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "min");
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "pos");
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value * nfv_args_46[] = { nfv_v_45 };
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_44, nfv_args_46, 1, NULL, 0);
        // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
        nfv_v_42 = nfv_v_47;
    }
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    nfv_value * nfv_args_48[] = { nfv_v_32, nfv_v_42 };
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    nfv_value *nfv_v_49 = nfv_tuple(ctx, nfv_args_48, 2);
    // src: HumanEval_136__r0__reference.py:4 | return (None if neg == [] else max(neg), None if pos == [] else min(pos))
    return nfv_v_49;
    return nfv_none(ctx);
}

nfv_value *largest_smallest_integers(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "largest_smallest_integers");
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    const char * nfv_args_50[] = { "lst" };
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    nfv_value *nfv_v_51 = nfv_function(ctx, nfv_largest_smallest_integers_1, scope, nfv_args_50, 1);
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    nfv_scope_set(ctx, scope, "largest_smallest_integers", nfv_v_51);
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "largest_smallest_integers");
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    nfv_value * nfv_args_53[] = { input_lst };
    // src: HumanEval_136__r0__reference.py:1 | def largest_smallest_integers(lst):
    nfv_value *nfv_v_54 = nfv_call(ctx, nfv_v_52, nfv_args_53, 1, NULL, 0);
    return nfv_v_54;
}
