// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_generator_23(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_23(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    while (1) {
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_25 = nfv_next(ctx, nfv_post_v_24);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        if (nfv_post_v_25 == NULL) return NULL;
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_scope_set(ctx, scope, "c", nfv_post_v_25);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_26 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_27 = NULL;
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_28 = nfv_string(ctx, "01", 2);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_post_v_27 = nfv_in(ctx, nfv_post_v_26, nfv_post_v_28);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        return nfv_post_v_27;
    }
}

int rounded_avg_post(nfv_context *ctx, nfv_value *input_n, nfv_value *input_m, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_scope_declare(ctx, scope, "m");
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_scope_set(ctx, scope, "n", input_n);
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_scope_set(ctx, scope, "m", input_m);
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "isinstance");
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "str");
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_value * nfv_post_args_4[] = { nfv_post_v_2, nfv_post_v_3 };
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    nfv_value *nfv_post_v_5 = nfv_call(ctx, nfv_post_v_1, nfv_post_args_4, 2, NULL, 0);
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    int nfv_post_truth_6 = nfv_truth(ctx, nfv_post_v_5);
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    int nfv_post_truth_7 = nfv_post_truth_6;
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    if (nfv_post_truth_7) {
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_8 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_9 = nfv_getattr(ctx, nfv_post_v_8, "startswith");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_10 = nfv_string(ctx, "0b", 2);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value * nfv_post_args_11[] = { nfv_post_v_10 };
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_12 = nfv_call(ctx, nfv_post_v_9, nfv_post_args_11, 1, NULL, 0);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        int nfv_post_truth_13 = nfv_truth(ctx, nfv_post_v_12);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_post_truth_7 = nfv_post_truth_13;
    }
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    if (nfv_post_truth_7) {
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "all");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_15 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_16 = nfv_integer(ctx, "2");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_17 = nfv_none(ctx);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_18 = nfv_none(ctx);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_19 = nfv_slice(ctx, nfv_post_v_16, nfv_post_v_17, nfv_post_v_18);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_20 = nfv_getitem(ctx, nfv_post_v_15, nfv_post_v_19);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_21 = nfv_iter(ctx, nfv_post_v_20);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_scope *nfv_post_gen_scope_22 = nfv_scope_child(ctx, scope);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_scope_declare(ctx, nfv_post_gen_scope_22, "$iterator");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_scope_declare(ctx, nfv_post_gen_scope_22, "c");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_scope_set(ctx, nfv_post_gen_scope_22, "$iterator", nfv_post_v_21);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_29 = nfv_generator(ctx, nfv_post_generator_23, nfv_post_gen_scope_22);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value * nfv_post_args_30[] = { nfv_post_v_29 };
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_31 = nfv_call(ctx, nfv_post_v_14, nfv_post_args_30, 1, NULL, 0);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        int nfv_post_truth_32 = nfv_truth(ctx, nfv_post_v_31);
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_post_truth_7 = nfv_post_truth_32;
    }
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    int nfv_post_truth_33 = nfv_post_truth_7;
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    if (!nfv_post_truth_33) {
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_value *nfv_post_v_34 = nfv_scope_get(ctx, scope, "return_value");
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        int nfv_post_truth_35 = 1;
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        if (nfv_post_truth_35) {
            // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
            nfv_value *nfv_post_v_36 = nfv_integer(ctx, "1");
            // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
            nfv_value *nfv_post_v_37 = nfv_neg(ctx, nfv_post_v_36);
            // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
            nfv_value *nfv_post_v_38 = nfv_eq(ctx, nfv_post_v_34, nfv_post_v_37);
            // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
            nfv_post_truth_35 = nfv_truth(ctx, nfv_post_v_38);
            // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
            nfv_post_v_34 = nfv_post_v_37;
        }
        // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
        nfv_post_truth_33 = nfv_post_truth_35;
    }
    // src: HumanEval_103__r0__reference.postcondition.py:1 | assert isinstance(return_value, str) and return_value.startswith('0b') and all((c in '01' for c in return_value[2:])) or return_value == -1
    return nfv_post_truth_33;
}

void rounded_avg_check(nfv_context *ctx, nfv_value *input_n, nfv_value *input_m, nfv_value *return_value) {
    assert(rounded_avg_post(ctx, input_n, input_m, return_value));
}
