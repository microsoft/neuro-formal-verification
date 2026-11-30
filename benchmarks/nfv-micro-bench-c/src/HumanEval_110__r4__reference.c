// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_exchange_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_23(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_7 = nfv_integer(ctx, "2");
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_8 = nfv_mod(ctx, nfv_v_6, nfv_v_7);
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_9 = NULL;
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_10 = nfv_integer(ctx, "1");
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_v_9 = nfv_eq(ctx, nfv_v_8, nfv_v_10);
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    return nfv_v_9;
}

static nfv_value *nfv_lambda_23(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_25 = nfv_integer(ctx, "2");
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_26 = nfv_mod(ctx, nfv_v_24, nfv_v_25);
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_27 = NULL;
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_28 = nfv_integer(ctx, "0");
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_v_27 = nfv_eq(ctx, nfv_v_26, nfv_v_28);
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    return nfv_v_27;
}

static nfv_value *nfv_exchange_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_scope_declare(ctx, scope, "cnt_even");
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_scope_declare(ctx, scope, "cnt_odd");
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_scope_declare(ctx, scope, "lst1");
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_scope_declare(ctx, scope, "lst2");
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_scope_set(ctx, scope, "lst1", argv[0]);
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_scope_set(ctx, scope, "lst2", argv[1]);
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    const char * nfv_args_11[] = { "x" };
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_12 = nfv_function(ctx, nfv_lambda_5, scope, nfv_args_11, 1);
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "lst1");
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value * nfv_args_14[] = { nfv_v_12, nfv_v_13 };
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_4, nfv_args_14, 2, NULL, 0);
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value * nfv_args_16[] = { nfv_v_15 };
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_3, nfv_args_16, 1, NULL, 0);
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value * nfv_args_18[] = { nfv_v_17 };
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_2, nfv_args_18, 1, NULL, 0);
    // src: HumanEval_110__r4__reference.py:2 | cnt_odd = len(list(filter(lambda x: x % 2 == 1, lst1)))
    nfv_scope_set(ctx, scope, "cnt_odd", nfv_v_19);
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    const char * nfv_args_29[] = { "x" };
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_30 = nfv_function(ctx, nfv_lambda_23, scope, nfv_args_29, 1);
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "lst2");
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value * nfv_args_32[] = { nfv_v_30, nfv_v_31 };
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_22, nfv_args_32, 2, NULL, 0);
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value * nfv_args_34[] = { nfv_v_33 };
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_21, nfv_args_34, 1, NULL, 0);
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value * nfv_args_36[] = { nfv_v_35 };
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_20, nfv_args_36, 1, NULL, 0);
    // src: HumanEval_110__r4__reference.py:3 | cnt_even = len(list(filter(lambda x: x % 2 == 0, lst2)))
    nfv_scope_set(ctx, scope, "cnt_even", nfv_v_37);
    // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "cnt_odd");
    // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
    int nfv_truth_39 = 1;
    // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
    if (nfv_truth_39) {
        // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
        nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "cnt_even");
        // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
        nfv_value *nfv_v_41 = nfv_le(ctx, nfv_v_38, nfv_v_40);
        // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
        nfv_truth_39 = nfv_truth(ctx, nfv_v_41);
        // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
        nfv_v_38 = nfv_v_40;
    }
    // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
    nfv_value *nfv_v_42 = NULL;
    // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
    if (nfv_truth_39) {
        // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
        nfv_value *nfv_v_43 = nfv_string(ctx, "YES", 3);
        // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
        nfv_v_42 = nfv_v_43;
    } else {
        // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
        nfv_value *nfv_v_44 = nfv_string(ctx, "NO", 2);
        // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
        nfv_v_42 = nfv_v_44;
    }
    // src: HumanEval_110__r4__reference.py:4 | return 'YES' if cnt_odd <= cnt_even else 'NO'
    return nfv_v_42;
    return nfv_none(ctx);
}

nfv_value *exchange(nfv_context *ctx, nfv_value *input_lst1, nfv_value *input_lst2) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "exchange");
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    const char * nfv_args_45[] = { "lst1", "lst2" };
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_value *nfv_v_46 = nfv_function(ctx, nfv_exchange_1, scope, nfv_args_45, 2);
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_scope_set(ctx, scope, "exchange", nfv_v_46);
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "exchange");
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_value * nfv_args_48[] = { input_lst1, input_lst2 };
    // src: HumanEval_110__r4__reference.py:1 | def exchange(lst1, lst2):
    nfv_value *nfv_v_49 = nfv_call(ctx, nfv_v_47, nfv_args_48, 2, NULL, 0);
    return nfv_v_49;
}
