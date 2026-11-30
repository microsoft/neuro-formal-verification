// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_solution_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_12(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_generator_12(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    while (1) {
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        nfv_value *nfv_v_14 = nfv_next(ctx, nfv_v_13);
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        if (nfv_v_14 == NULL) return NULL;
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        nfv_scope_set(ctx, scope, "i", nfv_v_14);
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        nfv_value *nfv_v_16 = nfv_integer(ctx, "2");
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        nfv_value *nfv_v_17 = nfv_mod(ctx, nfv_v_15, nfv_v_16);
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        int nfv_truth_18 = 1;
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        if (nfv_truth_18) {
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_value *nfv_v_19 = nfv_integer(ctx, "0");
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_value *nfv_v_20 = nfv_eq(ctx, nfv_v_17, nfv_v_19);
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_truth_18 = nfv_truth(ctx, nfv_v_20);
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_v_17 = nfv_v_19;
        }
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        int nfv_truth_21 = nfv_truth_18;
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        if (nfv_truth_21) {
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "lst");
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_value *nfv_v_24 = nfv_getitem(ctx, nfv_v_22, nfv_v_23);
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_value *nfv_v_25 = nfv_integer(ctx, "2");
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_value *nfv_v_26 = nfv_mod(ctx, nfv_v_24, nfv_v_25);
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            int nfv_truth_27 = 1;
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            if (nfv_truth_27) {
                // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
                nfv_value *nfv_v_28 = nfv_integer(ctx, "1");
                // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
                nfv_value *nfv_v_29 = nfv_eq(ctx, nfv_v_26, nfv_v_28);
                // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
                nfv_truth_27 = nfv_truth(ctx, nfv_v_29);
                // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
                nfv_v_26 = nfv_v_28;
            }
            // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
            nfv_truth_21 = nfv_truth_27;
        }
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        if (!nfv_truth_21) continue;
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "lst");
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        nfv_value *nfv_v_32 = nfv_getitem(ctx, nfv_v_30, nfv_v_31);
        // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
        return nfv_v_32;
    }
}

static nfv_value *nfv_solution_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_121__r1__reference.py:1 | def solution(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_121__r1__reference.py:1 | def solution(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_121__r1__reference.py:1 | def solution(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value * nfv_args_6[] = { nfv_v_5 };
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_4, nfv_args_6, 1, NULL, 0);
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_3, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value *nfv_v_10 = nfv_iter(ctx, nfv_v_9);
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_scope *nfv_gen_scope_11 = nfv_scope_child(ctx, scope);
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_scope_declare(ctx, nfv_gen_scope_11, "$iterator");
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_scope_declare(ctx, nfv_gen_scope_11, "i");
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_scope_set(ctx, nfv_gen_scope_11, "$iterator", nfv_v_10);
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value *nfv_v_33 = nfv_generator(ctx, nfv_generator_12, nfv_gen_scope_11);
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value * nfv_args_34[] = { nfv_v_33 };
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_2, nfv_args_34, 1, NULL, 0);
    // src: HumanEval_121__r1__reference.py:2 | return sum((lst[i] for i in range(len(lst)) if i % 2 == 0 and lst[i] % 2 == 1))
    return nfv_v_35;
    return nfv_none(ctx);
}

nfv_value *solution(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "solution");
    // src: HumanEval_121__r1__reference.py:1 | def solution(lst):
    const char * nfv_args_36[] = { "lst" };
    // src: HumanEval_121__r1__reference.py:1 | def solution(lst):
    nfv_value *nfv_v_37 = nfv_function(ctx, nfv_solution_1, scope, nfv_args_36, 1);
    // src: HumanEval_121__r1__reference.py:1 | def solution(lst):
    nfv_scope_set(ctx, scope, "solution", nfv_v_37);
    // src: HumanEval_121__r1__reference.py:1 | def solution(lst):
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "solution");
    // src: HumanEval_121__r1__reference.py:1 | def solution(lst):
    nfv_value * nfv_args_39[] = { input_lst };
    // src: HumanEval_121__r1__reference.py:1 | def solution(lst):
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_38, nfv_args_39, 1, NULL, 0);
    return nfv_v_40;
}
