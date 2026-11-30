// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_f_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_f_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    nfv_scope_declare(ctx, scope, "res");
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_106__r0__mutant.py:2 | res = [1]
    nfv_value *nfv_v_2 = nfv_integer(ctx, "1");
    // src: HumanEval_106__r0__mutant.py:2 | res = [1]
    nfv_value * nfv_args_3[] = { nfv_v_2 };
    // src: HumanEval_106__r0__mutant.py:2 | res = [1]
    nfv_value *nfv_v_4 = nfv_list(ctx, nfv_args_3, 1);
    // src: HumanEval_106__r0__mutant.py:2 | res = [1]
    nfv_scope_set(ctx, scope, "res", nfv_v_4);
    // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
    nfv_value *nfv_v_6 = nfv_integer(ctx, "1");
    // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
    nfv_value * nfv_args_8[] = { nfv_v_6, nfv_v_7 };
    // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_5, nfv_args_8, 2, NULL, 0);
    // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
    nfv_value *nfv_v_10 = nfv_iter(ctx, nfv_v_9);
    // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
    while (1) {
        // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
        nfv_value *nfv_v_11 = nfv_next(ctx, nfv_v_10);
        // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
        if (nfv_v_11 == NULL) break;
        // src: HumanEval_106__r0__mutant.py:3 | for i in range(1, n):
        nfv_scope_set(ctx, scope, "i", nfv_v_11);
        // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
        nfv_value *nfv_v_13 = nfv_integer(ctx, "2");
        // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
        nfv_value *nfv_v_14 = nfv_mod(ctx, nfv_v_12, nfv_v_13);
        // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
        int nfv_truth_15 = 1;
        // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
        if (nfv_truth_15) {
            // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
            nfv_value *nfv_v_16 = nfv_integer(ctx, "0");
            // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
            nfv_value *nfv_v_17 = nfv_eq(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_106__r0__mutant.py:4 | if i % 2 == 0:
        if (nfv_truth_15) {
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "res");
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_19 = nfv_getattr(ctx, nfv_v_18, "append");
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "res");
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_23 = nfv_integer(ctx, "1");
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_24 = nfv_sub(ctx, nfv_v_22, nfv_v_23);
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_25 = nfv_getitem(ctx, nfv_v_21, nfv_v_24);
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_26 = nfv_mul(ctx, nfv_v_20, nfv_v_25);
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value * nfv_args_27[] = { nfv_v_26 };
            // src: HumanEval_106__r0__mutant.py:5 | res.append(i * res[i - 1])
            nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_19, nfv_args_27, 1, NULL, 0);
        } else {
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "res");
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_30 = nfv_getattr(ctx, nfv_v_29, "append");
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "sum");
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "range");
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_33 = nfv_integer(ctx, "1");
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_35 = nfv_integer(ctx, "1");
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_36 = nfv_add(ctx, nfv_v_34, nfv_v_35);
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value * nfv_args_37[] = { nfv_v_33, nfv_v_36 };
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_32, nfv_args_37, 2, NULL, 0);
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value * nfv_args_39[] = { nfv_v_38 };
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_31, nfv_args_39, 1, NULL, 0);
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value * nfv_args_41[] = { nfv_v_40 };
            // src: HumanEval_106__r0__mutant.py:7 | res.append(sum(range(1, i + 1)))
            nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_30, nfv_args_41, 1, NULL, 0);
        }
    }
    // src: HumanEval_106__r0__mutant.py:8 | return res
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "res");
    // src: HumanEval_106__r0__mutant.py:8 | return res
    return nfv_v_43;
    return nfv_none(ctx);
}

nfv_value *f(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "f");
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    const char * nfv_args_44[] = { "n" };
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    nfv_value *nfv_v_45 = nfv_function(ctx, nfv_f_1, scope, nfv_args_44, 1);
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    nfv_scope_set(ctx, scope, "f", nfv_v_45);
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "f");
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    nfv_value * nfv_args_47[] = { input_n };
    // src: HumanEval_106__r0__mutant.py:1 | def f(n):
    nfv_value *nfv_v_48 = nfv_call(ctx, nfv_v_46, nfv_args_47, 1, NULL, 0);
    return nfv_v_48;
}
