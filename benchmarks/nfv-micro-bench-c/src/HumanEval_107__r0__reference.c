// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_even_odd_palindrome_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_even_odd_palindrome_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "even_cnt");
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "odd_cnt");
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_107__r0__reference.py:2 | odd_cnt, even_cnt = (0, 0)
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_107__r0__reference.py:2 | odd_cnt, even_cnt = (0, 0)
    nfv_value *nfv_v_3 = nfv_integer(ctx, "0");
    // src: HumanEval_107__r0__reference.py:2 | odd_cnt, even_cnt = (0, 0)
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_107__r0__reference.py:2 | odd_cnt, even_cnt = (0, 0)
    nfv_value *nfv_v_5 = nfv_tuple(ctx, nfv_args_4, 2);
    // src: HumanEval_107__r0__reference.py:2 | odd_cnt, even_cnt = (0, 0)
    nfv_unpack_check(ctx, nfv_v_5, 2);
    // src: HumanEval_107__r0__reference.py:2 | odd_cnt, even_cnt = (0, 0)
    nfv_value *nfv_v_6 = nfv_unpack_get(ctx, nfv_v_5, 0);
    // src: HumanEval_107__r0__reference.py:2 | odd_cnt, even_cnt = (0, 0)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_5, 1);
    // src: HumanEval_107__r0__reference.py:2 | odd_cnt, even_cnt = (0, 0)
    nfv_scope_set(ctx, scope, "odd_cnt", nfv_v_6);
    // src: HumanEval_107__r0__reference.py:2 | odd_cnt, even_cnt = (0, 0)
    nfv_scope_set(ctx, scope, "even_cnt", nfv_v_7);
    // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
    nfv_value *nfv_v_9 = nfv_integer(ctx, "1");
    // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
    nfv_value *nfv_v_11 = nfv_integer(ctx, "1");
    // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
    nfv_value *nfv_v_12 = nfv_add(ctx, nfv_v_10, nfv_v_11);
    // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
    nfv_value * nfv_args_13[] = { nfv_v_9, nfv_v_12 };
    // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_8, nfv_args_13, 2, NULL, 0);
    // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
    nfv_value *nfv_v_15 = nfv_iter(ctx, nfv_v_14);
    // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
    while (1) {
        // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
        nfv_value *nfv_v_16 = nfv_next(ctx, nfv_v_15);
        // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
        if (nfv_v_16 == NULL) break;
        // src: HumanEval_107__r0__reference.py:3 | for i in range(1, n + 1):
        nfv_scope_set(ctx, scope, "i", nfv_v_16);
        // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
        nfv_value * nfv_args_19[] = { nfv_v_18 };
        // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
        nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_17, nfv_args_19, 1, NULL, 0);
        // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
        int nfv_truth_21 = 1;
        // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
        if (nfv_truth_21) {
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "str");
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value * nfv_args_24[] = { nfv_v_23 };
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_22, nfv_args_24, 1, NULL, 0);
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_26 = nfv_none(ctx);
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_27 = nfv_none(ctx);
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_28 = nfv_integer(ctx, "1");
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_29 = nfv_neg(ctx, nfv_v_28);
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_30 = nfv_slice(ctx, nfv_v_26, nfv_v_27, nfv_v_29);
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_31 = nfv_getitem(ctx, nfv_v_25, nfv_v_30);
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_value *nfv_v_32 = nfv_eq(ctx, nfv_v_20, nfv_v_31);
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_truth_21 = nfv_truth(ctx, nfv_v_32);
            // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
            nfv_v_20 = nfv_v_31;
        }
        // src: HumanEval_107__r0__reference.py:4 | if str(i) == str(i)[::-1]:
        if (nfv_truth_21) {
            // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
            nfv_value *nfv_v_34 = nfv_integer(ctx, "2");
            // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
            nfv_value *nfv_v_35 = nfv_mod(ctx, nfv_v_33, nfv_v_34);
            // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
            int nfv_truth_36 = 1;
            // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
            if (nfv_truth_36) {
                // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
                nfv_value *nfv_v_37 = nfv_integer(ctx, "1");
                // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
                nfv_value *nfv_v_38 = nfv_eq(ctx, nfv_v_35, nfv_v_37);
                // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
                nfv_truth_36 = nfv_truth(ctx, nfv_v_38);
                // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
                nfv_v_35 = nfv_v_37;
            }
            // src: HumanEval_107__r0__reference.py:5 | if i % 2 == 1:
            if (nfv_truth_36) {
                // src: HumanEval_107__r0__reference.py:6 | odd_cnt += 1
                nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "odd_cnt");
                // src: HumanEval_107__r0__reference.py:6 | odd_cnt += 1
                nfv_value *nfv_v_40 = nfv_integer(ctx, "1");
                // src: HumanEval_107__r0__reference.py:6 | odd_cnt += 1
                nfv_value *nfv_v_41 = nfv_iadd(ctx, nfv_v_39, nfv_v_40);
                // src: HumanEval_107__r0__reference.py:6 | odd_cnt += 1
                nfv_scope_set(ctx, scope, "odd_cnt", nfv_v_41);
            } else {
                // src: HumanEval_107__r0__reference.py:8 | even_cnt += 1
                nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "even_cnt");
                // src: HumanEval_107__r0__reference.py:8 | even_cnt += 1
                nfv_value *nfv_v_43 = nfv_integer(ctx, "1");
                // src: HumanEval_107__r0__reference.py:8 | even_cnt += 1
                nfv_value *nfv_v_44 = nfv_iadd(ctx, nfv_v_42, nfv_v_43);
                // src: HumanEval_107__r0__reference.py:8 | even_cnt += 1
                nfv_scope_set(ctx, scope, "even_cnt", nfv_v_44);
            }
        }
    }
    // src: HumanEval_107__r0__reference.py:9 | return (even_cnt, odd_cnt)
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "even_cnt");
    // src: HumanEval_107__r0__reference.py:9 | return (even_cnt, odd_cnt)
    nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "odd_cnt");
    // src: HumanEval_107__r0__reference.py:9 | return (even_cnt, odd_cnt)
    nfv_value * nfv_args_47[] = { nfv_v_45, nfv_v_46 };
    // src: HumanEval_107__r0__reference.py:9 | return (even_cnt, odd_cnt)
    nfv_value *nfv_v_48 = nfv_tuple(ctx, nfv_args_47, 2);
    // src: HumanEval_107__r0__reference.py:9 | return (even_cnt, odd_cnt)
    return nfv_v_48;
    return nfv_none(ctx);
}

nfv_value *even_odd_palindrome(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "even_odd_palindrome");
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    const char * nfv_args_49[] = { "n" };
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_value *nfv_v_50 = nfv_function(ctx, nfv_even_odd_palindrome_1, scope, nfv_args_49, 1);
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_scope_set(ctx, scope, "even_odd_palindrome", nfv_v_50);
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "even_odd_palindrome");
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_value * nfv_args_52[] = { input_n };
    // src: HumanEval_107__r0__reference.py:1 | def even_odd_palindrome(n):
    nfv_value *nfv_v_53 = nfv_call(ctx, nfv_v_51, nfv_args_52, 1, NULL, 0);
    return nfv_v_53;
}
