// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_fruit_distribution_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_fruit_distribution_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "c1");
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "c2");
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_scope_declare(ctx, scope, "words");
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_scope_set(ctx, scope, "n", argv[1]);
    // src: HumanEval_67__r0__reference.py:2 | words = s.split(' ')
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_67__r0__reference.py:2 | words = s.split(' ')
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "split");
    // src: HumanEval_67__r0__reference.py:2 | words = s.split(' ')
    nfv_value *nfv_v_4 = nfv_string(ctx, " ", 1);
    // src: HumanEval_67__r0__reference.py:2 | words = s.split(' ')
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_67__r0__reference.py:2 | words = s.split(' ')
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_67__r0__reference.py:2 | words = s.split(' ')
    nfv_scope_set(ctx, scope, "words", nfv_v_6);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "words");
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_9 = nfv_integer(ctx, "0");
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_10 = nfv_getitem(ctx, nfv_v_8, nfv_v_9);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value * nfv_args_11[] = { nfv_v_10 };
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_7, nfv_args_11, 1, NULL, 0);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "words");
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_15 = nfv_integer(ctx, "3");
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_16 = nfv_getitem(ctx, nfv_v_14, nfv_v_15);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_13, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value * nfv_args_19[] = { nfv_v_12, nfv_v_18 };
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_20 = nfv_tuple(ctx, nfv_args_19, 2);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_unpack_check(ctx, nfv_v_20, 2);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_21 = nfv_unpack_get(ctx, nfv_v_20, 0);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_value *nfv_v_22 = nfv_unpack_get(ctx, nfv_v_20, 1);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_scope_set(ctx, scope, "c1", nfv_v_21);
    // src: HumanEval_67__r0__reference.py:3 | c1, c2 = (int(words[0]), int(words[3]))
    nfv_scope_set(ctx, scope, "c2", nfv_v_22);
    // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "c1");
    // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
    nfv_value *nfv_v_25 = nfv_sub(ctx, nfv_v_23, nfv_v_24);
    // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "c2");
    // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
    nfv_value *nfv_v_27 = nfv_sub(ctx, nfv_v_25, nfv_v_26);
    // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
    int nfv_truth_28 = 1;
    // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
    if (nfv_truth_28) {
        // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
        nfv_value *nfv_v_29 = nfv_integer(ctx, "0");
        // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
        nfv_value *nfv_v_30 = nfv_ge(ctx, nfv_v_27, nfv_v_29);
        // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
        nfv_truth_28 = nfv_truth(ctx, nfv_v_30);
        // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
        nfv_v_27 = nfv_v_29;
    }
    // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
    if (!nfv_truth_28) {
        // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
        nfv_value *nfv_v_31 = nfv_string(ctx, "invalid inputs", 14);
        // src: HumanEval_67__r0__reference.py:4 | assert n - c1 - c2 >= 0, 'invalid inputs'
        nfv_raise_assertion(ctx, nfv_v_31);
    }
    // src: HumanEval_67__r0__reference.py:5 | return n - c1 - c2
    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_67__r0__reference.py:5 | return n - c1 - c2
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "c1");
    // src: HumanEval_67__r0__reference.py:5 | return n - c1 - c2
    nfv_value *nfv_v_34 = nfv_sub(ctx, nfv_v_32, nfv_v_33);
    // src: HumanEval_67__r0__reference.py:5 | return n - c1 - c2
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "c2");
    // src: HumanEval_67__r0__reference.py:5 | return n - c1 - c2
    nfv_value *nfv_v_36 = nfv_sub(ctx, nfv_v_34, nfv_v_35);
    // src: HumanEval_67__r0__reference.py:5 | return n - c1 - c2
    return nfv_v_36;
    return nfv_none(ctx);
}

nfv_value *fruit_distribution(nfv_context *ctx, nfv_value *input_s, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "fruit_distribution");
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    const char * nfv_args_37[] = { "s", "n" };
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_value *nfv_v_38 = nfv_function(ctx, nfv_fruit_distribution_1, scope, nfv_args_37, 2);
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_scope_set(ctx, scope, "fruit_distribution", nfv_v_38);
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "fruit_distribution");
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_value * nfv_args_40[] = { input_s, input_n };
    // src: HumanEval_67__r0__reference.py:1 | def fruit_distribution(s, n):
    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_39, nfv_args_40, 2, NULL, 0);
    return nfv_v_41;
}
