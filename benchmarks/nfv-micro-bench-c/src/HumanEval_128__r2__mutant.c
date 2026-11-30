// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_prod_signs_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_prod_signs_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_scope_declare(ctx, scope, "arr");
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_scope_declare(ctx, scope, "ele");
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_scope_declare(ctx, scope, "prod");
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_scope_declare(ctx, scope, "sign_count");
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_scope_declare(ctx, scope, "total_sum");
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_scope_set(ctx, scope, "arr", argv[0]);
    // src: HumanEval_128__r2__mutant.py:2 | if not arr:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_128__r2__mutant.py:2 | if not arr:
    int nfv_truth_3 = nfv_truth(ctx, nfv_v_2);
    // src: HumanEval_128__r2__mutant.py:2 | if not arr:
    int nfv_truth_4 = !nfv_truth_3;
    // src: HumanEval_128__r2__mutant.py:2 | if not arr:
    if (nfv_truth_4) {
        // src: HumanEval_128__r2__mutant.py:3 | return None
        nfv_value *nfv_v_5 = nfv_none(ctx);
        // src: HumanEval_128__r2__mutant.py:3 | return None
        return nfv_v_5;
    }
    // src: HumanEval_128__r2__mutant.py:4 | prod = 1
    nfv_value *nfv_v_6 = nfv_integer(ctx, "1");
    // src: HumanEval_128__r2__mutant.py:4 | prod = 1
    nfv_scope_set(ctx, scope, "prod", nfv_v_6);
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_value *nfv_v_7 = nfv_dict(ctx);
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_value *nfv_v_8 = nfv_string(ctx, "positive", 8);
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_value *nfv_v_9 = nfv_integer(ctx, "0");
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_setitem(ctx, nfv_v_7, nfv_v_8, nfv_v_9);
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_value *nfv_v_10 = nfv_string(ctx, "negative", 8);
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_setitem(ctx, nfv_v_7, nfv_v_10, nfv_v_11);
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_value *nfv_v_12 = nfv_string(ctx, "zero", 4);
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_value *nfv_v_13 = nfv_integer(ctx, "0");
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_setitem(ctx, nfv_v_7, nfv_v_12, nfv_v_13);
    // src: HumanEval_128__r2__mutant.py:5 | sign_count = {'positive': 0, 'negative': 0, 'zero': 0}
    nfv_scope_set(ctx, scope, "sign_count", nfv_v_7);
    // src: HumanEval_128__r2__mutant.py:6 | total_sum = 0
    nfv_value *nfv_v_14 = nfv_integer(ctx, "0");
    // src: HumanEval_128__r2__mutant.py:6 | total_sum = 0
    nfv_scope_set(ctx, scope, "total_sum", nfv_v_14);
    // src: HumanEval_128__r2__mutant.py:7 | for ele in arr:
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "arr");
    // src: HumanEval_128__r2__mutant.py:7 | for ele in arr:
    nfv_value *nfv_v_16 = nfv_iter(ctx, nfv_v_15);
    // src: HumanEval_128__r2__mutant.py:7 | for ele in arr:
    while (1) {
        // src: HumanEval_128__r2__mutant.py:7 | for ele in arr:
        nfv_value *nfv_v_17 = nfv_next(ctx, nfv_v_16);
        // src: HumanEval_128__r2__mutant.py:7 | for ele in arr:
        if (nfv_v_17 == NULL) break;
        // src: HumanEval_128__r2__mutant.py:7 | for ele in arr:
        nfv_scope_set(ctx, scope, "ele", nfv_v_17);
        // src: HumanEval_128__r2__mutant.py:8 | if ele > 0:
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "ele");
        // src: HumanEval_128__r2__mutant.py:8 | if ele > 0:
        int nfv_truth_19 = 1;
        // src: HumanEval_128__r2__mutant.py:8 | if ele > 0:
        if (nfv_truth_19) {
            // src: HumanEval_128__r2__mutant.py:8 | if ele > 0:
            nfv_value *nfv_v_20 = nfv_integer(ctx, "0");
            // src: HumanEval_128__r2__mutant.py:8 | if ele > 0:
            nfv_value *nfv_v_21 = nfv_gt(ctx, nfv_v_18, nfv_v_20);
            // src: HumanEval_128__r2__mutant.py:8 | if ele > 0:
            nfv_truth_19 = nfv_truth(ctx, nfv_v_21);
            // src: HumanEval_128__r2__mutant.py:8 | if ele > 0:
            nfv_v_18 = nfv_v_20;
        }
        // src: HumanEval_128__r2__mutant.py:8 | if ele > 0:
        if (nfv_truth_19) {
            // src: HumanEval_128__r2__mutant.py:9 | sign_count['positive'] += 1
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "sign_count");
            // src: HumanEval_128__r2__mutant.py:9 | sign_count['positive'] += 1
            nfv_value *nfv_v_23 = nfv_string(ctx, "positive", 8);
            // src: HumanEval_128__r2__mutant.py:9 | sign_count['positive'] += 1
            nfv_value *nfv_v_24 = nfv_getitem(ctx, nfv_v_22, nfv_v_23);
            // src: HumanEval_128__r2__mutant.py:9 | sign_count['positive'] += 1
            nfv_value *nfv_v_25 = nfv_integer(ctx, "1");
            // src: HumanEval_128__r2__mutant.py:9 | sign_count['positive'] += 1
            nfv_value *nfv_v_26 = nfv_iadd(ctx, nfv_v_24, nfv_v_25);
            // src: HumanEval_128__r2__mutant.py:9 | sign_count['positive'] += 1
            nfv_setitem(ctx, nfv_v_22, nfv_v_23, nfv_v_26);
        } else {
            // src: HumanEval_128__r2__mutant.py:10 | elif ele < 0:
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "ele");
            // src: HumanEval_128__r2__mutant.py:10 | elif ele < 0:
            int nfv_truth_28 = 1;
            // src: HumanEval_128__r2__mutant.py:10 | elif ele < 0:
            if (nfv_truth_28) {
                // src: HumanEval_128__r2__mutant.py:10 | elif ele < 0:
                nfv_value *nfv_v_29 = nfv_integer(ctx, "0");
                // src: HumanEval_128__r2__mutant.py:10 | elif ele < 0:
                nfv_value *nfv_v_30 = nfv_lt(ctx, nfv_v_27, nfv_v_29);
                // src: HumanEval_128__r2__mutant.py:10 | elif ele < 0:
                nfv_truth_28 = nfv_truth(ctx, nfv_v_30);
                // src: HumanEval_128__r2__mutant.py:10 | elif ele < 0:
                nfv_v_27 = nfv_v_29;
            }
            // src: HumanEval_128__r2__mutant.py:10 | elif ele < 0:
            if (nfv_truth_28) {
                // src: HumanEval_128__r2__mutant.py:11 | sign_count['negative'] += 1
                nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "sign_count");
                // src: HumanEval_128__r2__mutant.py:11 | sign_count['negative'] += 1
                nfv_value *nfv_v_32 = nfv_string(ctx, "negative", 8);
                // src: HumanEval_128__r2__mutant.py:11 | sign_count['negative'] += 1
                nfv_value *nfv_v_33 = nfv_getitem(ctx, nfv_v_31, nfv_v_32);
                // src: HumanEval_128__r2__mutant.py:11 | sign_count['negative'] += 1
                nfv_value *nfv_v_34 = nfv_integer(ctx, "1");
                // src: HumanEval_128__r2__mutant.py:11 | sign_count['negative'] += 1
                nfv_value *nfv_v_35 = nfv_iadd(ctx, nfv_v_33, nfv_v_34);
                // src: HumanEval_128__r2__mutant.py:11 | sign_count['negative'] += 1
                nfv_setitem(ctx, nfv_v_31, nfv_v_32, nfv_v_35);
            } else {
                // src: HumanEval_128__r2__mutant.py:13 | sign_count['zero'] += 1
                nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "sign_count");
                // src: HumanEval_128__r2__mutant.py:13 | sign_count['zero'] += 1
                nfv_value *nfv_v_37 = nfv_string(ctx, "zero", 4);
                // src: HumanEval_128__r2__mutant.py:13 | sign_count['zero'] += 1
                nfv_value *nfv_v_38 = nfv_getitem(ctx, nfv_v_36, nfv_v_37);
                // src: HumanEval_128__r2__mutant.py:13 | sign_count['zero'] += 1
                nfv_value *nfv_v_39 = nfv_integer(ctx, "1");
                // src: HumanEval_128__r2__mutant.py:13 | sign_count['zero'] += 1
                nfv_value *nfv_v_40 = nfv_iadd(ctx, nfv_v_38, nfv_v_39);
                // src: HumanEval_128__r2__mutant.py:13 | sign_count['zero'] += 1
                nfv_setitem(ctx, nfv_v_36, nfv_v_37, nfv_v_40);
            }
        }
        // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
        nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "prod");
        // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "ele");
        // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
        int nfv_truth_43 = 1;
        // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
        if (nfv_truth_43) {
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_value *nfv_v_44 = nfv_integer(ctx, "0");
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_value *nfv_v_45 = nfv_eq(ctx, nfv_v_42, nfv_v_44);
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_truth_43 = nfv_truth(ctx, nfv_v_45);
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_v_42 = nfv_v_44;
        }
        // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
        nfv_value *nfv_v_46 = NULL;
        // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
        if (nfv_truth_43) {
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_value *nfv_v_47 = nfv_integer(ctx, "1");
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_v_46 = nfv_v_47;
        } else {
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "ele");
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "abs");
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "ele");
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_value * nfv_args_51[] = { nfv_v_50 };
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_value *nfv_v_52 = nfv_call(ctx, nfv_v_49, nfv_args_51, 1, NULL, 0);
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_value *nfv_v_53 = nfv_div(ctx, nfv_v_48, nfv_v_52);
            // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
            nfv_v_46 = nfv_v_53;
        }
        // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
        nfv_value *nfv_v_54 = nfv_imul(ctx, nfv_v_41, nfv_v_46);
        // src: HumanEval_128__r2__mutant.py:14 | prod *= 1 if ele == 0 else ele / abs(ele)
        nfv_scope_set(ctx, scope, "prod", nfv_v_54);
        // src: HumanEval_128__r2__mutant.py:15 | total_sum += abs(ele)
        nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "total_sum");
        // src: HumanEval_128__r2__mutant.py:15 | total_sum += abs(ele)
        nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "abs");
        // src: HumanEval_128__r2__mutant.py:15 | total_sum += abs(ele)
        nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "ele");
        // src: HumanEval_128__r2__mutant.py:15 | total_sum += abs(ele)
        nfv_value * nfv_args_58[] = { nfv_v_57 };
        // src: HumanEval_128__r2__mutant.py:15 | total_sum += abs(ele)
        nfv_value *nfv_v_59 = nfv_call(ctx, nfv_v_56, nfv_args_58, 1, NULL, 0);
        // src: HumanEval_128__r2__mutant.py:15 | total_sum += abs(ele)
        nfv_value *nfv_v_60 = nfv_iadd(ctx, nfv_v_55, nfv_v_59);
        // src: HumanEval_128__r2__mutant.py:15 | total_sum += abs(ele)
        nfv_scope_set(ctx, scope, "total_sum", nfv_v_60);
    }
    // src: HumanEval_128__r2__mutant.py:16 | return total_sum * prod
    nfv_value *nfv_v_61 = nfv_scope_get(ctx, scope, "total_sum");
    // src: HumanEval_128__r2__mutant.py:16 | return total_sum * prod
    nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "prod");
    // src: HumanEval_128__r2__mutant.py:16 | return total_sum * prod
    nfv_value *nfv_v_63 = nfv_mul(ctx, nfv_v_61, nfv_v_62);
    // src: HumanEval_128__r2__mutant.py:16 | return total_sum * prod
    return nfv_v_63;
    return nfv_none(ctx);
}

nfv_value *prod_signs(nfv_context *ctx, nfv_value *input_arr) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "prod_signs");
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    const char * nfv_args_64[] = { "arr" };
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_value *nfv_v_65 = nfv_function(ctx, nfv_prod_signs_1, scope, nfv_args_64, 1);
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_scope_set(ctx, scope, "prod_signs", nfv_v_65);
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "prod_signs");
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_value * nfv_args_67[] = { input_arr };
    // src: HumanEval_128__r2__mutant.py:1 | def prod_signs(arr):
    nfv_value *nfv_v_68 = nfv_call(ctx, nfv_v_66, nfv_args_67, 1, NULL, 0);
    return nfv_v_68;
}
