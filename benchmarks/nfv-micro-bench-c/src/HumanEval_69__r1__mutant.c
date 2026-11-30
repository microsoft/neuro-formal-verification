// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_search_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_20(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_20(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_22 = nfv_integer(ctx, "0");
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_23 = nfv_getitem(ctx, nfv_v_21, nfv_v_22);
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    return nfv_v_23;
}

static nfv_value *nfv_search_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "freq");
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "freq_dict");
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "sorted_dict");
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_69__r1__mutant.py:2 | freq_dict = {}
    nfv_value *nfv_v_2 = nfv_dict(ctx);
    // src: HumanEval_69__r1__mutant.py:2 | freq_dict = {}
    nfv_scope_set(ctx, scope, "freq_dict", nfv_v_2);
    // src: HumanEval_69__r1__mutant.py:3 | for num in lst:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_69__r1__mutant.py:3 | for num in lst:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_69__r1__mutant.py:3 | for num in lst:
    while (1) {
        // src: HumanEval_69__r1__mutant.py:3 | for num in lst:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_69__r1__mutant.py:3 | for num in lst:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_69__r1__mutant.py:3 | for num in lst:
        nfv_scope_set(ctx, scope, "num", nfv_v_5);
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "freq_dict");
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value *nfv_v_7 = nfv_getattr(ctx, nfv_v_6, "get");
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value *nfv_v_9 = nfv_integer(ctx, "0");
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value * nfv_args_10[] = { nfv_v_8, nfv_v_9 };
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_7, nfv_args_10, 2, NULL, 0);
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value *nfv_v_12 = nfv_integer(ctx, "1");
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value *nfv_v_13 = nfv_add(ctx, nfv_v_11, nfv_v_12);
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "freq_dict");
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_69__r1__mutant.py:4 | freq_dict[num] = freq_dict.get(num, 0) + 1
        nfv_setitem(ctx, nfv_v_14, nfv_v_15, nfv_v_13);
    }
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "freq_dict");
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_18 = nfv_getattr(ctx, nfv_v_17, "items");
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_18, NULL, 0, NULL, 0);
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    const char * nfv_args_24[] = { "x" };
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_25 = nfv_function(ctx, nfv_lambda_20, scope, nfv_args_24, 1);
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_26 = nfv_bool(ctx, 1);
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value * nfv_args_27[] = { nfv_v_19, nfv_v_25, nfv_v_26 };
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    const char * nfv_args_28[] = { "key", "reverse" };
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_16, nfv_args_27, 1, nfv_args_28, 2);
    // src: HumanEval_69__r1__mutant.py:5 | sorted_dict = sorted(freq_dict.items(), key=lambda x: x[0], reverse=True)
    nfv_scope_set(ctx, scope, "sorted_dict", nfv_v_29);
    // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "sorted_dict");
    // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
    nfv_value *nfv_v_31 = nfv_iter(ctx, nfv_v_30);
    // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
    while (1) {
        // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
        nfv_value *nfv_v_32 = nfv_next(ctx, nfv_v_31);
        // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
        if (nfv_v_32 == NULL) break;
        // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
        nfv_unpack_check(ctx, nfv_v_32, 2);
        // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
        nfv_value *nfv_v_33 = nfv_unpack_get(ctx, nfv_v_32, 0);
        // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
        nfv_value *nfv_v_34 = nfv_unpack_get(ctx, nfv_v_32, 1);
        // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
        nfv_scope_set(ctx, scope, "num", nfv_v_33);
        // src: HumanEval_69__r1__mutant.py:6 | for num, freq in sorted_dict:
        nfv_scope_set(ctx, scope, "freq", nfv_v_34);
        // src: HumanEval_69__r1__mutant.py:7 | if num > freq:
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_69__r1__mutant.py:7 | if num > freq:
        int nfv_truth_36 = 1;
        // src: HumanEval_69__r1__mutant.py:7 | if num > freq:
        if (nfv_truth_36) {
            // src: HumanEval_69__r1__mutant.py:7 | if num > freq:
            nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "freq");
            // src: HumanEval_69__r1__mutant.py:7 | if num > freq:
            nfv_value *nfv_v_38 = nfv_gt(ctx, nfv_v_35, nfv_v_37);
            // src: HumanEval_69__r1__mutant.py:7 | if num > freq:
            nfv_truth_36 = nfv_truth(ctx, nfv_v_38);
            // src: HumanEval_69__r1__mutant.py:7 | if num > freq:
            nfv_v_35 = nfv_v_37;
        }
        // src: HumanEval_69__r1__mutant.py:7 | if num > freq:
        if (nfv_truth_36) {
            // src: HumanEval_69__r1__mutant.py:8 | return num
            nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_69__r1__mutant.py:8 | return num
            return nfv_v_39;
        }
    }
    // src: HumanEval_69__r1__mutant.py:9 | return -1
    nfv_value *nfv_v_40 = nfv_integer(ctx, "1");
    // src: HumanEval_69__r1__mutant.py:9 | return -1
    nfv_value *nfv_v_41 = nfv_neg(ctx, nfv_v_40);
    // src: HumanEval_69__r1__mutant.py:9 | return -1
    return nfv_v_41;
    return nfv_none(ctx);
}

nfv_value *search(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "search");
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    const char * nfv_args_42[] = { "lst" };
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_value *nfv_v_43 = nfv_function(ctx, nfv_search_1, scope, nfv_args_42, 1);
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_scope_set(ctx, scope, "search", nfv_v_43);
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "search");
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_value * nfv_args_45[] = { input_lst };
    // src: HumanEval_69__r1__mutant.py:1 | def search(lst):
    nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_44, nfv_args_45, 1, NULL, 0);
    return nfv_v_46;
}
