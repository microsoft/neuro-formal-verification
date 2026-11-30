// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_remove_duplicates_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_remove_duplicates_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "num_cnt");
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "number");
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_26__r0__reference.py:4 | num_cnt = dict()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "dict");
    // src: HumanEval_26__r0__reference.py:4 | num_cnt = dict()
    nfv_value *nfv_v_3 = nfv_call(ctx, nfv_v_2, NULL, 0, NULL, 0);
    // src: HumanEval_26__r0__reference.py:4 | num_cnt = dict()
    nfv_scope_set(ctx, scope, "num_cnt", nfv_v_3);
    // src: HumanEval_26__r0__reference.py:5 | for number in numbers:
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_26__r0__reference.py:5 | for number in numbers:
    nfv_value *nfv_v_5 = nfv_iter(ctx, nfv_v_4);
    // src: HumanEval_26__r0__reference.py:5 | for number in numbers:
    while (1) {
        // src: HumanEval_26__r0__reference.py:5 | for number in numbers:
        nfv_value *nfv_v_6 = nfv_next(ctx, nfv_v_5);
        // src: HumanEval_26__r0__reference.py:5 | for number in numbers:
        if (nfv_v_6 == NULL) break;
        // src: HumanEval_26__r0__reference.py:5 | for number in numbers:
        nfv_scope_set(ctx, scope, "number", nfv_v_6);
        // src: HumanEval_26__r0__reference.py:6 | if number not in num_cnt:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "number");
        // src: HumanEval_26__r0__reference.py:6 | if number not in num_cnt:
        int nfv_truth_8 = 1;
        // src: HumanEval_26__r0__reference.py:6 | if number not in num_cnt:
        if (nfv_truth_8) {
            // src: HumanEval_26__r0__reference.py:6 | if number not in num_cnt:
            nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "num_cnt");
            // src: HumanEval_26__r0__reference.py:6 | if number not in num_cnt:
            nfv_value *nfv_v_10 = nfv_notin(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_26__r0__reference.py:6 | if number not in num_cnt:
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_26__r0__reference.py:6 | if number not in num_cnt:
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_26__r0__reference.py:6 | if number not in num_cnt:
        if (nfv_truth_8) {
            // src: HumanEval_26__r0__reference.py:7 | num_cnt[number] = 0
            nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
            // src: HumanEval_26__r0__reference.py:7 | num_cnt[number] = 0
            nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "num_cnt");
            // src: HumanEval_26__r0__reference.py:7 | num_cnt[number] = 0
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "number");
            // src: HumanEval_26__r0__reference.py:7 | num_cnt[number] = 0
            nfv_setitem(ctx, nfv_v_12, nfv_v_13, nfv_v_11);
        }
        // src: HumanEval_26__r0__reference.py:8 | num_cnt[number] += 1
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "num_cnt");
        // src: HumanEval_26__r0__reference.py:8 | num_cnt[number] += 1
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "number");
        // src: HumanEval_26__r0__reference.py:8 | num_cnt[number] += 1
        nfv_value *nfv_v_16 = nfv_getitem(ctx, nfv_v_14, nfv_v_15);
        // src: HumanEval_26__r0__reference.py:8 | num_cnt[number] += 1
        nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
        // src: HumanEval_26__r0__reference.py:8 | num_cnt[number] += 1
        nfv_value *nfv_v_18 = nfv_iadd(ctx, nfv_v_16, nfv_v_17);
        // src: HumanEval_26__r0__reference.py:8 | num_cnt[number] += 1
        nfv_setitem(ctx, nfv_v_14, nfv_v_15, nfv_v_18);
    }
    // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
    nfv_scope *nfv_scope_20 = nfv_scope_child(ctx, scope);
    // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
    nfv_scope_declare(ctx, nfv_scope_20, "number");
    // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
    nfv_value *nfv_v_21 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
    nfv_value *nfv_v_22 = nfv_iter(ctx, nfv_v_19);
    // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
    while (1) {
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        nfv_value *nfv_v_23 = nfv_next(ctx, nfv_v_22);
        if (nfv_v_23 == NULL) break;
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        nfv_scope_set(ctx, nfv_scope_20, "number", nfv_v_23);
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, nfv_scope_20, "num_cnt");
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, nfv_scope_20, "number");
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        nfv_value *nfv_v_26 = nfv_getitem(ctx, nfv_v_24, nfv_v_25);
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        int nfv_truth_27 = 1;
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        if (nfv_truth_27) {
            // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
            nfv_value *nfv_v_28 = nfv_integer(ctx, "1");
            // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
            nfv_value *nfv_v_29 = nfv_eq(ctx, nfv_v_26, nfv_v_28);
            // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
            nfv_truth_27 = nfv_truth(ctx, nfv_v_29);
            // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
            nfv_v_26 = nfv_v_28;
        }
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        if (!nfv_truth_27) continue;
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, nfv_scope_20, "number");
        // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
        nfv_list_append(ctx, nfv_v_21, nfv_v_30);
    }
    // src: HumanEval_26__r0__reference.py:9 | return [number for number in numbers if num_cnt[number] == 1]
    return nfv_v_21;
    return nfv_none(ctx);
}

nfv_value *remove_duplicates(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "remove_duplicates");
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    const char * nfv_args_31[] = { "numbers" };
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_32 = nfv_function(ctx, nfv_remove_duplicates_1, scope, nfv_args_31, 1);
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_scope_set(ctx, scope, "remove_duplicates", nfv_v_32);
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "remove_duplicates");
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_value * nfv_args_34[] = { input_numbers };
    // src: HumanEval_26__r0__reference.py:3 | def remove_duplicates(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_33, nfv_args_34, 1, NULL, 0);
    return nfv_v_35;
}
