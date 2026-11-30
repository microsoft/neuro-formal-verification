// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_find_closest_elements_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_find_closest_elements_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "diff");
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "l");
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "min_diff");
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "min_pair");
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_declare(ctx, scope, "r");
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_20__r1__reference.py:4 | numbers.sort()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_20__r1__reference.py:4 | numbers.sort()
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "sort");
    // src: HumanEval_20__r1__reference.py:4 | numbers.sort()
    nfv_value *nfv_v_4 = nfv_call(ctx, nfv_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_20__r1__reference.py:5 | min_diff = float('inf')
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "float");
    // src: HumanEval_20__r1__reference.py:5 | min_diff = float('inf')
    nfv_value *nfv_v_6 = nfv_string(ctx, "inf", 3);
    // src: HumanEval_20__r1__reference.py:5 | min_diff = float('inf')
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_20__r1__reference.py:5 | min_diff = float('inf')
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_5, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_20__r1__reference.py:5 | min_diff = float('inf')
    nfv_scope_set(ctx, scope, "min_diff", nfv_v_8);
    // src: HumanEval_20__r1__reference.py:6 | min_pair = None
    nfv_value *nfv_v_9 = nfv_none(ctx);
    // src: HumanEval_20__r1__reference.py:6 | min_pair = None
    nfv_scope_set(ctx, scope, "min_pair", nfv_v_9);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "zip");
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_12 = nfv_none(ctx);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_13 = nfv_integer(ctx, "1");
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_14 = nfv_neg(ctx, nfv_v_13);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_15 = nfv_none(ctx);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_16 = nfv_slice(ctx, nfv_v_12, nfv_v_14, nfv_v_15);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_17 = nfv_getitem(ctx, nfv_v_11, nfv_v_16);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_19 = nfv_integer(ctx, "1");
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_20 = nfv_none(ctx);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_21 = nfv_none(ctx);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_22 = nfv_slice(ctx, nfv_v_19, nfv_v_20, nfv_v_21);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_23 = nfv_getitem(ctx, nfv_v_18, nfv_v_22);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value * nfv_args_24[] = { nfv_v_17, nfv_v_23 };
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_10, nfv_args_24, 2, NULL, 0);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    nfv_value *nfv_v_26 = nfv_iter(ctx, nfv_v_25);
    // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
    while (1) {
        // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
        nfv_value *nfv_v_27 = nfv_next(ctx, nfv_v_26);
        // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
        if (nfv_v_27 == NULL) break;
        // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
        nfv_unpack_check(ctx, nfv_v_27, 2);
        // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
        nfv_value *nfv_v_28 = nfv_unpack_get(ctx, nfv_v_27, 0);
        // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
        nfv_value *nfv_v_29 = nfv_unpack_get(ctx, nfv_v_27, 1);
        // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
        nfv_scope_set(ctx, scope, "l", nfv_v_28);
        // src: HumanEval_20__r1__reference.py:7 | for l, r in zip(numbers[:-1], numbers[1:]):
        nfv_scope_set(ctx, scope, "r", nfv_v_29);
        // src: HumanEval_20__r1__reference.py:8 | diff = r - l
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "r");
        // src: HumanEval_20__r1__reference.py:8 | diff = r - l
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "l");
        // src: HumanEval_20__r1__reference.py:8 | diff = r - l
        nfv_value *nfv_v_32 = nfv_sub(ctx, nfv_v_30, nfv_v_31);
        // src: HumanEval_20__r1__reference.py:8 | diff = r - l
        nfv_scope_set(ctx, scope, "diff", nfv_v_32);
        // src: HumanEval_20__r1__reference.py:9 | if diff < min_diff:
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "diff");
        // src: HumanEval_20__r1__reference.py:9 | if diff < min_diff:
        int nfv_truth_34 = 1;
        // src: HumanEval_20__r1__reference.py:9 | if diff < min_diff:
        if (nfv_truth_34) {
            // src: HumanEval_20__r1__reference.py:9 | if diff < min_diff:
            nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "min_diff");
            // src: HumanEval_20__r1__reference.py:9 | if diff < min_diff:
            nfv_value *nfv_v_36 = nfv_lt(ctx, nfv_v_33, nfv_v_35);
            // src: HumanEval_20__r1__reference.py:9 | if diff < min_diff:
            nfv_truth_34 = nfv_truth(ctx, nfv_v_36);
            // src: HumanEval_20__r1__reference.py:9 | if diff < min_diff:
            nfv_v_33 = nfv_v_35;
        }
        // src: HumanEval_20__r1__reference.py:9 | if diff < min_diff:
        if (nfv_truth_34) {
            // src: HumanEval_20__r1__reference.py:10 | min_diff = diff
            nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "diff");
            // src: HumanEval_20__r1__reference.py:10 | min_diff = diff
            nfv_scope_set(ctx, scope, "min_diff", nfv_v_37);
            // src: HumanEval_20__r1__reference.py:11 | min_pair = (l, r)
            nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "l");
            // src: HumanEval_20__r1__reference.py:11 | min_pair = (l, r)
            nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "r");
            // src: HumanEval_20__r1__reference.py:11 | min_pair = (l, r)
            nfv_value * nfv_args_40[] = { nfv_v_38, nfv_v_39 };
            // src: HumanEval_20__r1__reference.py:11 | min_pair = (l, r)
            nfv_value *nfv_v_41 = nfv_tuple(ctx, nfv_args_40, 2);
            // src: HumanEval_20__r1__reference.py:11 | min_pair = (l, r)
            nfv_scope_set(ctx, scope, "min_pair", nfv_v_41);
        }
    }
    // src: HumanEval_20__r1__reference.py:12 | return min_pair
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "min_pair");
    // src: HumanEval_20__r1__reference.py:12 | return min_pair
    return nfv_v_42;
    return nfv_none(ctx);
}

nfv_value *find_closest_elements(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "find_closest_elements");
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    const char * nfv_args_43[] = { "numbers" };
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_value *nfv_v_44 = nfv_function(ctx, nfv_find_closest_elements_1, scope, nfv_args_43, 1);
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_scope_set(ctx, scope, "find_closest_elements", nfv_v_44);
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "find_closest_elements");
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_value * nfv_args_46[] = { input_numbers };
    // src: HumanEval_20__r1__reference.py:3 | def find_closest_elements(numbers: List[float]) -> Tuple[float, float]:
    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_45, nfv_args_46, 1, NULL, 0);
    return nfv_v_47;
}
