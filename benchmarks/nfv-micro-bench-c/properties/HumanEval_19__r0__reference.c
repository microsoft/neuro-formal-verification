// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_lambda_9(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_post_lambda_9(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_10 = nfv_string(ctx, "zero", 4);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_11 = nfv_string(ctx, "one", 3);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_12 = nfv_string(ctx, "two", 3);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_13 = nfv_string(ctx, "three", 5);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_14 = nfv_string(ctx, "four", 4);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_15 = nfv_string(ctx, "five", 4);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_16 = nfv_string(ctx, "six", 3);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_17 = nfv_string(ctx, "seven", 5);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_18 = nfv_string(ctx, "eight", 5);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_19 = nfv_string(ctx, "nine", 4);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value * nfv_post_args_20[] = { nfv_post_v_10, nfv_post_v_11, nfv_post_v_12, nfv_post_v_13, nfv_post_v_14, nfv_post_v_15, nfv_post_v_16, nfv_post_v_17, nfv_post_v_18, nfv_post_v_19 };
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_21 = nfv_list(ctx, nfv_post_args_20, 10);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_22 = nfv_getattr(ctx, nfv_post_v_21, "index");
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_23 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value * nfv_post_args_24[] = { nfv_post_v_23 };
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_25 = nfv_call(ctx, nfv_post_v_22, nfv_post_args_24, 1, NULL, 0);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    return nfv_post_v_25;
}

int sort_numbers_post(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_scope_set(ctx, scope, "numbers", input_numbers);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    int nfv_post_truth_2 = 1;
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    if (nfv_post_truth_2) {
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_3 = nfv_string(ctx, " ", 1);
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_4 = nfv_getattr(ctx, nfv_post_v_3, "join");
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "sorted");
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "numbers");
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_7 = nfv_getattr(ctx, nfv_post_v_6, "split");
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_8 = nfv_call(ctx, nfv_post_v_7, NULL, 0, NULL, 0);
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        const char * nfv_post_args_26[] = { "x" };
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_27 = nfv_function(ctx, nfv_post_lambda_9, scope, nfv_post_args_26, 1);
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value * nfv_post_args_28[] = { nfv_post_v_8, nfv_post_v_27 };
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        const char * nfv_post_args_29[] = { "key" };
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_30 = nfv_call(ctx, nfv_post_v_5, nfv_post_args_28, 1, nfv_post_args_29, 1);
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value * nfv_post_args_31[] = { nfv_post_v_30 };
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_32 = nfv_call(ctx, nfv_post_v_4, nfv_post_args_31, 1, NULL, 0);
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_value *nfv_post_v_33 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_32);
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_33);
        // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
        nfv_post_v_1 = nfv_post_v_32;
    }
    // src: HumanEval_19__r0__reference.postcondition.py:1 | assert return_value == ' '.join(sorted(numbers.split(), key=lambda x: ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine'].index(x)))
    return nfv_post_truth_2;
}

void sort_numbers_check(nfv_context *ctx, nfv_value *input_numbers, nfv_value *return_value) {
    assert(sort_numbers_post(ctx, input_numbers, return_value));
}
