// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_tri_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_tri_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_declare(ctx, scope, "res");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
    int nfv_truth_3 = 1;
    // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
    if (nfv_truth_3) {
        // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
        nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
        // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
        nfv_value *nfv_v_5 = nfv_eq(ctx, nfv_v_2, nfv_v_4);
        // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
        nfv_truth_3 = nfv_truth(ctx, nfv_v_5);
        // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
        nfv_v_2 = nfv_v_4;
    }
    // src: HumanEval_130__r0__mutant.py:2 | if n == 0:
    if (nfv_truth_3) {
        // src: HumanEval_130__r0__mutant.py:3 | return []
        nfv_value *nfv_v_6 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_130__r0__mutant.py:3 | return []
        return nfv_v_6;
    } else {
        // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
        int nfv_truth_8 = 1;
        // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
        if (nfv_truth_8) {
            // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
            nfv_value *nfv_v_9 = nfv_integer(ctx, "1");
            // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
            nfv_value *nfv_v_10 = nfv_eq(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_130__r0__mutant.py:4 | elif n == 1:
        if (nfv_truth_8) {
            // src: HumanEval_130__r0__mutant.py:5 | return [3]
            nfv_value *nfv_v_11 = nfv_integer(ctx, "3");
            // src: HumanEval_130__r0__mutant.py:5 | return [3]
            nfv_value * nfv_args_12[] = { nfv_v_11 };
            // src: HumanEval_130__r0__mutant.py:5 | return [3]
            nfv_value *nfv_v_13 = nfv_list(ctx, nfv_args_12, 1);
            // src: HumanEval_130__r0__mutant.py:5 | return [3]
            return nfv_v_13;
        } else {
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_value *nfv_v_14 = nfv_integer(ctx, "3");
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_value *nfv_v_15 = nfv_integer(ctx, "1");
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_value * nfv_args_16[] = { nfv_v_14, nfv_v_15 };
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_value *nfv_v_17 = nfv_list(ctx, nfv_args_16, 2);
            // src: HumanEval_130__r0__mutant.py:7 | res = [3, 1]
            nfv_scope_set(ctx, scope, "res", nfv_v_17);
            // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
            int nfv_truth_19 = 1;
            // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
            if (nfv_truth_19) {
                // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
                nfv_value *nfv_v_20 = nfv_integer(ctx, "2");
                // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
                nfv_value *nfv_v_21 = nfv_eq(ctx, nfv_v_18, nfv_v_20);
                // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
                nfv_truth_19 = nfv_truth(ctx, nfv_v_21);
                // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
                nfv_v_18 = nfv_v_20;
            }
            // src: HumanEval_130__r0__mutant.py:8 | if n == 2:
            if (nfv_truth_19) {
                // src: HumanEval_130__r0__mutant.py:9 | return res
                nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "res");
                // src: HumanEval_130__r0__mutant.py:9 | return res
                return nfv_v_22;
            } else {
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "res");
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value *nfv_v_24 = nfv_getattr(ctx, nfv_v_23, "append");
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value *nfv_v_25 = nfv_integer(ctx, "2");
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value * nfv_args_26[] = { nfv_v_25 };
                // src: HumanEval_130__r0__mutant.py:11 | res.append(2)
                nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_24, nfv_args_26, 1, NULL, 0);
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "range");
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_29 = nfv_integer(ctx, "3");
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "n");
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_31 = nfv_integer(ctx, "1");
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_32 = nfv_add(ctx, nfv_v_30, nfv_v_31);
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value * nfv_args_33[] = { nfv_v_29, nfv_v_32 };
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_28, nfv_args_33, 2, NULL, 0);
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                nfv_value *nfv_v_35 = nfv_iter(ctx, nfv_v_34);
                // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                while (1) {
                    // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                    nfv_value *nfv_v_36 = nfv_next(ctx, nfv_v_35);
                    // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                    if (nfv_v_36 == NULL) break;
                    // src: HumanEval_130__r0__mutant.py:12 | for i in range(3, n + 1):
                    nfv_scope_set(ctx, scope, "i", nfv_v_36);
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "i");
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    nfv_value *nfv_v_38 = nfv_integer(ctx, "2");
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    nfv_value *nfv_v_39 = nfv_mod(ctx, nfv_v_37, nfv_v_38);
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    int nfv_truth_40 = 1;
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    if (nfv_truth_40) {
                        // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                        nfv_value *nfv_v_41 = nfv_integer(ctx, "0");
                        // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                        nfv_value *nfv_v_42 = nfv_eq(ctx, nfv_v_39, nfv_v_41);
                        // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                        nfv_truth_40 = nfv_truth(ctx, nfv_v_42);
                        // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                        nfv_v_39 = nfv_v_41;
                    }
                    // src: HumanEval_130__r0__mutant.py:13 | if i % 2 == 0:
                    if (nfv_truth_40) {
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_44 = nfv_getattr(ctx, nfv_v_43, "append");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_45 = nfv_integer(ctx, "1");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "i");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_47 = nfv_integer(ctx, "2");
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_48 = nfv_floordiv(ctx, nfv_v_46, nfv_v_47);
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_49 = nfv_add(ctx, nfv_v_45, nfv_v_48);
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value * nfv_args_50[] = { nfv_v_49 };
                        // src: HumanEval_130__r0__mutant.py:14 | res.append(1 + i // 2)
                        nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_44, nfv_args_50, 1, NULL, 0);
                    } else {
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_53 = nfv_getattr(ctx, nfv_v_52, "append");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_55 = nfv_integer(ctx, "1");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_56 = nfv_neg(ctx, nfv_v_55);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_57 = nfv_getitem(ctx, nfv_v_54, nfv_v_56);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_59 = nfv_integer(ctx, "2");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_60 = nfv_neg(ctx, nfv_v_59);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_61 = nfv_getitem(ctx, nfv_v_58, nfv_v_60);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_62 = nfv_add(ctx, nfv_v_57, nfv_v_61);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_63 = nfv_scope_get(ctx, scope, "res");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_64 = nfv_integer(ctx, "3");
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_65 = nfv_neg(ctx, nfv_v_64);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_66 = nfv_getitem(ctx, nfv_v_63, nfv_v_65);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_67 = nfv_add(ctx, nfv_v_62, nfv_v_66);
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value * nfv_args_68[] = { nfv_v_67 };
                        // src: HumanEval_130__r0__mutant.py:16 | res.append(res[-1] + res[-2] + res[-3])
                        nfv_value *nfv_v_69 = nfv_call(ctx, nfv_v_53, nfv_args_68, 1, NULL, 0);
                    }
                }
                // src: HumanEval_130__r0__mutant.py:17 | return res
                nfv_value *nfv_v_70 = nfv_scope_get(ctx, scope, "res");
                // src: HumanEval_130__r0__mutant.py:17 | return res
                return nfv_v_70;
            }
        }
    }
    return nfv_none(ctx);
}

nfv_value *tri(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "tri");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    const char * nfv_args_71[] = { "n" };
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_value *nfv_v_72 = nfv_function(ctx, nfv_tri_1, scope, nfv_args_71, 1);
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_scope_set(ctx, scope, "tri", nfv_v_72);
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_value *nfv_v_73 = nfv_scope_get(ctx, scope, "tri");
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_value * nfv_args_74[] = { input_n };
    // src: HumanEval_130__r0__mutant.py:1 | def tri(n):
    nfv_value *nfv_v_75 = nfv_call(ctx, nfv_v_73, nfv_args_74, 1, NULL, 0);
    return nfv_v_75;
}
