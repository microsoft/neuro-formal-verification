// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_intersection_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_intersection_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "end");
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "interval1");
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "interval2");
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "length");
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "start");
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_scope_set(ctx, scope, "interval1", argv[0]);
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_scope_set(ctx, scope, "interval2", argv[1]);
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "max");
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "interval1");
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_value *nfv_v_5 = nfv_getitem(ctx, nfv_v_3, nfv_v_4);
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "interval2");
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_value *nfv_v_7 = nfv_integer(ctx, "0");
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_value *nfv_v_8 = nfv_getitem(ctx, nfv_v_6, nfv_v_7);
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_value * nfv_args_9[] = { nfv_v_5, nfv_v_8 };
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_2, nfv_args_9, 2, NULL, 0);
    // src: HumanEval_127__r0__mutant.py:2 | start = max(interval1[0], interval2[0])
    nfv_scope_set(ctx, scope, "start", nfv_v_10);
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "interval1");
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_value *nfv_v_13 = nfv_integer(ctx, "1");
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_value *nfv_v_14 = nfv_getitem(ctx, nfv_v_12, nfv_v_13);
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "interval2");
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_value *nfv_v_17 = nfv_getitem(ctx, nfv_v_15, nfv_v_16);
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_value * nfv_args_18[] = { nfv_v_14, nfv_v_17 };
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_11, nfv_args_18, 2, NULL, 0);
    // src: HumanEval_127__r0__mutant.py:3 | end = min(interval1[1], interval2[1])
    nfv_scope_set(ctx, scope, "end", nfv_v_19);
    // src: HumanEval_127__r0__mutant.py:4 | if start > end:
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "start");
    // src: HumanEval_127__r0__mutant.py:4 | if start > end:
    int nfv_truth_21 = 1;
    // src: HumanEval_127__r0__mutant.py:4 | if start > end:
    if (nfv_truth_21) {
        // src: HumanEval_127__r0__mutant.py:4 | if start > end:
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "end");
        // src: HumanEval_127__r0__mutant.py:4 | if start > end:
        nfv_value *nfv_v_23 = nfv_gt(ctx, nfv_v_20, nfv_v_22);
        // src: HumanEval_127__r0__mutant.py:4 | if start > end:
        nfv_truth_21 = nfv_truth(ctx, nfv_v_23);
        // src: HumanEval_127__r0__mutant.py:4 | if start > end:
        nfv_v_20 = nfv_v_22;
    }
    // src: HumanEval_127__r0__mutant.py:4 | if start > end:
    if (nfv_truth_21) {
        // src: HumanEval_127__r0__mutant.py:5 | return 'NO'
        nfv_value *nfv_v_24 = nfv_string(ctx, "NO", 2);
        // src: HumanEval_127__r0__mutant.py:5 | return 'NO'
        return nfv_v_24;
    }
    // src: HumanEval_127__r0__mutant.py:6 | length = end - start + 1
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "end");
    // src: HumanEval_127__r0__mutant.py:6 | length = end - start + 1
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "start");
    // src: HumanEval_127__r0__mutant.py:6 | length = end - start + 1
    nfv_value *nfv_v_27 = nfv_sub(ctx, nfv_v_25, nfv_v_26);
    // src: HumanEval_127__r0__mutant.py:6 | length = end - start + 1
    nfv_value *nfv_v_28 = nfv_integer(ctx, "1");
    // src: HumanEval_127__r0__mutant.py:6 | length = end - start + 1
    nfv_value *nfv_v_29 = nfv_add(ctx, nfv_v_27, nfv_v_28);
    // src: HumanEval_127__r0__mutant.py:6 | length = end - start + 1
    nfv_scope_set(ctx, scope, "length", nfv_v_29);
    // src: HumanEval_127__r0__mutant.py:7 | if length == 2:
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "length");
    // src: HumanEval_127__r0__mutant.py:7 | if length == 2:
    int nfv_truth_31 = 1;
    // src: HumanEval_127__r0__mutant.py:7 | if length == 2:
    if (nfv_truth_31) {
        // src: HumanEval_127__r0__mutant.py:7 | if length == 2:
        nfv_value *nfv_v_32 = nfv_integer(ctx, "2");
        // src: HumanEval_127__r0__mutant.py:7 | if length == 2:
        nfv_value *nfv_v_33 = nfv_eq(ctx, nfv_v_30, nfv_v_32);
        // src: HumanEval_127__r0__mutant.py:7 | if length == 2:
        nfv_truth_31 = nfv_truth(ctx, nfv_v_33);
        // src: HumanEval_127__r0__mutant.py:7 | if length == 2:
        nfv_v_30 = nfv_v_32;
    }
    // src: HumanEval_127__r0__mutant.py:7 | if length == 2:
    if (nfv_truth_31) {
        // src: HumanEval_127__r0__mutant.py:8 | return 'YES'
        nfv_value *nfv_v_34 = nfv_string(ctx, "YES", 3);
        // src: HumanEval_127__r0__mutant.py:8 | return 'YES'
        return nfv_v_34;
    }
    // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
    nfv_value *nfv_v_36 = nfv_integer(ctx, "2");
    // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "length");
    // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
    nfv_value * nfv_args_38[] = { nfv_v_36, nfv_v_37 };
    // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
    nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_35, nfv_args_38, 2, NULL, 0);
    // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
    nfv_value *nfv_v_40 = nfv_iter(ctx, nfv_v_39);
    // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
    while (1) {
        // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
        nfv_value *nfv_v_41 = nfv_next(ctx, nfv_v_40);
        // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
        if (nfv_v_41 == NULL) break;
        // src: HumanEval_127__r0__mutant.py:9 | for i in range(2, length):
        nfv_scope_set(ctx, scope, "i", nfv_v_41);
        // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "length");
        // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
        nfv_value *nfv_v_44 = nfv_mod(ctx, nfv_v_42, nfv_v_43);
        // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
        int nfv_truth_45 = 1;
        // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
        if (nfv_truth_45) {
            // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
            nfv_value *nfv_v_46 = nfv_integer(ctx, "0");
            // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
            nfv_value *nfv_v_47 = nfv_eq(ctx, nfv_v_44, nfv_v_46);
            // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
            nfv_truth_45 = nfv_truth(ctx, nfv_v_47);
            // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
            nfv_v_44 = nfv_v_46;
        }
        // src: HumanEval_127__r0__mutant.py:10 | if length % i == 0:
        if (nfv_truth_45) {
            // src: HumanEval_127__r0__mutant.py:11 | return 'NO'
            nfv_value *nfv_v_48 = nfv_string(ctx, "NO", 2);
            // src: HumanEval_127__r0__mutant.py:11 | return 'NO'
            return nfv_v_48;
        }
        // src: HumanEval_127__r0__mutant.py:12 | return 'YES'
        nfv_value *nfv_v_49 = nfv_string(ctx, "YES", 3);
        // src: HumanEval_127__r0__mutant.py:12 | return 'YES'
        return nfv_v_49;
    }
    return nfv_none(ctx);
}

nfv_value *intersection(nfv_context *ctx, nfv_value *input_interval1, nfv_value *input_interval2) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "intersection");
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    const char * nfv_args_50[] = { "interval1", "interval2" };
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_value *nfv_v_51 = nfv_function(ctx, nfv_intersection_1, scope, nfv_args_50, 2);
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_scope_set(ctx, scope, "intersection", nfv_v_51);
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "intersection");
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_value * nfv_args_53[] = { input_interval1, input_interval2 };
    // src: HumanEval_127__r0__mutant.py:1 | def intersection(interval1, interval2):
    nfv_value *nfv_v_54 = nfv_call(ctx, nfv_v_52, nfv_args_53, 2, NULL, 0);
    return nfv_v_54;
}
