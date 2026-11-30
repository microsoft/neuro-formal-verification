// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_f_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_f_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_106__r0__reference.py:2 | if n == 0:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_106__r0__reference.py:2 | if n == 0:
    int nfv_truth_3 = 1;
    // src: HumanEval_106__r0__reference.py:2 | if n == 0:
    if (nfv_truth_3) {
        // src: HumanEval_106__r0__reference.py:2 | if n == 0:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
        // src: HumanEval_106__r0__reference.py:2 | if n == 0:
        nfv_value *nfv_v_5 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_106__r0__reference.py:2 | if n == 0:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_106__r0__reference.py:2 | if n == 0:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_106__r0__reference.py:2 | if n == 0:
    if (nfv_truth_3) {
        // src: HumanEval_106__r0__reference.py:3 | return []
        nfv_value *nfv_v_6 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_106__r0__reference.py:3 | return []
        return nfv_v_6;
    }
    // src: HumanEval_106__r0__reference.py:4 | if n == 1:
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_106__r0__reference.py:4 | if n == 1:
    int nfv_truth_8 = 1;
    // src: HumanEval_106__r0__reference.py:4 | if n == 1:
    if (nfv_truth_8) {
        // src: HumanEval_106__r0__reference.py:4 | if n == 1:
        nfv_value *nfv_v_9 = nfv_integer(ctx, "1");
        // src: HumanEval_106__r0__reference.py:4 | if n == 1:
        nfv_value *nfv_v_10 = nfv_eq(ctx, nfv_v_7, nfv_v_9);
        // src: HumanEval_106__r0__reference.py:4 | if n == 1:
        nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
        // src: HumanEval_106__r0__reference.py:4 | if n == 1:
        nfv_v_7 = nfv_v_9;
    }
    // src: HumanEval_106__r0__reference.py:4 | if n == 1:
    if (nfv_truth_8) {
        // src: HumanEval_106__r0__reference.py:5 | return [1]
        nfv_value *nfv_v_11 = nfv_integer(ctx, "1");
        // src: HumanEval_106__r0__reference.py:5 | return [1]
        nfv_value * nfv_args_12[] = { nfv_v_11 };
        // src: HumanEval_106__r0__reference.py:5 | return [1]
        nfv_value *nfv_v_13 = nfv_list(ctx, nfv_args_12, 1);
        // src: HumanEval_106__r0__reference.py:5 | return [1]
        return nfv_v_13;
    }
    // src: HumanEval_106__r0__reference.py:6 | if n == 2:
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_106__r0__reference.py:6 | if n == 2:
    int nfv_truth_15 = 1;
    // src: HumanEval_106__r0__reference.py:6 | if n == 2:
    if (nfv_truth_15) {
        // src: HumanEval_106__r0__reference.py:6 | if n == 2:
        nfv_value *nfv_v_16 = nfv_integer(ctx, "2");
        // src: HumanEval_106__r0__reference.py:6 | if n == 2:
        nfv_value *nfv_v_17 = nfv_eq(ctx, nfv_v_14, nfv_v_16);
        // src: HumanEval_106__r0__reference.py:6 | if n == 2:
        nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
        // src: HumanEval_106__r0__reference.py:6 | if n == 2:
        nfv_v_14 = nfv_v_16;
    }
    // src: HumanEval_106__r0__reference.py:6 | if n == 2:
    if (nfv_truth_15) {
        // src: HumanEval_106__r0__reference.py:7 | return [1, 2]
        nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
        // src: HumanEval_106__r0__reference.py:7 | return [1, 2]
        nfv_value *nfv_v_19 = nfv_integer(ctx, "2");
        // src: HumanEval_106__r0__reference.py:7 | return [1, 2]
        nfv_value * nfv_args_20[] = { nfv_v_18, nfv_v_19 };
        // src: HumanEval_106__r0__reference.py:7 | return [1, 2]
        nfv_value *nfv_v_21 = nfv_list(ctx, nfv_args_20, 2);
        // src: HumanEval_106__r0__reference.py:7 | return [1, 2]
        return nfv_v_21;
    }
    // src: HumanEval_106__r0__reference.py:8 | ans = [1, 2]
    nfv_value *nfv_v_22 = nfv_integer(ctx, "1");
    // src: HumanEval_106__r0__reference.py:8 | ans = [1, 2]
    nfv_value *nfv_v_23 = nfv_integer(ctx, "2");
    // src: HumanEval_106__r0__reference.py:8 | ans = [1, 2]
    nfv_value * nfv_args_24[] = { nfv_v_22, nfv_v_23 };
    // src: HumanEval_106__r0__reference.py:8 | ans = [1, 2]
    nfv_value *nfv_v_25 = nfv_list(ctx, nfv_args_24, 2);
    // src: HumanEval_106__r0__reference.py:8 | ans = [1, 2]
    nfv_scope_set(ctx, scope, "ans", nfv_v_25);
    // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
    nfv_value *nfv_v_27 = nfv_integer(ctx, "3");
    // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
    nfv_value *nfv_v_29 = nfv_integer(ctx, "1");
    // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
    nfv_value *nfv_v_30 = nfv_add(ctx, nfv_v_28, nfv_v_29);
    // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
    nfv_value * nfv_args_31[] = { nfv_v_27, nfv_v_30 };
    // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_26, nfv_args_31, 2, NULL, 0);
    // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
    nfv_value *nfv_v_33 = nfv_iter(ctx, nfv_v_32);
    // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
    while (1) {
        // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
        nfv_value *nfv_v_34 = nfv_next(ctx, nfv_v_33);
        // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
        if (nfv_v_34 == NULL) break;
        // src: HumanEval_106__r0__reference.py:9 | for i in range(3, n + 1):
        nfv_scope_set(ctx, scope, "i", nfv_v_34);
        // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
        nfv_value *nfv_v_36 = nfv_integer(ctx, "2");
        // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
        nfv_value *nfv_v_37 = nfv_mod(ctx, nfv_v_35, nfv_v_36);
        // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
        int nfv_truth_38 = 1;
        // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
        if (nfv_truth_38) {
            // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
            nfv_value *nfv_v_39 = nfv_integer(ctx, "1");
            // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
            nfv_value *nfv_v_40 = nfv_eq(ctx, nfv_v_37, nfv_v_39);
            // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
            nfv_truth_38 = nfv_truth(ctx, nfv_v_40);
            // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
            nfv_v_37 = nfv_v_39;
        }
        // src: HumanEval_106__r0__reference.py:10 | if i % 2 == 1:
        if (nfv_truth_38) {
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_42 = nfv_getattr(ctx, nfv_v_41, "append");
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_44 = nfv_integer(ctx, "2");
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_45 = nfv_neg(ctx, nfv_v_44);
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_46 = nfv_getitem(ctx, nfv_v_43, nfv_v_45);
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_48 = nfv_integer(ctx, "1");
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_49 = nfv_sub(ctx, nfv_v_47, nfv_v_48);
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_50 = nfv_add(ctx, nfv_v_46, nfv_v_49);
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_52 = nfv_add(ctx, nfv_v_50, nfv_v_51);
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value * nfv_args_53[] = { nfv_v_52 };
            // src: HumanEval_106__r0__reference.py:11 | ans.append(ans[-2] + (i - 1) + i)
            nfv_value *nfv_v_54 = nfv_call(ctx, nfv_v_42, nfv_args_53, 1, NULL, 0);
        } else {
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_56 = nfv_getattr(ctx, nfv_v_55, "append");
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_58 = nfv_integer(ctx, "2");
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_59 = nfv_neg(ctx, nfv_v_58);
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_60 = nfv_getitem(ctx, nfv_v_57, nfv_v_59);
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_61 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_62 = nfv_integer(ctx, "1");
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_63 = nfv_sub(ctx, nfv_v_61, nfv_v_62);
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_64 = nfv_mul(ctx, nfv_v_60, nfv_v_63);
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_65 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_66 = nfv_mul(ctx, nfv_v_64, nfv_v_65);
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value * nfv_args_67[] = { nfv_v_66 };
            // src: HumanEval_106__r0__reference.py:13 | ans.append(ans[-2] * (i - 1) * i)
            nfv_value *nfv_v_68 = nfv_call(ctx, nfv_v_56, nfv_args_67, 1, NULL, 0);
        }
    }
    // src: HumanEval_106__r0__reference.py:14 | return ans
    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_106__r0__reference.py:14 | return ans
    return nfv_v_69;
    return nfv_none(ctx);
}

nfv_value *f(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "f");
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    const char * nfv_args_70[] = { "n" };
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    nfv_value *nfv_v_71 = nfv_function(ctx, nfv_f_1, scope, nfv_args_70, 1);
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    nfv_scope_set(ctx, scope, "f", nfv_v_71);
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    nfv_value *nfv_v_72 = nfv_scope_get(ctx, scope, "f");
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    nfv_value * nfv_args_73[] = { input_n };
    // src: HumanEval_106__r0__reference.py:1 | def f(n):
    nfv_value *nfv_v_74 = nfv_call(ctx, nfv_v_72, nfv_args_73, 1, NULL, 0);
    return nfv_v_74;
}
