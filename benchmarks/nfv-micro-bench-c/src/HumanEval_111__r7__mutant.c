// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_histogram_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_histogram_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "letter");
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "letter_counts");
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "letters");
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "max_count");
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_scope_declare(ctx, scope, "test");
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_scope_set(ctx, scope, "test", argv[0]);
    // src: HumanEval_111__r7__mutant.py:2 | letters = test.split(' ')
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "test");
    // src: HumanEval_111__r7__mutant.py:2 | letters = test.split(' ')
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "split");
    // src: HumanEval_111__r7__mutant.py:2 | letters = test.split(' ')
    nfv_value *nfv_v_4 = nfv_string(ctx, " ", 1);
    // src: HumanEval_111__r7__mutant.py:2 | letters = test.split(' ')
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_111__r7__mutant.py:2 | letters = test.split(' ')
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_111__r7__mutant.py:2 | letters = test.split(' ')
    nfv_scope_set(ctx, scope, "letters", nfv_v_6);
    // src: HumanEval_111__r7__mutant.py:3 | letter_counts = {}
    nfv_value *nfv_v_7 = nfv_dict(ctx);
    // src: HumanEval_111__r7__mutant.py:3 | letter_counts = {}
    nfv_scope_set(ctx, scope, "letter_counts", nfv_v_7);
    // src: HumanEval_111__r7__mutant.py:4 | for letter in letters:
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "letters");
    // src: HumanEval_111__r7__mutant.py:4 | for letter in letters:
    nfv_value *nfv_v_9 = nfv_iter(ctx, nfv_v_8);
    // src: HumanEval_111__r7__mutant.py:4 | for letter in letters:
    while (1) {
        // src: HumanEval_111__r7__mutant.py:4 | for letter in letters:
        nfv_value *nfv_v_10 = nfv_next(ctx, nfv_v_9);
        // src: HumanEval_111__r7__mutant.py:4 | for letter in letters:
        if (nfv_v_10 == NULL) break;
        // src: HumanEval_111__r7__mutant.py:4 | for letter in letters:
        nfv_scope_set(ctx, scope, "letter", nfv_v_10);
        // src: HumanEval_111__r7__mutant.py:5 | if letter in letter_counts:
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "letter");
        // src: HumanEval_111__r7__mutant.py:5 | if letter in letter_counts:
        int nfv_truth_12 = 1;
        // src: HumanEval_111__r7__mutant.py:5 | if letter in letter_counts:
        if (nfv_truth_12) {
            // src: HumanEval_111__r7__mutant.py:5 | if letter in letter_counts:
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "letter_counts");
            // src: HumanEval_111__r7__mutant.py:5 | if letter in letter_counts:
            nfv_value *nfv_v_14 = nfv_in(ctx, nfv_v_11, nfv_v_13);
            // src: HumanEval_111__r7__mutant.py:5 | if letter in letter_counts:
            nfv_truth_12 = nfv_truth(ctx, nfv_v_14);
            // src: HumanEval_111__r7__mutant.py:5 | if letter in letter_counts:
            nfv_v_11 = nfv_v_13;
        }
        // src: HumanEval_111__r7__mutant.py:5 | if letter in letter_counts:
        if (nfv_truth_12) {
            // src: HumanEval_111__r7__mutant.py:6 | letter_counts[letter] += 1
            nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "letter_counts");
            // src: HumanEval_111__r7__mutant.py:6 | letter_counts[letter] += 1
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "letter");
            // src: HumanEval_111__r7__mutant.py:6 | letter_counts[letter] += 1
            nfv_value *nfv_v_17 = nfv_getitem(ctx, nfv_v_15, nfv_v_16);
            // src: HumanEval_111__r7__mutant.py:6 | letter_counts[letter] += 1
            nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
            // src: HumanEval_111__r7__mutant.py:6 | letter_counts[letter] += 1
            nfv_value *nfv_v_19 = nfv_iadd(ctx, nfv_v_17, nfv_v_18);
            // src: HumanEval_111__r7__mutant.py:6 | letter_counts[letter] += 1
            nfv_setitem(ctx, nfv_v_15, nfv_v_16, nfv_v_19);
        } else {
            // src: HumanEval_111__r7__mutant.py:8 | letter_counts[letter] = 1
            nfv_value *nfv_v_20 = nfv_integer(ctx, "1");
            // src: HumanEval_111__r7__mutant.py:8 | letter_counts[letter] = 1
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "letter_counts");
            // src: HumanEval_111__r7__mutant.py:8 | letter_counts[letter] = 1
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "letter");
            // src: HumanEval_111__r7__mutant.py:8 | letter_counts[letter] = 1
            nfv_setitem(ctx, nfv_v_21, nfv_v_22, nfv_v_20);
        }
    }
    // src: HumanEval_111__r7__mutant.py:9 | max_count = max(letter_counts.values())
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "max");
    // src: HumanEval_111__r7__mutant.py:9 | max_count = max(letter_counts.values())
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "letter_counts");
    // src: HumanEval_111__r7__mutant.py:9 | max_count = max(letter_counts.values())
    nfv_value *nfv_v_25 = nfv_getattr(ctx, nfv_v_24, "values");
    // src: HumanEval_111__r7__mutant.py:9 | max_count = max(letter_counts.values())
    nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_25, NULL, 0, NULL, 0);
    // src: HumanEval_111__r7__mutant.py:9 | max_count = max(letter_counts.values())
    nfv_value * nfv_args_27[] = { nfv_v_26 };
    // src: HumanEval_111__r7__mutant.py:9 | max_count = max(letter_counts.values())
    nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_23, nfv_args_27, 1, NULL, 0);
    // src: HumanEval_111__r7__mutant.py:9 | max_count = max(letter_counts.values())
    nfv_scope_set(ctx, scope, "max_count", nfv_v_28);
    // src: HumanEval_111__r7__mutant.py:10 | result = {}
    nfv_value *nfv_v_29 = nfv_dict(ctx);
    // src: HumanEval_111__r7__mutant.py:10 | result = {}
    nfv_scope_set(ctx, scope, "result", nfv_v_29);
    // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "letter_counts");
    // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
    nfv_value *nfv_v_31 = nfv_getattr(ctx, nfv_v_30, "items");
    // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_31, NULL, 0, NULL, 0);
    // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
    nfv_value *nfv_v_33 = nfv_iter(ctx, nfv_v_32);
    // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
    while (1) {
        // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
        nfv_value *nfv_v_34 = nfv_next(ctx, nfv_v_33);
        // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
        if (nfv_v_34 == NULL) break;
        // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
        nfv_unpack_check(ctx, nfv_v_34, 2);
        // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
        nfv_value *nfv_v_35 = nfv_unpack_get(ctx, nfv_v_34, 0);
        // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
        nfv_value *nfv_v_36 = nfv_unpack_get(ctx, nfv_v_34, 1);
        // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
        nfv_scope_set(ctx, scope, "letter", nfv_v_35);
        // src: HumanEval_111__r7__mutant.py:11 | for letter, count in letter_counts.items():
        nfv_scope_set(ctx, scope, "count", nfv_v_36);
        // src: HumanEval_111__r7__mutant.py:12 | if count == max_count:
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "count");
        // src: HumanEval_111__r7__mutant.py:12 | if count == max_count:
        int nfv_truth_38 = 1;
        // src: HumanEval_111__r7__mutant.py:12 | if count == max_count:
        if (nfv_truth_38) {
            // src: HumanEval_111__r7__mutant.py:12 | if count == max_count:
            nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "max_count");
            // src: HumanEval_111__r7__mutant.py:12 | if count == max_count:
            nfv_value *nfv_v_40 = nfv_eq(ctx, nfv_v_37, nfv_v_39);
            // src: HumanEval_111__r7__mutant.py:12 | if count == max_count:
            nfv_truth_38 = nfv_truth(ctx, nfv_v_40);
            // src: HumanEval_111__r7__mutant.py:12 | if count == max_count:
            nfv_v_37 = nfv_v_39;
        }
        // src: HumanEval_111__r7__mutant.py:12 | if count == max_count:
        if (nfv_truth_38) {
            // src: HumanEval_111__r7__mutant.py:13 | result[letter] = count
            nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "count");
            // src: HumanEval_111__r7__mutant.py:13 | result[letter] = count
            nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_111__r7__mutant.py:13 | result[letter] = count
            nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "letter");
            // src: HumanEval_111__r7__mutant.py:13 | result[letter] = count
            nfv_setitem(ctx, nfv_v_42, nfv_v_43, nfv_v_41);
        }
    }
    // src: HumanEval_111__r7__mutant.py:14 | return result
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_111__r7__mutant.py:14 | return result
    return nfv_v_44;
    return nfv_none(ctx);
}

nfv_value *histogram(nfv_context *ctx, nfv_value *input_test) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "histogram");
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    const char * nfv_args_45[] = { "test" };
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_value *nfv_v_46 = nfv_function(ctx, nfv_histogram_1, scope, nfv_args_45, 1);
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_scope_set(ctx, scope, "histogram", nfv_v_46);
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "histogram");
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_value * nfv_args_48[] = { input_test };
    // src: HumanEval_111__r7__mutant.py:1 | def histogram(test):
    nfv_value *nfv_v_49 = nfv_call(ctx, nfv_v_47, nfv_args_48, 1, NULL, 0);
    return nfv_v_49;
}
