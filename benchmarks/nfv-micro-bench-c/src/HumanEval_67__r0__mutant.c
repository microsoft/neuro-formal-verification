// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_fruit_distribution_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_fruit_distribution_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "apples");
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "oranges");
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "words");
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_scope_set(ctx, scope, "n", argv[1]);
    // src: HumanEval_67__r0__mutant.py:2 | words = s.split()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_67__r0__mutant.py:2 | words = s.split()
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "split");
    // src: HumanEval_67__r0__mutant.py:2 | words = s.split()
    nfv_value *nfv_v_4 = nfv_call(ctx, nfv_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_67__r0__mutant.py:2 | words = s.split()
    nfv_scope_set(ctx, scope, "words", nfv_v_4);
    // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "words");
    // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
    nfv_value * nfv_args_10[] = { nfv_v_9 };
    // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
    nfv_value *nfv_v_11 = nfv_call(ctx, nfv_v_5, nfv_args_10, 1, NULL, 0);
    // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
    nfv_value *nfv_v_12 = nfv_iter(ctx, nfv_v_11);
    // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
    while (1) {
        // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
        nfv_value *nfv_v_13 = nfv_next(ctx, nfv_v_12);
        // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
        if (nfv_v_13 == NULL) break;
        // src: HumanEval_67__r0__mutant.py:3 | for i in range(len(words)):
        nfv_scope_set(ctx, scope, "i", nfv_v_13);
        // src: HumanEval_67__r0__mutant.py:4 | if words[i].isnumeric():
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "words");
        // src: HumanEval_67__r0__mutant.py:4 | if words[i].isnumeric():
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_67__r0__mutant.py:4 | if words[i].isnumeric():
        nfv_value *nfv_v_16 = nfv_getitem(ctx, nfv_v_14, nfv_v_15);
        // src: HumanEval_67__r0__mutant.py:4 | if words[i].isnumeric():
        nfv_value *nfv_v_17 = nfv_getattr(ctx, nfv_v_16, "isnumeric");
        // src: HumanEval_67__r0__mutant.py:4 | if words[i].isnumeric():
        nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_17, NULL, 0, NULL, 0);
        // src: HumanEval_67__r0__mutant.py:4 | if words[i].isnumeric():
        int nfv_truth_19 = nfv_truth(ctx, nfv_v_18);
        // src: HumanEval_67__r0__mutant.py:4 | if words[i].isnumeric():
        if (nfv_truth_19) {
            // src: HumanEval_67__r0__mutant.py:5 | words[i] = int(words[i])
            nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_67__r0__mutant.py:5 | words[i] = int(words[i])
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "words");
            // src: HumanEval_67__r0__mutant.py:5 | words[i] = int(words[i])
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_67__r0__mutant.py:5 | words[i] = int(words[i])
            nfv_value *nfv_v_23 = nfv_getitem(ctx, nfv_v_21, nfv_v_22);
            // src: HumanEval_67__r0__mutant.py:5 | words[i] = int(words[i])
            nfv_value * nfv_args_24[] = { nfv_v_23 };
            // src: HumanEval_67__r0__mutant.py:5 | words[i] = int(words[i])
            nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_20, nfv_args_24, 1, NULL, 0);
            // src: HumanEval_67__r0__mutant.py:5 | words[i] = int(words[i])
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "words");
            // src: HumanEval_67__r0__mutant.py:5 | words[i] = int(words[i])
            nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_67__r0__mutant.py:5 | words[i] = int(words[i])
            nfv_setitem(ctx, nfv_v_26, nfv_v_27, nfv_v_25);
        }
    }
    // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
    nfv_value *nfv_v_28 = nfv_string(ctx, "apple", 5);
    // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
    int nfv_truth_29 = 1;
    // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
    if (nfv_truth_29) {
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_value *nfv_v_31 = nfv_in(ctx, nfv_v_28, nfv_v_30);
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_truth_29 = nfv_truth(ctx, nfv_v_31);
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_v_28 = nfv_v_30;
    }
    // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
    nfv_value *nfv_v_32 = NULL;
    // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
    if (nfv_truth_29) {
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "words");
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_value *nfv_v_34 = nfv_integer(ctx, "0");
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_value *nfv_v_35 = nfv_getitem(ctx, nfv_v_33, nfv_v_34);
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_v_32 = nfv_v_35;
    } else {
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_value *nfv_v_36 = nfv_integer(ctx, "0");
        // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
        nfv_v_32 = nfv_v_36;
    }
    // src: HumanEval_67__r0__mutant.py:6 | apples = words[0] if 'apple' in s else 0
    nfv_scope_set(ctx, scope, "apples", nfv_v_32);
    // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
    nfv_value *nfv_v_37 = nfv_string(ctx, "orange", 6);
    // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
    int nfv_truth_38 = 1;
    // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
    if (nfv_truth_38) {
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_value *nfv_v_40 = nfv_in(ctx, nfv_v_37, nfv_v_39);
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_truth_38 = nfv_truth(ctx, nfv_v_40);
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_v_37 = nfv_v_39;
    }
    // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
    nfv_value *nfv_v_41 = NULL;
    // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
    if (nfv_truth_38) {
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "words");
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_value *nfv_v_43 = nfv_integer(ctx, "0");
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_value *nfv_v_44 = nfv_getitem(ctx, nfv_v_42, nfv_v_43);
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_v_41 = nfv_v_44;
    } else {
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_value *nfv_v_45 = nfv_integer(ctx, "0");
        // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
        nfv_v_41 = nfv_v_45;
    }
    // src: HumanEval_67__r0__mutant.py:7 | oranges = words[0] if 'orange' in s else 0
    nfv_scope_set(ctx, scope, "oranges", nfv_v_41);
    // src: HumanEval_67__r0__mutant.py:8 | return n - apples - oranges
    nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_67__r0__mutant.py:8 | return n - apples - oranges
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "apples");
    // src: HumanEval_67__r0__mutant.py:8 | return n - apples - oranges
    nfv_value *nfv_v_48 = nfv_sub(ctx, nfv_v_46, nfv_v_47);
    // src: HumanEval_67__r0__mutant.py:8 | return n - apples - oranges
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "oranges");
    // src: HumanEval_67__r0__mutant.py:8 | return n - apples - oranges
    nfv_value *nfv_v_50 = nfv_sub(ctx, nfv_v_48, nfv_v_49);
    // src: HumanEval_67__r0__mutant.py:8 | return n - apples - oranges
    return nfv_v_50;
    return nfv_none(ctx);
}

nfv_value *fruit_distribution(nfv_context *ctx, nfv_value *input_s, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "fruit_distribution");
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    const char * nfv_args_51[] = { "s", "n" };
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_value *nfv_v_52 = nfv_function(ctx, nfv_fruit_distribution_1, scope, nfv_args_51, 2);
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_scope_set(ctx, scope, "fruit_distribution", nfv_v_52);
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "fruit_distribution");
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_value * nfv_args_54[] = { input_s, input_n };
    // src: HumanEval_67__r0__mutant.py:1 | def fruit_distribution(s, n):
    nfv_value *nfv_v_55 = nfv_call(ctx, nfv_v_53, nfv_args_54, 2, NULL, 0);
    return nfv_v_55;
}
