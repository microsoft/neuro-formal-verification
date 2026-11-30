// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_select_words_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_17(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_17(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
    nfv_value *nfv_v_19 = NULL;
    // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
    nfv_value *nfv_v_20 = nfv_string(ctx, "aeiouAEIOU", 10);
    // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
    nfv_v_19 = nfv_notin(ctx, nfv_v_18, nfv_v_20);
    // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
    return nfv_v_19;
}

static nfv_value *nfv_select_words_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "c_cnt");
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_scope_declare(ctx, scope, "word");
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_scope_set(ctx, scope, "n", argv[1]);
    // src: HumanEval_117__r7__reference.py:2 | ans = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_117__r7__reference.py:2 | ans = []
    nfv_scope_set(ctx, scope, "ans", nfv_v_2);
    // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
    nfv_value *nfv_v_4 = nfv_getattr(ctx, nfv_v_3, "split");
    // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
    nfv_value *nfv_v_5 = nfv_string(ctx, " ", 1);
    // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
    nfv_value * nfv_args_6[] = { nfv_v_5 };
    // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_4, nfv_args_6, 1, NULL, 0);
    // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
    nfv_value *nfv_v_8 = nfv_iter(ctx, nfv_v_7);
    // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
    while (1) {
        // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
        nfv_value *nfv_v_9 = nfv_next(ctx, nfv_v_8);
        // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
        if (nfv_v_9 == NULL) break;
        // src: HumanEval_117__r7__reference.py:3 | for word in s.split(' '):
        nfv_scope_set(ctx, scope, "word", nfv_v_9);
        // src: HumanEval_117__r7__reference.py:4 | if word != '':
        nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "word");
        // src: HumanEval_117__r7__reference.py:4 | if word != '':
        int nfv_truth_11 = 1;
        // src: HumanEval_117__r7__reference.py:4 | if word != '':
        if (nfv_truth_11) {
            // src: HumanEval_117__r7__reference.py:4 | if word != '':
            nfv_value *nfv_v_12 = nfv_string(ctx, "", 0);
            // src: HumanEval_117__r7__reference.py:4 | if word != '':
            nfv_value *nfv_v_13 = nfv_ne(ctx, nfv_v_10, nfv_v_12);
            // src: HumanEval_117__r7__reference.py:4 | if word != '':
            nfv_truth_11 = nfv_truth(ctx, nfv_v_13);
            // src: HumanEval_117__r7__reference.py:4 | if word != '':
            nfv_v_10 = nfv_v_12;
        }
        // src: HumanEval_117__r7__reference.py:4 | if word != '':
        if (nfv_truth_11) {
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "list");
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "filter");
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            const char * nfv_args_21[] = { "ch" };
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value *nfv_v_22 = nfv_function(ctx, nfv_lambda_17, scope, nfv_args_21, 1);
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "word");
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value * nfv_args_24[] = { nfv_v_22, nfv_v_23 };
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_16, nfv_args_24, 2, NULL, 0);
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value * nfv_args_26[] = { nfv_v_25 };
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_15, nfv_args_26, 1, NULL, 0);
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value * nfv_args_28[] = { nfv_v_27 };
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_14, nfv_args_28, 1, NULL, 0);
            // src: HumanEval_117__r7__reference.py:5 | c_cnt = len(list(filter(lambda ch: ch not in 'aeiouAEIOU', word)))
            nfv_scope_set(ctx, scope, "c_cnt", nfv_v_29);
            // src: HumanEval_117__r7__reference.py:6 | if c_cnt == n:
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "c_cnt");
            // src: HumanEval_117__r7__reference.py:6 | if c_cnt == n:
            int nfv_truth_31 = 1;
            // src: HumanEval_117__r7__reference.py:6 | if c_cnt == n:
            if (nfv_truth_31) {
                // src: HumanEval_117__r7__reference.py:6 | if c_cnt == n:
                nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "n");
                // src: HumanEval_117__r7__reference.py:6 | if c_cnt == n:
                nfv_value *nfv_v_33 = nfv_eq(ctx, nfv_v_30, nfv_v_32);
                // src: HumanEval_117__r7__reference.py:6 | if c_cnt == n:
                nfv_truth_31 = nfv_truth(ctx, nfv_v_33);
                // src: HumanEval_117__r7__reference.py:6 | if c_cnt == n:
                nfv_v_30 = nfv_v_32;
            }
            // src: HumanEval_117__r7__reference.py:6 | if c_cnt == n:
            if (nfv_truth_31) {
                // src: HumanEval_117__r7__reference.py:7 | ans.append(word)
                nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "ans");
                // src: HumanEval_117__r7__reference.py:7 | ans.append(word)
                nfv_value *nfv_v_35 = nfv_getattr(ctx, nfv_v_34, "append");
                // src: HumanEval_117__r7__reference.py:7 | ans.append(word)
                nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "word");
                // src: HumanEval_117__r7__reference.py:7 | ans.append(word)
                nfv_value * nfv_args_37[] = { nfv_v_36 };
                // src: HumanEval_117__r7__reference.py:7 | ans.append(word)
                nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_35, nfv_args_37, 1, NULL, 0);
            }
        }
    }
    // src: HumanEval_117__r7__reference.py:8 | return ans
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_117__r7__reference.py:8 | return ans
    return nfv_v_39;
    return nfv_none(ctx);
}

nfv_value *select_words(nfv_context *ctx, nfv_value *input_s, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "select_words");
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    const char * nfv_args_40[] = { "s", "n" };
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_value *nfv_v_41 = nfv_function(ctx, nfv_select_words_1, scope, nfv_args_40, 2);
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_scope_set(ctx, scope, "select_words", nfv_v_41);
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "select_words");
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_value * nfv_args_43[] = { input_s, input_n };
    // src: HumanEval_117__r7__reference.py:1 | def select_words(s, n):
    nfv_value *nfv_v_44 = nfv_call(ctx, nfv_v_42, nfv_args_43, 2, NULL, 0);
    return nfv_v_44;
}
