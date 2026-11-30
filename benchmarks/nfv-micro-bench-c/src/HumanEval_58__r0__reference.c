// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_common_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_common_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    nfv_scope_declare(ctx, scope, "l1");
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    nfv_scope_declare(ctx, scope, "l2");
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    nfv_scope_set(ctx, scope, "l1", argv[0]);
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    nfv_scope_set(ctx, scope, "l2", argv[1]);
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "set");
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "l1");
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value * nfv_args_6[] = { nfv_v_5 };
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_4, nfv_args_6, 1, NULL, 0);
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_8 = nfv_getattr(ctx, nfv_v_7, "intersection");
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "set");
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "l2");
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value * nfv_args_11[] = { nfv_v_10 };
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_9, nfv_args_11, 1, NULL, 0);
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value * nfv_args_13[] = { nfv_v_12 };
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_8, nfv_args_13, 1, NULL, 0);
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value * nfv_args_15[] = { nfv_v_14 };
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_3, nfv_args_15, 1, NULL, 0);
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_2, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_58__r0__reference.py:2 | return sorted(list(set(l1).intersection(set(l2))))
    return nfv_v_18;
    return nfv_none(ctx);
}

nfv_value *common(nfv_context *ctx, nfv_value *input_l1, nfv_value *input_l2) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "common");
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    const char * nfv_args_19[] = { "l1", "l2" };
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    nfv_value *nfv_v_20 = nfv_function(ctx, nfv_common_1, scope, nfv_args_19, 2);
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    nfv_scope_set(ctx, scope, "common", nfv_v_20);
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "common");
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    nfv_value * nfv_args_22[] = { input_l1, input_l2 };
    // src: HumanEval_58__r0__reference.py:1 | def common(l1: list, l2: list):
    nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_21, nfv_args_22, 2, NULL, 0);
    return nfv_v_23;
}
