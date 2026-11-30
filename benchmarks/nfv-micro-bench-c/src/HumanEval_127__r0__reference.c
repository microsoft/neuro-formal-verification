// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_intersection_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_is_prime_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_22(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_generator_22(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    while (1) {
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_24 = nfv_next(ctx, nfv_v_23);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        if (nfv_v_24 == NULL) return NULL;
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope_set(ctx, scope, "x", nfv_v_24);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_27 = nfv_mod(ctx, nfv_v_25, nfv_v_26);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_28 = NULL;
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_29 = nfv_integer(ctx, "0");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_v_28 = nfv_eq(ctx, nfv_v_27, nfv_v_29);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        return nfv_v_28;
    }
}

static nfv_value *nfv_is_prime_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_127__r0__reference.py:3 | def is_prime(a):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_127__r0__reference.py:3 | def is_prime(a):
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_127__r0__reference.py:3 | def is_prime(a):
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_4 = NULL;
    // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_5 = nfv_integer(ctx, "2");
    // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_v_4 = nfv_lt(ctx, nfv_v_3, nfv_v_5);
    // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_6 = nfv_v_4;
    // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    if (!nfv_truth(ctx, nfv_v_6)) {
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "any");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_9 = nfv_integer(ctx, "2");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_12 = nfv_float(ctx, "0.5");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_13 = nfv_pow(ctx, nfv_v_11, nfv_v_12);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value * nfv_args_14[] = { nfv_v_13 };
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_10, nfv_args_14, 1, NULL, 0);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_17 = nfv_add(ctx, nfv_v_15, nfv_v_16);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value * nfv_args_18[] = { nfv_v_9, nfv_v_17 };
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_8, nfv_args_18, 2, NULL, 0);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_20 = nfv_iter(ctx, nfv_v_19);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope *nfv_gen_scope_21 = nfv_scope_child(ctx, scope);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope_declare(ctx, nfv_gen_scope_21, "$iterator");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope_declare(ctx, nfv_gen_scope_21, "x");
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_scope_set(ctx, nfv_gen_scope_21, "$iterator", nfv_v_20);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_30 = nfv_generator(ctx, nfv_generator_22, nfv_gen_scope_21);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value * nfv_args_31[] = { nfv_v_30 };
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_7, nfv_args_31, 1, NULL, 0);
        // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
        nfv_v_6 = nfv_v_32;
    }
    // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    nfv_value *nfv_v_33 = nfv_not(ctx, nfv_v_6);
    // src: HumanEval_127__r0__reference.py:4 | return not (a < 2 or any((a % x == 0 for x in range(2, int(a ** 0.5) + 1))))
    return nfv_v_33;
    return nfv_none(ctx);
}

static nfv_value *nfv_intersection_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "interval1");
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "interval2");
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "is_prime");
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_scope_declare(ctx, scope, "r");
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_scope_set(ctx, scope, "interval1", argv[0]);
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_scope_set(ctx, scope, "interval2", argv[1]);
    // src: HumanEval_127__r0__reference.py:3 | def is_prime(a):
    const char * nfv_args_34[] = { "a" };
    // src: HumanEval_127__r0__reference.py:3 | def is_prime(a):
    nfv_value *nfv_v_35 = nfv_function(ctx, nfv_is_prime_2, scope, nfv_args_34, 1);
    // src: HumanEval_127__r0__reference.py:3 | def is_prime(a):
    nfv_scope_set(ctx, scope, "is_prime", nfv_v_35);
    // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "interval1");
    // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
    nfv_value *nfv_v_37 = nfv_integer(ctx, "0");
    // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
    nfv_value *nfv_v_38 = nfv_getitem(ctx, nfv_v_36, nfv_v_37);
    // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
    int nfv_truth_39 = 1;
    // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
    if (nfv_truth_39) {
        // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
        nfv_value *nfv_v_40 = nfv_scope_get(ctx, scope, "interval2");
        // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
        nfv_value *nfv_v_41 = nfv_integer(ctx, "0");
        // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
        nfv_value *nfv_v_42 = nfv_getitem(ctx, nfv_v_40, nfv_v_41);
        // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
        nfv_value *nfv_v_43 = nfv_gt(ctx, nfv_v_38, nfv_v_42);
        // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
        nfv_truth_39 = nfv_truth(ctx, nfv_v_43);
        // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
        nfv_v_38 = nfv_v_42;
    }
    // src: HumanEval_127__r0__reference.py:5 | if interval1[0] > interval2[0]:
    if (nfv_truth_39) {
        // src: HumanEval_127__r0__reference.py:6 | interval1, interval2 = (interval2, interval1)
        nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "interval2");
        // src: HumanEval_127__r0__reference.py:6 | interval1, interval2 = (interval2, interval1)
        nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "interval1");
        // src: HumanEval_127__r0__reference.py:6 | interval1, interval2 = (interval2, interval1)
        nfv_value * nfv_args_46[] = { nfv_v_44, nfv_v_45 };
        // src: HumanEval_127__r0__reference.py:6 | interval1, interval2 = (interval2, interval1)
        nfv_value *nfv_v_47 = nfv_tuple(ctx, nfv_args_46, 2);
        // src: HumanEval_127__r0__reference.py:6 | interval1, interval2 = (interval2, interval1)
        nfv_unpack_check(ctx, nfv_v_47, 2);
        // src: HumanEval_127__r0__reference.py:6 | interval1, interval2 = (interval2, interval1)
        nfv_value *nfv_v_48 = nfv_unpack_get(ctx, nfv_v_47, 0);
        // src: HumanEval_127__r0__reference.py:6 | interval1, interval2 = (interval2, interval1)
        nfv_value *nfv_v_49 = nfv_unpack_get(ctx, nfv_v_47, 1);
        // src: HumanEval_127__r0__reference.py:6 | interval1, interval2 = (interval2, interval1)
        nfv_scope_set(ctx, scope, "interval1", nfv_v_48);
        // src: HumanEval_127__r0__reference.py:6 | interval1, interval2 = (interval2, interval1)
        nfv_scope_set(ctx, scope, "interval2", nfv_v_49);
    }
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "interval2");
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_51 = nfv_integer(ctx, "0");
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_52 = nfv_getitem(ctx, nfv_v_50, nfv_v_51);
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "interval1");
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_55 = nfv_integer(ctx, "1");
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_56 = nfv_getitem(ctx, nfv_v_54, nfv_v_55);
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "interval2");
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_58 = nfv_integer(ctx, "1");
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_59 = nfv_getitem(ctx, nfv_v_57, nfv_v_58);
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value * nfv_args_60[] = { nfv_v_56, nfv_v_59 };
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_61 = nfv_call(ctx, nfv_v_53, nfv_args_60, 2, NULL, 0);
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value * nfv_args_62[] = { nfv_v_52, nfv_v_61 };
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_63 = nfv_tuple(ctx, nfv_args_62, 2);
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_unpack_check(ctx, nfv_v_63, 2);
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_64 = nfv_unpack_get(ctx, nfv_v_63, 0);
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_value *nfv_v_65 = nfv_unpack_get(ctx, nfv_v_63, 1);
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_scope_set(ctx, scope, "l", nfv_v_64);
    // src: HumanEval_127__r0__reference.py:7 | l, r = (interval2[0], min(interval1[1], interval2[1]))
    nfv_scope_set(ctx, scope, "r", nfv_v_65);
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "is_prime");
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    nfv_value *nfv_v_67 = nfv_scope_get(ctx, scope, "r");
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    nfv_value *nfv_v_68 = nfv_scope_get(ctx, scope, "l");
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    nfv_value *nfv_v_69 = nfv_sub(ctx, nfv_v_67, nfv_v_68);
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    nfv_value * nfv_args_70[] = { nfv_v_69 };
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    nfv_value *nfv_v_71 = nfv_call(ctx, nfv_v_66, nfv_args_70, 1, NULL, 0);
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    int nfv_truth_72 = nfv_truth(ctx, nfv_v_71);
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    nfv_value *nfv_v_73 = NULL;
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    if (nfv_truth_72) {
        // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
        nfv_value *nfv_v_74 = nfv_string(ctx, "YES", 3);
        // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
        nfv_v_73 = nfv_v_74;
    } else {
        // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
        nfv_value *nfv_v_75 = nfv_string(ctx, "NO", 2);
        // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
        nfv_v_73 = nfv_v_75;
    }
    // src: HumanEval_127__r0__reference.py:8 | return 'YES' if is_prime(r - l) else 'NO'
    return nfv_v_73;
    return nfv_none(ctx);
}

nfv_value *intersection(nfv_context *ctx, nfv_value *input_interval1, nfv_value *input_interval2) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "intersection");
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    const char * nfv_args_76[] = { "interval1", "interval2" };
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_value *nfv_v_77 = nfv_function(ctx, nfv_intersection_1, scope, nfv_args_76, 2);
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_scope_set(ctx, scope, "intersection", nfv_v_77);
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_value *nfv_v_78 = nfv_scope_get(ctx, scope, "intersection");
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_value * nfv_args_79[] = { input_interval1, input_interval2 };
    // src: HumanEval_127__r0__reference.py:1 | def intersection(interval1, interval2):
    nfv_value *nfv_v_80 = nfv_call(ctx, nfv_v_78, nfv_args_79, 2, NULL, 0);
    return nfv_v_80;
}
