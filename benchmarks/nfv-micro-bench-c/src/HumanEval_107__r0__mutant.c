// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_even_odd_palindrome_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_count_palindromes_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_count_palindromes_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_107__r0__mutant.py:3 | def count_palindromes(num_digits):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_107__r0__mutant.py:3 | def count_palindromes(num_digits):
    nfv_scope_declare(ctx, scope, "num_digits");
    // src: HumanEval_107__r0__mutant.py:3 | def count_palindromes(num_digits):
    nfv_scope_set(ctx, scope, "num_digits", argv[0]);
    // src: HumanEval_107__r0__mutant.py:4 | if num_digits == 1:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "num_digits");
    // src: HumanEval_107__r0__mutant.py:4 | if num_digits == 1:
    int nfv_truth_4 = 1;
    // src: HumanEval_107__r0__mutant.py:4 | if num_digits == 1:
    if (nfv_truth_4) {
        // src: HumanEval_107__r0__mutant.py:4 | if num_digits == 1:
        nfv_value *nfv_v_5 = nfv_integer(ctx, "1");
        // src: HumanEval_107__r0__mutant.py:4 | if num_digits == 1:
        nfv_value *nfv_v_6 = nfv_eq(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_107__r0__mutant.py:4 | if num_digits == 1:
        nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
        // src: HumanEval_107__r0__mutant.py:4 | if num_digits == 1:
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_107__r0__mutant.py:4 | if num_digits == 1:
    if (nfv_truth_4) {
        // src: HumanEval_107__r0__mutant.py:5 | return (1, 1)
        nfv_value *nfv_v_7 = nfv_integer(ctx, "1");
        // src: HumanEval_107__r0__mutant.py:5 | return (1, 1)
        nfv_value *nfv_v_8 = nfv_integer(ctx, "1");
        // src: HumanEval_107__r0__mutant.py:5 | return (1, 1)
        nfv_value * nfv_args_9[] = { nfv_v_7, nfv_v_8 };
        // src: HumanEval_107__r0__mutant.py:5 | return (1, 1)
        nfv_value *nfv_v_10 = nfv_tuple(ctx, nfv_args_9, 2);
        // src: HumanEval_107__r0__mutant.py:5 | return (1, 1)
        return nfv_v_10;
    }
    // src: HumanEval_107__r0__mutant.py:6 | if num_digits == 2:
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "num_digits");
    // src: HumanEval_107__r0__mutant.py:6 | if num_digits == 2:
    int nfv_truth_12 = 1;
    // src: HumanEval_107__r0__mutant.py:6 | if num_digits == 2:
    if (nfv_truth_12) {
        // src: HumanEval_107__r0__mutant.py:6 | if num_digits == 2:
        nfv_value *nfv_v_13 = nfv_integer(ctx, "2");
        // src: HumanEval_107__r0__mutant.py:6 | if num_digits == 2:
        nfv_value *nfv_v_14 = nfv_eq(ctx, nfv_v_11, nfv_v_13);
        // src: HumanEval_107__r0__mutant.py:6 | if num_digits == 2:
        nfv_truth_12 = nfv_truth(ctx, nfv_v_14);
        // src: HumanEval_107__r0__mutant.py:6 | if num_digits == 2:
        nfv_v_11 = nfv_v_13;
    }
    // src: HumanEval_107__r0__mutant.py:6 | if num_digits == 2:
    if (nfv_truth_12) {
        // src: HumanEval_107__r0__mutant.py:7 | return (9, 10)
        nfv_value *nfv_v_15 = nfv_integer(ctx, "9");
        // src: HumanEval_107__r0__mutant.py:7 | return (9, 10)
        nfv_value *nfv_v_16 = nfv_integer(ctx, "10");
        // src: HumanEval_107__r0__mutant.py:7 | return (9, 10)
        nfv_value * nfv_args_17[] = { nfv_v_15, nfv_v_16 };
        // src: HumanEval_107__r0__mutant.py:7 | return (9, 10)
        nfv_value *nfv_v_18 = nfv_tuple(ctx, nfv_args_17, 2);
        // src: HumanEval_107__r0__mutant.py:7 | return (9, 10)
        return nfv_v_18;
    }
    // src: HumanEval_107__r0__mutant.py:8 | if num_digits == 3:
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "num_digits");
    // src: HumanEval_107__r0__mutant.py:8 | if num_digits == 3:
    int nfv_truth_20 = 1;
    // src: HumanEval_107__r0__mutant.py:8 | if num_digits == 3:
    if (nfv_truth_20) {
        // src: HumanEval_107__r0__mutant.py:8 | if num_digits == 3:
        nfv_value *nfv_v_21 = nfv_integer(ctx, "3");
        // src: HumanEval_107__r0__mutant.py:8 | if num_digits == 3:
        nfv_value *nfv_v_22 = nfv_eq(ctx, nfv_v_19, nfv_v_21);
        // src: HumanEval_107__r0__mutant.py:8 | if num_digits == 3:
        nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
        // src: HumanEval_107__r0__mutant.py:8 | if num_digits == 3:
        nfv_v_19 = nfv_v_21;
    }
    // src: HumanEval_107__r0__mutant.py:8 | if num_digits == 3:
    if (nfv_truth_20) {
        // src: HumanEval_107__r0__mutant.py:9 | return (9, 90)
        nfv_value *nfv_v_23 = nfv_integer(ctx, "9");
        // src: HumanEval_107__r0__mutant.py:9 | return (9, 90)
        nfv_value *nfv_v_24 = nfv_integer(ctx, "90");
        // src: HumanEval_107__r0__mutant.py:9 | return (9, 90)
        nfv_value * nfv_args_25[] = { nfv_v_23, nfv_v_24 };
        // src: HumanEval_107__r0__mutant.py:9 | return (9, 90)
        nfv_value *nfv_v_26 = nfv_tuple(ctx, nfv_args_25, 2);
        // src: HumanEval_107__r0__mutant.py:9 | return (9, 90)
        return nfv_v_26;
    }
    return nfv_none(ctx);
}

static nfv_value *nfv_even_odd_palindrome_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "count_palindromes");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "even_count");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "even_count_1");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "even_count_2");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "even_palindromes");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "last_digit");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "num_digits");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "odd_count");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "odd_count_1");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "odd_count_2");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "odd_palindromes");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_declare(ctx, scope, "total_palindromes");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_107__r0__mutant.py:3 | def count_palindromes(num_digits):
    const char * nfv_args_27[] = { "num_digits" };
    // src: HumanEval_107__r0__mutant.py:3 | def count_palindromes(num_digits):
    nfv_value *nfv_v_28 = nfv_function(ctx, nfv_count_palindromes_2, scope, nfv_args_27, 1);
    // src: HumanEval_107__r0__mutant.py:3 | def count_palindromes(num_digits):
    nfv_scope_set(ctx, scope, "count_palindromes", nfv_v_28);
    // src: HumanEval_107__r0__mutant.py:10 | even_palindromes = 0
    nfv_value *nfv_v_29 = nfv_integer(ctx, "0");
    // src: HumanEval_107__r0__mutant.py:10 | even_palindromes = 0
    nfv_scope_set(ctx, scope, "even_palindromes", nfv_v_29);
    // src: HumanEval_107__r0__mutant.py:11 | odd_palindromes = 0
    nfv_value *nfv_v_30 = nfv_integer(ctx, "0");
    // src: HumanEval_107__r0__mutant.py:11 | odd_palindromes = 0
    nfv_scope_set(ctx, scope, "odd_palindromes", nfv_v_30);
    // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
    nfv_value *nfv_v_32 = nfv_integer(ctx, "1");
    // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
    nfv_value *nfv_v_33 = nfv_integer(ctx, "4");
    // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
    nfv_value * nfv_args_34[] = { nfv_v_32, nfv_v_33 };
    // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
    nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_31, nfv_args_34, 2, NULL, 0);
    // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
    nfv_value *nfv_v_36 = nfv_iter(ctx, nfv_v_35);
    // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
    while (1) {
        // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
        nfv_value *nfv_v_37 = nfv_next(ctx, nfv_v_36);
        // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
        if (nfv_v_37 == NULL) break;
        // src: HumanEval_107__r0__mutant.py:12 | for num_digits in range(1, 4):
        nfv_scope_set(ctx, scope, "num_digits", nfv_v_37);
        // src: HumanEval_107__r0__mutant.py:13 | even_count, odd_count = count_palindromes(num_digits)
        nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "count_palindromes");
        // src: HumanEval_107__r0__mutant.py:13 | even_count, odd_count = count_palindromes(num_digits)
        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "num_digits");
        // src: HumanEval_107__r0__mutant.py:13 | even_count, odd_count = count_palindromes(num_digits)
        nfv_value * nfv_args_40[] = { nfv_v_39 };
        // src: HumanEval_107__r0__mutant.py:13 | even_count, odd_count = count_palindromes(num_digits)
        nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_38, nfv_args_40, 1, NULL, 0);
        // src: HumanEval_107__r0__mutant.py:13 | even_count, odd_count = count_palindromes(num_digits)
        nfv_unpack_check(ctx, nfv_v_41, 2);
        // src: HumanEval_107__r0__mutant.py:13 | even_count, odd_count = count_palindromes(num_digits)
        nfv_value *nfv_v_42 = nfv_unpack_get(ctx, nfv_v_41, 0);
        // src: HumanEval_107__r0__mutant.py:13 | even_count, odd_count = count_palindromes(num_digits)
        nfv_value *nfv_v_43 = nfv_unpack_get(ctx, nfv_v_41, 1);
        // src: HumanEval_107__r0__mutant.py:13 | even_count, odd_count = count_palindromes(num_digits)
        nfv_scope_set(ctx, scope, "even_count", nfv_v_42);
        // src: HumanEval_107__r0__mutant.py:13 | even_count, odd_count = count_palindromes(num_digits)
        nfv_scope_set(ctx, scope, "odd_count", nfv_v_43);
        // src: HumanEval_107__r0__mutant.py:14 | even_palindromes += even_count
        nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "even_palindromes");
        // src: HumanEval_107__r0__mutant.py:14 | even_palindromes += even_count
        nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "even_count");
        // src: HumanEval_107__r0__mutant.py:14 | even_palindromes += even_count
        nfv_value *nfv_v_46 = nfv_iadd(ctx, nfv_v_44, nfv_v_45);
        // src: HumanEval_107__r0__mutant.py:14 | even_palindromes += even_count
        nfv_scope_set(ctx, scope, "even_palindromes", nfv_v_46);
        // src: HumanEval_107__r0__mutant.py:15 | odd_palindromes += odd_count
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "odd_palindromes");
        // src: HumanEval_107__r0__mutant.py:15 | odd_palindromes += odd_count
        nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "odd_count");
        // src: HumanEval_107__r0__mutant.py:15 | odd_palindromes += odd_count
        nfv_value *nfv_v_49 = nfv_iadd(ctx, nfv_v_47, nfv_v_48);
        // src: HumanEval_107__r0__mutant.py:15 | odd_palindromes += odd_count
        nfv_scope_set(ctx, scope, "odd_palindromes", nfv_v_49);
    }
    // src: HumanEval_107__r0__mutant.py:16 | if n <= 9:
    nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_107__r0__mutant.py:16 | if n <= 9:
    int nfv_truth_51 = 1;
    // src: HumanEval_107__r0__mutant.py:16 | if n <= 9:
    if (nfv_truth_51) {
        // src: HumanEval_107__r0__mutant.py:16 | if n <= 9:
        nfv_value *nfv_v_52 = nfv_integer(ctx, "9");
        // src: HumanEval_107__r0__mutant.py:16 | if n <= 9:
        nfv_value *nfv_v_53 = nfv_le(ctx, nfv_v_50, nfv_v_52);
        // src: HumanEval_107__r0__mutant.py:16 | if n <= 9:
        nfv_truth_51 = nfv_truth(ctx, nfv_v_53);
        // src: HumanEval_107__r0__mutant.py:16 | if n <= 9:
        nfv_v_50 = nfv_v_52;
    }
    // src: HumanEval_107__r0__mutant.py:16 | if n <= 9:
    if (nfv_truth_51) {
        // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
        nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
        nfv_value *nfv_v_55 = nfv_integer(ctx, "2");
        // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
        nfv_value *nfv_v_56 = nfv_mod(ctx, nfv_v_54, nfv_v_55);
        // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
        int nfv_truth_57 = 1;
        // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
        if (nfv_truth_57) {
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value *nfv_v_58 = nfv_integer(ctx, "1");
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value *nfv_v_59 = nfv_eq(ctx, nfv_v_56, nfv_v_58);
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_truth_57 = nfv_truth(ctx, nfv_v_59);
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_v_56 = nfv_v_58;
        }
        // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
        nfv_value *nfv_v_60 = NULL;
        // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
        if (nfv_truth_57) {
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value *nfv_v_61 = nfv_integer(ctx, "1");
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value * nfv_args_63[] = { nfv_v_61, nfv_v_62 };
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value *nfv_v_64 = nfv_tuple(ctx, nfv_args_63, 2);
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_v_60 = nfv_v_64;
        } else {
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value *nfv_v_65 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value *nfv_v_66 = nfv_integer(ctx, "1");
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value * nfv_args_67[] = { nfv_v_65, nfv_v_66 };
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_value *nfv_v_68 = nfv_tuple(ctx, nfv_args_67, 2);
            // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
            nfv_v_60 = nfv_v_68;
        }
        // src: HumanEval_107__r0__mutant.py:17 | return (1, n) if n % 2 == 1 else (n, 1)
        return nfv_v_60;
    }
    // src: HumanEval_107__r0__mutant.py:18 | if n <= 99:
    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_107__r0__mutant.py:18 | if n <= 99:
    int nfv_truth_70 = 1;
    // src: HumanEval_107__r0__mutant.py:18 | if n <= 99:
    if (nfv_truth_70) {
        // src: HumanEval_107__r0__mutant.py:18 | if n <= 99:
        nfv_value *nfv_v_71 = nfv_integer(ctx, "99");
        // src: HumanEval_107__r0__mutant.py:18 | if n <= 99:
        nfv_value *nfv_v_72 = nfv_le(ctx, nfv_v_69, nfv_v_71);
        // src: HumanEval_107__r0__mutant.py:18 | if n <= 99:
        nfv_truth_70 = nfv_truth(ctx, nfv_v_72);
        // src: HumanEval_107__r0__mutant.py:18 | if n <= 99:
        nfv_v_69 = nfv_v_71;
    }
    // src: HumanEval_107__r0__mutant.py:18 | if n <= 99:
    if (nfv_truth_70) {
        // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
        nfv_value *nfv_v_73 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
        nfv_value *nfv_v_74 = nfv_integer(ctx, "2");
        // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
        nfv_value *nfv_v_75 = nfv_mod(ctx, nfv_v_73, nfv_v_74);
        // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
        int nfv_truth_76 = 1;
        // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
        if (nfv_truth_76) {
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value *nfv_v_77 = nfv_integer(ctx, "0");
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value *nfv_v_78 = nfv_eq(ctx, nfv_v_75, nfv_v_77);
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_truth_76 = nfv_truth(ctx, nfv_v_78);
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_v_75 = nfv_v_77;
        }
        // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
        nfv_value *nfv_v_79 = NULL;
        // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
        if (nfv_truth_76) {
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value *nfv_v_80 = nfv_scope_get(ctx, scope, "even_palindromes");
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value *nfv_v_81 = nfv_scope_get(ctx, scope, "odd_palindromes");
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value * nfv_args_82[] = { nfv_v_80, nfv_v_81 };
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value *nfv_v_83 = nfv_tuple(ctx, nfv_args_82, 2);
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_v_79 = nfv_v_83;
        } else {
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value *nfv_v_84 = nfv_scope_get(ctx, scope, "odd_palindromes");
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value *nfv_v_85 = nfv_scope_get(ctx, scope, "even_palindromes");
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value * nfv_args_86[] = { nfv_v_84, nfv_v_85 };
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_value *nfv_v_87 = nfv_tuple(ctx, nfv_args_86, 2);
            // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
            nfv_v_79 = nfv_v_87;
        }
        // src: HumanEval_107__r0__mutant.py:19 | return (even_palindromes, odd_palindromes) if n % 2 == 0 else (odd_palindromes, even_palindromes)
        return nfv_v_79;
    }
    // src: HumanEval_107__r0__mutant.py:20 | total_palindromes = even_palindromes + odd_palindromes
    nfv_value *nfv_v_88 = nfv_scope_get(ctx, scope, "even_palindromes");
    // src: HumanEval_107__r0__mutant.py:20 | total_palindromes = even_palindromes + odd_palindromes
    nfv_value *nfv_v_89 = nfv_scope_get(ctx, scope, "odd_palindromes");
    // src: HumanEval_107__r0__mutant.py:20 | total_palindromes = even_palindromes + odd_palindromes
    nfv_value *nfv_v_90 = nfv_add(ctx, nfv_v_88, nfv_v_89);
    // src: HumanEval_107__r0__mutant.py:20 | total_palindromes = even_palindromes + odd_palindromes
    nfv_scope_set(ctx, scope, "total_palindromes", nfv_v_90);
    // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
    nfv_value *nfv_v_91 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
    nfv_value *nfv_v_92 = nfv_integer(ctx, "2");
    // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
    nfv_value *nfv_v_93 = nfv_mod(ctx, nfv_v_91, nfv_v_92);
    // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
    int nfv_truth_94 = 1;
    // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
    if (nfv_truth_94) {
        // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
        nfv_value *nfv_v_95 = nfv_integer(ctx, "0");
        // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
        nfv_value *nfv_v_96 = nfv_eq(ctx, nfv_v_93, nfv_v_95);
        // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
        nfv_truth_94 = nfv_truth(ctx, nfv_v_96);
        // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
        nfv_v_93 = nfv_v_95;
    }
    // src: HumanEval_107__r0__mutant.py:21 | if n % 2 == 0:
    if (nfv_truth_94) {
        // src: HumanEval_107__r0__mutant.py:22 | return (total_palindromes, total_palindromes)
        nfv_value *nfv_v_97 = nfv_scope_get(ctx, scope, "total_palindromes");
        // src: HumanEval_107__r0__mutant.py:22 | return (total_palindromes, total_palindromes)
        nfv_value *nfv_v_98 = nfv_scope_get(ctx, scope, "total_palindromes");
        // src: HumanEval_107__r0__mutant.py:22 | return (total_palindromes, total_palindromes)
        nfv_value * nfv_args_99[] = { nfv_v_97, nfv_v_98 };
        // src: HumanEval_107__r0__mutant.py:22 | return (total_palindromes, total_palindromes)
        nfv_value *nfv_v_100 = nfv_tuple(ctx, nfv_args_99, 2);
        // src: HumanEval_107__r0__mutant.py:22 | return (total_palindromes, total_palindromes)
        return nfv_v_100;
    }
    // src: HumanEval_107__r0__mutant.py:23 | even_count_1, odd_count_1 = count_palindromes(3)
    nfv_value *nfv_v_101 = nfv_scope_get(ctx, scope, "count_palindromes");
    // src: HumanEval_107__r0__mutant.py:23 | even_count_1, odd_count_1 = count_palindromes(3)
    nfv_value *nfv_v_102 = nfv_integer(ctx, "3");
    // src: HumanEval_107__r0__mutant.py:23 | even_count_1, odd_count_1 = count_palindromes(3)
    nfv_value * nfv_args_103[] = { nfv_v_102 };
    // src: HumanEval_107__r0__mutant.py:23 | even_count_1, odd_count_1 = count_palindromes(3)
    nfv_value *nfv_v_104 = nfv_call(ctx, nfv_v_101, nfv_args_103, 1, NULL, 0);
    // src: HumanEval_107__r0__mutant.py:23 | even_count_1, odd_count_1 = count_palindromes(3)
    nfv_unpack_check(ctx, nfv_v_104, 2);
    // src: HumanEval_107__r0__mutant.py:23 | even_count_1, odd_count_1 = count_palindromes(3)
    nfv_value *nfv_v_105 = nfv_unpack_get(ctx, nfv_v_104, 0);
    // src: HumanEval_107__r0__mutant.py:23 | even_count_1, odd_count_1 = count_palindromes(3)
    nfv_value *nfv_v_106 = nfv_unpack_get(ctx, nfv_v_104, 1);
    // src: HumanEval_107__r0__mutant.py:23 | even_count_1, odd_count_1 = count_palindromes(3)
    nfv_scope_set(ctx, scope, "even_count_1", nfv_v_105);
    // src: HumanEval_107__r0__mutant.py:23 | even_count_1, odd_count_1 = count_palindromes(3)
    nfv_scope_set(ctx, scope, "odd_count_1", nfv_v_106);
    // src: HumanEval_107__r0__mutant.py:24 | even_count_2, odd_count_2 = count_palindromes(2)
    nfv_value *nfv_v_107 = nfv_scope_get(ctx, scope, "count_palindromes");
    // src: HumanEval_107__r0__mutant.py:24 | even_count_2, odd_count_2 = count_palindromes(2)
    nfv_value *nfv_v_108 = nfv_integer(ctx, "2");
    // src: HumanEval_107__r0__mutant.py:24 | even_count_2, odd_count_2 = count_palindromes(2)
    nfv_value * nfv_args_109[] = { nfv_v_108 };
    // src: HumanEval_107__r0__mutant.py:24 | even_count_2, odd_count_2 = count_palindromes(2)
    nfv_value *nfv_v_110 = nfv_call(ctx, nfv_v_107, nfv_args_109, 1, NULL, 0);
    // src: HumanEval_107__r0__mutant.py:24 | even_count_2, odd_count_2 = count_palindromes(2)
    nfv_unpack_check(ctx, nfv_v_110, 2);
    // src: HumanEval_107__r0__mutant.py:24 | even_count_2, odd_count_2 = count_palindromes(2)
    nfv_value *nfv_v_111 = nfv_unpack_get(ctx, nfv_v_110, 0);
    // src: HumanEval_107__r0__mutant.py:24 | even_count_2, odd_count_2 = count_palindromes(2)
    nfv_value *nfv_v_112 = nfv_unpack_get(ctx, nfv_v_110, 1);
    // src: HumanEval_107__r0__mutant.py:24 | even_count_2, odd_count_2 = count_palindromes(2)
    nfv_scope_set(ctx, scope, "even_count_2", nfv_v_111);
    // src: HumanEval_107__r0__mutant.py:24 | even_count_2, odd_count_2 = count_palindromes(2)
    nfv_scope_set(ctx, scope, "odd_count_2", nfv_v_112);
    // src: HumanEval_107__r0__mutant.py:25 | even_count_2 += even_count_1 // 10
    nfv_value *nfv_v_113 = nfv_scope_get(ctx, scope, "even_count_2");
    // src: HumanEval_107__r0__mutant.py:25 | even_count_2 += even_count_1 // 10
    nfv_value *nfv_v_114 = nfv_scope_get(ctx, scope, "even_count_1");
    // src: HumanEval_107__r0__mutant.py:25 | even_count_2 += even_count_1 // 10
    nfv_value *nfv_v_115 = nfv_integer(ctx, "10");
    // src: HumanEval_107__r0__mutant.py:25 | even_count_2 += even_count_1 // 10
    nfv_value *nfv_v_116 = nfv_floordiv(ctx, nfv_v_114, nfv_v_115);
    // src: HumanEval_107__r0__mutant.py:25 | even_count_2 += even_count_1 // 10
    nfv_value *nfv_v_117 = nfv_iadd(ctx, nfv_v_113, nfv_v_116);
    // src: HumanEval_107__r0__mutant.py:25 | even_count_2 += even_count_1 // 10
    nfv_scope_set(ctx, scope, "even_count_2", nfv_v_117);
    // src: HumanEval_107__r0__mutant.py:26 | odd_count_2 += odd_count_1 // 10
    nfv_value *nfv_v_118 = nfv_scope_get(ctx, scope, "odd_count_2");
    // src: HumanEval_107__r0__mutant.py:26 | odd_count_2 += odd_count_1 // 10
    nfv_value *nfv_v_119 = nfv_scope_get(ctx, scope, "odd_count_1");
    // src: HumanEval_107__r0__mutant.py:26 | odd_count_2 += odd_count_1 // 10
    nfv_value *nfv_v_120 = nfv_integer(ctx, "10");
    // src: HumanEval_107__r0__mutant.py:26 | odd_count_2 += odd_count_1 // 10
    nfv_value *nfv_v_121 = nfv_floordiv(ctx, nfv_v_119, nfv_v_120);
    // src: HumanEval_107__r0__mutant.py:26 | odd_count_2 += odd_count_1 // 10
    nfv_value *nfv_v_122 = nfv_iadd(ctx, nfv_v_118, nfv_v_121);
    // src: HumanEval_107__r0__mutant.py:26 | odd_count_2 += odd_count_1 // 10
    nfv_scope_set(ctx, scope, "odd_count_2", nfv_v_122);
    // src: HumanEval_107__r0__mutant.py:27 | if n == 999:
    nfv_value *nfv_v_123 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_107__r0__mutant.py:27 | if n == 999:
    int nfv_truth_124 = 1;
    // src: HumanEval_107__r0__mutant.py:27 | if n == 999:
    if (nfv_truth_124) {
        // src: HumanEval_107__r0__mutant.py:27 | if n == 999:
        nfv_value *nfv_v_125 = nfv_integer(ctx, "999");
        // src: HumanEval_107__r0__mutant.py:27 | if n == 999:
        nfv_value *nfv_v_126 = nfv_eq(ctx, nfv_v_123, nfv_v_125);
        // src: HumanEval_107__r0__mutant.py:27 | if n == 999:
        nfv_truth_124 = nfv_truth(ctx, nfv_v_126);
        // src: HumanEval_107__r0__mutant.py:27 | if n == 999:
        nfv_v_123 = nfv_v_125;
    }
    // src: HumanEval_107__r0__mutant.py:27 | if n == 999:
    if (nfv_truth_124) {
        // src: HumanEval_107__r0__mutant.py:28 | return (even_palindromes, odd_palindromes + odd_count_1 + odd_count_2)
        nfv_value *nfv_v_127 = nfv_scope_get(ctx, scope, "even_palindromes");
        // src: HumanEval_107__r0__mutant.py:28 | return (even_palindromes, odd_palindromes + odd_count_1 + odd_count_2)
        nfv_value *nfv_v_128 = nfv_scope_get(ctx, scope, "odd_palindromes");
        // src: HumanEval_107__r0__mutant.py:28 | return (even_palindromes, odd_palindromes + odd_count_1 + odd_count_2)
        nfv_value *nfv_v_129 = nfv_scope_get(ctx, scope, "odd_count_1");
        // src: HumanEval_107__r0__mutant.py:28 | return (even_palindromes, odd_palindromes + odd_count_1 + odd_count_2)
        nfv_value *nfv_v_130 = nfv_add(ctx, nfv_v_128, nfv_v_129);
        // src: HumanEval_107__r0__mutant.py:28 | return (even_palindromes, odd_palindromes + odd_count_1 + odd_count_2)
        nfv_value *nfv_v_131 = nfv_scope_get(ctx, scope, "odd_count_2");
        // src: HumanEval_107__r0__mutant.py:28 | return (even_palindromes, odd_palindromes + odd_count_1 + odd_count_2)
        nfv_value *nfv_v_132 = nfv_add(ctx, nfv_v_130, nfv_v_131);
        // src: HumanEval_107__r0__mutant.py:28 | return (even_palindromes, odd_palindromes + odd_count_1 + odd_count_2)
        nfv_value * nfv_args_133[] = { nfv_v_127, nfv_v_132 };
        // src: HumanEval_107__r0__mutant.py:28 | return (even_palindromes, odd_palindromes + odd_count_1 + odd_count_2)
        nfv_value *nfv_v_134 = nfv_tuple(ctx, nfv_args_133, 2);
        // src: HumanEval_107__r0__mutant.py:28 | return (even_palindromes, odd_palindromes + odd_count_1 + odd_count_2)
        return nfv_v_134;
    } else {
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value *nfv_v_135 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value *nfv_v_136 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value *nfv_v_137 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value * nfv_args_138[] = { nfv_v_137 };
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value *nfv_v_139 = nfv_call(ctx, nfv_v_136, nfv_args_138, 1, NULL, 0);
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value *nfv_v_140 = nfv_integer(ctx, "1");
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value *nfv_v_141 = nfv_neg(ctx, nfv_v_140);
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value *nfv_v_142 = nfv_getitem(ctx, nfv_v_139, nfv_v_141);
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value * nfv_args_143[] = { nfv_v_142 };
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_value *nfv_v_144 = nfv_call(ctx, nfv_v_135, nfv_args_143, 1, NULL, 0);
        // src: HumanEval_107__r0__mutant.py:30 | last_digit = int(str(n)[-1])
        nfv_scope_set(ctx, scope, "last_digit", nfv_v_144);
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        nfv_value *nfv_v_145 = nfv_scope_get(ctx, scope, "last_digit");
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        int nfv_truth_146 = 1;
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        if (nfv_truth_146) {
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_147 = nfv_integer(ctx, "2");
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_148 = nfv_ge(ctx, nfv_v_145, nfv_v_147);
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_truth_146 = nfv_truth(ctx, nfv_v_148);
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_v_145 = nfv_v_147;
        }
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        nfv_value *nfv_v_149 = NULL;
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        if (nfv_truth_146) {
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_150 = nfv_scope_get(ctx, scope, "even_palindromes");
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_151 = nfv_scope_get(ctx, scope, "even_count_2");
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_152 = nfv_add(ctx, nfv_v_150, nfv_v_151);
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_v_149 = nfv_v_152;
        } else {
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_153 = nfv_scope_get(ctx, scope, "even_palindromes");
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_v_149 = nfv_v_153;
        }
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        nfv_value *nfv_v_154 = nfv_scope_get(ctx, scope, "last_digit");
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        int nfv_truth_155 = 1;
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        if (nfv_truth_155) {
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_156 = nfv_integer(ctx, "1");
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_157 = nfv_ge(ctx, nfv_v_154, nfv_v_156);
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_truth_155 = nfv_truth(ctx, nfv_v_157);
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_v_154 = nfv_v_156;
        }
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        nfv_value *nfv_v_158 = NULL;
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        if (nfv_truth_155) {
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_159 = nfv_scope_get(ctx, scope, "odd_palindromes");
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_160 = nfv_scope_get(ctx, scope, "odd_count_1");
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_161 = nfv_add(ctx, nfv_v_159, nfv_v_160);
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_162 = nfv_scope_get(ctx, scope, "odd_count_2");
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_163 = nfv_add(ctx, nfv_v_161, nfv_v_162);
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_v_158 = nfv_v_163;
        } else {
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_value *nfv_v_164 = nfv_scope_get(ctx, scope, "odd_palindromes");
            // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
            nfv_v_158 = nfv_v_164;
        }
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        nfv_value * nfv_args_165[] = { nfv_v_149, nfv_v_158 };
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        nfv_value *nfv_v_166 = nfv_tuple(ctx, nfv_args_165, 2);
        // src: HumanEval_107__r0__mutant.py:31 | return (even_palindromes + even_count_2 if last_digit >= 2 else even_palindromes, odd_palindromes + odd_count_1 + odd_count_2 if last_digit >= 1 else odd_palindromes)
        return nfv_v_166;
    }
    return nfv_none(ctx);
}

nfv_value *even_odd_palindrome(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "even_odd_palindrome");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    const char * nfv_args_167[] = { "n" };
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_value *nfv_v_168 = nfv_function(ctx, nfv_even_odd_palindrome_1, scope, nfv_args_167, 1);
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_scope_set(ctx, scope, "even_odd_palindrome", nfv_v_168);
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_value *nfv_v_169 = nfv_scope_get(ctx, scope, "even_odd_palindrome");
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_value * nfv_args_170[] = { input_n };
    // src: HumanEval_107__r0__mutant.py:1 | def even_odd_palindrome(n):
    nfv_value *nfv_v_171 = nfv_call(ctx, nfv_v_169, nfv_args_170, 1, NULL, 0);
    return nfv_v_171;
}
