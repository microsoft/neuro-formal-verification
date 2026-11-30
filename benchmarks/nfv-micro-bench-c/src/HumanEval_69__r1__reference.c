// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_search_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_search_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "cnt");
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_scope_declare(ctx, scope, "num");
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_69__r1__reference.py:2 | count = dict()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "dict");
    // src: HumanEval_69__r1__reference.py:2 | count = dict()
    nfv_value *nfv_v_3 = nfv_call(ctx, nfv_v_2, NULL, 0, NULL, 0);
    // src: HumanEval_69__r1__reference.py:2 | count = dict()
    nfv_scope_set(ctx, scope, "count", nfv_v_3);
    // src: HumanEval_69__r1__reference.py:3 | for num in lst:
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_69__r1__reference.py:3 | for num in lst:
    nfv_value *nfv_v_5 = nfv_iter(ctx, nfv_v_4);
    // src: HumanEval_69__r1__reference.py:3 | for num in lst:
    while (1) {
        // src: HumanEval_69__r1__reference.py:3 | for num in lst:
        nfv_value *nfv_v_6 = nfv_next(ctx, nfv_v_5);
        // src: HumanEval_69__r1__reference.py:3 | for num in lst:
        if (nfv_v_6 == NULL) break;
        // src: HumanEval_69__r1__reference.py:3 | for num in lst:
        nfv_scope_set(ctx, scope, "num", nfv_v_6);
        // src: HumanEval_69__r1__reference.py:4 | if num not in count:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_69__r1__reference.py:4 | if num not in count:
        int nfv_truth_8 = 1;
        // src: HumanEval_69__r1__reference.py:4 | if num not in count:
        if (nfv_truth_8) {
            // src: HumanEval_69__r1__reference.py:4 | if num not in count:
            nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_69__r1__reference.py:4 | if num not in count:
            nfv_value *nfv_v_10 = nfv_notin(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_69__r1__reference.py:4 | if num not in count:
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_69__r1__reference.py:4 | if num not in count:
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_69__r1__reference.py:4 | if num not in count:
        if (nfv_truth_8) {
            // src: HumanEval_69__r1__reference.py:5 | count[num] = 0
            nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
            // src: HumanEval_69__r1__reference.py:5 | count[num] = 0
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_69__r1__reference.py:5 | count[num] = 0
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_69__r1__reference.py:5 | count[num] = 0
            nfv_setitem(ctx, nfv_v_12, nfv_v_13, nfv_v_11);
        }
        // src: HumanEval_69__r1__reference.py:6 | count[num] += 1
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "count");
        // src: HumanEval_69__r1__reference.py:6 | count[num] += 1
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "num");
        // src: HumanEval_69__r1__reference.py:6 | count[num] += 1
        nfv_value *nfv_v_16 = nfv_getitem(ctx, nfv_v_14, nfv_v_15);
        // src: HumanEval_69__r1__reference.py:6 | count[num] += 1
        nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
        // src: HumanEval_69__r1__reference.py:6 | count[num] += 1
        nfv_value *nfv_v_18 = nfv_iadd(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_69__r1__reference.py:6 | count[num] += 1
        nfv_setitem(ctx, nfv_v_14, nfv_v_15, nfv_v_18);
    }
    // src: HumanEval_69__r1__reference.py:7 | ans = -1
    nfv_value *nfv_v_19 = nfv_integer(ctx, "1");
    // src: HumanEval_69__r1__reference.py:7 | ans = -1
    nfv_value *nfv_v_20 = nfv_neg(ctx, nfv_v_19);
    // src: HumanEval_69__r1__reference.py:7 | ans = -1
    nfv_scope_set(ctx, scope, "ans", nfv_v_20);
    // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "count");
    // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
    nfv_value *nfv_v_22 = nfv_getattr(ctx, nfv_v_21, "items");
    // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
    nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_22, NULL, 0, NULL, 0);
    // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
    nfv_value *nfv_v_24 = nfv_iter(ctx, nfv_v_23);
    // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
    while (1) {
        // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
        nfv_value *nfv_v_25 = nfv_next(ctx, nfv_v_24);
        // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
        if (nfv_v_25 == NULL) break;
        // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
        nfv_unpack_check(ctx, nfv_v_25, 2);
        // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
        nfv_value *nfv_v_26 = nfv_unpack_get(ctx, nfv_v_25, 0);
        // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
        nfv_value *nfv_v_27 = nfv_unpack_get(ctx, nfv_v_25, 1);
        // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
        nfv_scope_set(ctx, scope, "num", nfv_v_26);
        // src: HumanEval_69__r1__reference.py:8 | for num, cnt in count.items():
        nfv_scope_set(ctx, scope, "cnt", nfv_v_27);
        // src: HumanEval_69__r1__reference.py:9 | if cnt >= num:
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "cnt");
        // src: HumanEval_69__r1__reference.py:9 | if cnt >= num:
        int nfv_truth_29 = 1;
        // src: HumanEval_69__r1__reference.py:9 | if cnt >= num:
        if (nfv_truth_29) {
            // src: HumanEval_69__r1__reference.py:9 | if cnt >= num:
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_69__r1__reference.py:9 | if cnt >= num:
            nfv_value *nfv_v_31 = nfv_ge(ctx, nfv_v_28, nfv_v_30);
            // src: HumanEval_69__r1__reference.py:9 | if cnt >= num:
            nfv_truth_29 = nfv_truth(ctx, nfv_v_31);
            // src: HumanEval_69__r1__reference.py:9 | if cnt >= num:
            nfv_v_28 = nfv_v_30;
        }
        // src: HumanEval_69__r1__reference.py:9 | if cnt >= num:
        if (nfv_truth_29) {
            // src: HumanEval_69__r1__reference.py:10 | ans = max(ans, num)
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "max");
            // src: HumanEval_69__r1__reference.py:10 | ans = max(ans, num)
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_69__r1__reference.py:10 | ans = max(ans, num)
            nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "num");
            // src: HumanEval_69__r1__reference.py:10 | ans = max(ans, num)
            nfv_value * nfv_args_35[] = { nfv_v_33, nfv_v_34 };
            // src: HumanEval_69__r1__reference.py:10 | ans = max(ans, num)
            nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_32, nfv_args_35, 2, NULL, 0);
            // src: HumanEval_69__r1__reference.py:10 | ans = max(ans, num)
            nfv_scope_set(ctx, scope, "ans", nfv_v_36);
        }
    }
    // src: HumanEval_69__r1__reference.py:11 | return ans
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_69__r1__reference.py:11 | return ans
    return nfv_v_37;
    return nfv_none(ctx);
}

nfv_value *search(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "search");
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    const char * nfv_args_38[] = { "lst" };
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_value *nfv_v_39 = nfv_function(ctx, nfv_search_1, scope, nfv_args_38, 1);
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_scope_set(ctx, scope, "search", nfv_v_39);
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "search");
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_value * nfv_args_41[] = { input_lst };
    // src: HumanEval_69__r1__reference.py:1 | def search(lst):
    nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_40, nfv_args_41, 1, NULL, 0);
    return nfv_v_42;
}
