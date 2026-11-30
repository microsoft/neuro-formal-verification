// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_get_odd_collatz_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_get_odd_collatz_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_123__r0__reference.py:2 | ans, x = ([], n)
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_123__r0__reference.py:2 | ans, x = ([], n)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_123__r0__reference.py:2 | ans, x = ([], n)
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_123__r0__reference.py:2 | ans, x = ([], n)
    nfv_value *nfv_v_5 = nfv_tuple(ctx, nfv_args_4, 2);
    // src: HumanEval_123__r0__reference.py:2 | ans, x = ([], n)
    nfv_unpack_check(ctx, nfv_v_5, 2);
    // src: HumanEval_123__r0__reference.py:2 | ans, x = ([], n)
    nfv_value *nfv_v_6 = nfv_unpack_get(ctx, nfv_v_5, 0);
    // src: HumanEval_123__r0__reference.py:2 | ans, x = ([], n)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_5, 1);
    // src: HumanEval_123__r0__reference.py:2 | ans, x = ([], n)
    nfv_scope_set(ctx, scope, "ans", nfv_v_6);
    // src: HumanEval_123__r0__reference.py:2 | ans, x = ([], n)
    nfv_scope_set(ctx, scope, "x", nfv_v_7);
    // src: HumanEval_123__r0__reference.py:3 | while x != 1:
    while (1) {
        // src: HumanEval_123__r0__reference.py:3 | while x != 1:
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_123__r0__reference.py:3 | while x != 1:
        int nfv_truth_9 = 1;
        // src: HumanEval_123__r0__reference.py:3 | while x != 1:
        if (nfv_truth_9) {
            // src: HumanEval_123__r0__reference.py:3 | while x != 1:
            nfv_value *nfv_v_10 = nfv_integer(ctx, "1");
            // src: HumanEval_123__r0__reference.py:3 | while x != 1:
            nfv_value *nfv_v_11 = nfv_ne(ctx, nfv_v_8, nfv_v_10);
            // src: HumanEval_123__r0__reference.py:3 | while x != 1:
            nfv_truth_9 = nfv_truth(ctx, nfv_v_11);
            // src: HumanEval_123__r0__reference.py:3 | while x != 1:
            nfv_v_8 = nfv_v_10;
        }
        // src: HumanEval_123__r0__reference.py:3 | while x != 1:
        if (!nfv_truth_9) break;
        // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
        nfv_value *nfv_v_13 = nfv_integer(ctx, "2");
        // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
        nfv_value *nfv_v_14 = nfv_mod(ctx, nfv_v_12, nfv_v_13);
        // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
        int nfv_truth_15 = 1;
        // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
        if (nfv_truth_15) {
            // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
            nfv_value *nfv_v_16 = nfv_integer(ctx, "1");
            // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
            nfv_value *nfv_v_17 = nfv_eq(ctx, nfv_v_14, nfv_v_16);
            // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
            nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
            nfv_v_14 = nfv_v_16;
        }
        // src: HumanEval_123__r0__reference.py:4 | if x % 2 == 1:
        if (nfv_truth_15) {
            // src: HumanEval_123__r0__reference.py:5 | ans.append(x)
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_123__r0__reference.py:5 | ans.append(x)
            nfv_value *nfv_v_19 = nfv_getattr(ctx, nfv_v_18, "append");
            // src: HumanEval_123__r0__reference.py:5 | ans.append(x)
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_123__r0__reference.py:5 | ans.append(x)
            nfv_value * nfv_args_21[] = { nfv_v_20 };
            // src: HumanEval_123__r0__reference.py:5 | ans.append(x)
            nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_19, nfv_args_21, 1, NULL, 0);
        }
        // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "x");
        // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
        nfv_value *nfv_v_24 = nfv_integer(ctx, "2");
        // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
        nfv_value *nfv_v_25 = nfv_mod(ctx, nfv_v_23, nfv_v_24);
        // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
        int nfv_truth_26 = 1;
        // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
        if (nfv_truth_26) {
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_27 = nfv_integer(ctx, "0");
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_28 = nfv_eq(ctx, nfv_v_25, nfv_v_27);
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_truth_26 = nfv_truth(ctx, nfv_v_28);
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_v_25 = nfv_v_27;
        }
        // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
        nfv_value *nfv_v_29 = NULL;
        // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
        if (nfv_truth_26) {
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_31 = nfv_integer(ctx, "2");
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_32 = nfv_floordiv(ctx, nfv_v_30, nfv_v_31);
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_v_29 = nfv_v_32;
        } else {
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "x");
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_34 = nfv_integer(ctx, "3");
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_35 = nfv_mul(ctx, nfv_v_33, nfv_v_34);
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_36 = nfv_integer(ctx, "1");
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_value *nfv_v_37 = nfv_add(ctx, nfv_v_35, nfv_v_36);
            // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
            nfv_v_29 = nfv_v_37;
        }
        // src: HumanEval_123__r0__reference.py:6 | x = x // 2 if x % 2 == 0 else x * 3 + 1
        nfv_scope_set(ctx, scope, "x", nfv_v_29);
    }
    // src: HumanEval_123__r0__reference.py:7 | ans.append(1)
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_123__r0__reference.py:7 | ans.append(1)
    nfv_value *nfv_v_39 = nfv_getattr(ctx, nfv_v_38, "append");
    // src: HumanEval_123__r0__reference.py:7 | ans.append(1)
    nfv_value *nfv_v_40 = nfv_integer(ctx, "1");
    // src: HumanEval_123__r0__reference.py:7 | ans.append(1)
    nfv_value * nfv_args_41[] = { nfv_v_40 };
    // src: HumanEval_123__r0__reference.py:7 | ans.append(1)
    nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_39, nfv_args_41, 1, NULL, 0);
    // src: HumanEval_123__r0__reference.py:8 | return sorted(ans)
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_123__r0__reference.py:8 | return sorted(ans)
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_123__r0__reference.py:8 | return sorted(ans)
    nfv_value * nfv_args_45[] = { nfv_v_44 };
    // src: HumanEval_123__r0__reference.py:8 | return sorted(ans)
    nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_43, nfv_args_45, 1, NULL, 0);
    // src: HumanEval_123__r0__reference.py:8 | return sorted(ans)
    return nfv_v_46;
    return nfv_none(ctx);
}

nfv_value *get_odd_collatz(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "get_odd_collatz");
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    const char * nfv_args_47[] = { "n" };
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    nfv_value *nfv_v_48 = nfv_function(ctx, nfv_get_odd_collatz_1, scope, nfv_args_47, 1);
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    nfv_scope_set(ctx, scope, "get_odd_collatz", nfv_v_48);
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "get_odd_collatz");
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    nfv_value * nfv_args_50[] = { input_n };
    // src: HumanEval_123__r0__reference.py:1 | def get_odd_collatz(n):
    nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_49, nfv_args_50, 1, NULL, 0);
    return nfv_v_51;
}
