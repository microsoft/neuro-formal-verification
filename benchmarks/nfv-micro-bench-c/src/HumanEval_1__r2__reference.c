// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_separate_paren_groups_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_separate_paren_groups_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_declare(ctx, scope, "cnt");
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_declare(ctx, scope, "group");
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_declare(ctx, scope, "paren_string");
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_declare(ctx, scope, "results");
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_set(ctx, scope, "paren_string", argv[0]);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_value *nfv_v_3 = nfv_string(ctx, "", 0);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_value *nfv_v_4 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_value * nfv_args_5[] = { nfv_v_2, nfv_v_3, nfv_v_4 };
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_value *nfv_v_6 = nfv_tuple(ctx, nfv_args_5, 3);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_unpack_check(ctx, nfv_v_6, 3);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_6, 0);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_value *nfv_v_8 = nfv_unpack_get(ctx, nfv_v_6, 1);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_value *nfv_v_9 = nfv_unpack_get(ctx, nfv_v_6, 2);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_scope_set(ctx, scope, "cnt", nfv_v_7);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_scope_set(ctx, scope, "group", nfv_v_8);
    // src: HumanEval_1__r2__reference.py:4 | cnt, group, results = (0, '', [])
    nfv_scope_set(ctx, scope, "results", nfv_v_9);
    // src: HumanEval_1__r2__reference.py:5 | for ch in paren_string:
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "paren_string");
    // src: HumanEval_1__r2__reference.py:5 | for ch in paren_string:
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_10);
    // src: HumanEval_1__r2__reference.py:5 | for ch in paren_string:
    while (1) {
        // src: HumanEval_1__r2__reference.py:5 | for ch in paren_string:
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        // src: HumanEval_1__r2__reference.py:5 | for ch in paren_string:
        if (nfv_v_12 == NULL) break;
        // src: HumanEval_1__r2__reference.py:5 | for ch in paren_string:
        nfv_scope_set(ctx, scope, "ch", nfv_v_12);
        // src: HumanEval_1__r2__reference.py:6 | if ch == '(':
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_1__r2__reference.py:6 | if ch == '(':
        int nfv_truth_14 = 1;
        // src: HumanEval_1__r2__reference.py:6 | if ch == '(':
        if (nfv_truth_14) {
            // src: HumanEval_1__r2__reference.py:6 | if ch == '(':
            nfv_value *nfv_v_15 = nfv_string(ctx, "(", 1);
            // src: HumanEval_1__r2__reference.py:6 | if ch == '(':
            nfv_value *nfv_v_16 = nfv_eq(ctx, nfv_v_13, nfv_v_15);
            // src: HumanEval_1__r2__reference.py:6 | if ch == '(':
            nfv_truth_14 = nfv_truth(ctx, nfv_v_16);
            // src: HumanEval_1__r2__reference.py:6 | if ch == '(':
            nfv_v_13 = nfv_v_15;
        }
        // src: HumanEval_1__r2__reference.py:6 | if ch == '(':
        if (nfv_truth_14) {
            // src: HumanEval_1__r2__reference.py:7 | cnt += 1
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "cnt");
            // src: HumanEval_1__r2__reference.py:7 | cnt += 1
            nfv_value *nfv_v_18 = nfv_integer(ctx, "1");
            // src: HumanEval_1__r2__reference.py:7 | cnt += 1
            nfv_value *nfv_v_19 = nfv_iadd(ctx, nfv_v_17, nfv_v_18);
            // src: HumanEval_1__r2__reference.py:7 | cnt += 1
            nfv_scope_set(ctx, scope, "cnt", nfv_v_19);
        }
        // src: HumanEval_1__r2__reference.py:8 | if ch == ')':
        nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_1__r2__reference.py:8 | if ch == ')':
        int nfv_truth_21 = 1;
        // src: HumanEval_1__r2__reference.py:8 | if ch == ')':
        if (nfv_truth_21) {
            // src: HumanEval_1__r2__reference.py:8 | if ch == ')':
            nfv_value *nfv_v_22 = nfv_string(ctx, ")", 1);
            // src: HumanEval_1__r2__reference.py:8 | if ch == ')':
            nfv_value *nfv_v_23 = nfv_eq(ctx, nfv_v_20, nfv_v_22);
            // src: HumanEval_1__r2__reference.py:8 | if ch == ')':
            nfv_truth_21 = nfv_truth(ctx, nfv_v_23);
            // src: HumanEval_1__r2__reference.py:8 | if ch == ')':
            nfv_v_20 = nfv_v_22;
        }
        // src: HumanEval_1__r2__reference.py:8 | if ch == ')':
        if (nfv_truth_21) {
            // src: HumanEval_1__r2__reference.py:9 | cnt -= 1
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "cnt");
            // src: HumanEval_1__r2__reference.py:9 | cnt -= 1
            nfv_value *nfv_v_25 = nfv_integer(ctx, "1");
            // src: HumanEval_1__r2__reference.py:9 | cnt -= 1
            nfv_value *nfv_v_26 = nfv_isub(ctx, nfv_v_24, nfv_v_25);
            // src: HumanEval_1__r2__reference.py:9 | cnt -= 1
            nfv_scope_set(ctx, scope, "cnt", nfv_v_26);
        }
        // src: HumanEval_1__r2__reference.py:10 | if ch != ' ':
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_1__r2__reference.py:10 | if ch != ' ':
        int nfv_truth_28 = 1;
        // src: HumanEval_1__r2__reference.py:10 | if ch != ' ':
        if (nfv_truth_28) {
            // src: HumanEval_1__r2__reference.py:10 | if ch != ' ':
            nfv_value *nfv_v_29 = nfv_string(ctx, " ", 1);
            // src: HumanEval_1__r2__reference.py:10 | if ch != ' ':
            nfv_value *nfv_v_30 = nfv_ne(ctx, nfv_v_27, nfv_v_29);
            // src: HumanEval_1__r2__reference.py:10 | if ch != ' ':
            nfv_truth_28 = nfv_truth(ctx, nfv_v_30);
            // src: HumanEval_1__r2__reference.py:10 | if ch != ' ':
            nfv_v_27 = nfv_v_29;
        }
        // src: HumanEval_1__r2__reference.py:10 | if ch != ' ':
        if (nfv_truth_28) {
            // src: HumanEval_1__r2__reference.py:11 | group += ch
            nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "group");
            // src: HumanEval_1__r2__reference.py:11 | group += ch
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_1__r2__reference.py:11 | group += ch
            nfv_value *nfv_v_33 = nfv_iadd(ctx, nfv_v_31, nfv_v_32);
            // src: HumanEval_1__r2__reference.py:11 | group += ch
            nfv_scope_set(ctx, scope, "group", nfv_v_33);
        }
        // src: HumanEval_1__r2__reference.py:12 | if cnt == 0:
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "cnt");
        // src: HumanEval_1__r2__reference.py:12 | if cnt == 0:
        int nfv_truth_35 = 1;
        // src: HumanEval_1__r2__reference.py:12 | if cnt == 0:
        if (nfv_truth_35) {
            // src: HumanEval_1__r2__reference.py:12 | if cnt == 0:
            nfv_value *nfv_v_36 = nfv_integer(ctx, "0");
            // src: HumanEval_1__r2__reference.py:12 | if cnt == 0:
            nfv_value *nfv_v_37 = nfv_eq(ctx, nfv_v_34, nfv_v_36);
            // src: HumanEval_1__r2__reference.py:12 | if cnt == 0:
            nfv_truth_35 = nfv_truth(ctx, nfv_v_37);
            // src: HumanEval_1__r2__reference.py:12 | if cnt == 0:
            nfv_v_34 = nfv_v_36;
        }
        // src: HumanEval_1__r2__reference.py:12 | if cnt == 0:
        if (nfv_truth_35) {
            // src: HumanEval_1__r2__reference.py:13 | if group != '':
            nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "group");
            // src: HumanEval_1__r2__reference.py:13 | if group != '':
            int nfv_truth_39 = 1;
            // src: HumanEval_1__r2__reference.py:13 | if group != '':
            if (nfv_truth_39) {
                // src: HumanEval_1__r2__reference.py:13 | if group != '':
                nfv_value *nfv_v_40 = nfv_string(ctx, "", 0);
                // src: HumanEval_1__r2__reference.py:13 | if group != '':
                nfv_value *nfv_v_41 = nfv_ne(ctx, nfv_v_38, nfv_v_40);
                // src: HumanEval_1__r2__reference.py:13 | if group != '':
                nfv_truth_39 = nfv_truth(ctx, nfv_v_41);
                // src: HumanEval_1__r2__reference.py:13 | if group != '':
                nfv_v_38 = nfv_v_40;
            }
            // src: HumanEval_1__r2__reference.py:13 | if group != '':
            if (nfv_truth_39) {
                // src: HumanEval_1__r2__reference.py:14 | results.append(group)
                nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "results");
                // src: HumanEval_1__r2__reference.py:14 | results.append(group)
                nfv_value *nfv_v_43 = nfv_getattr(ctx, nfv_v_42, "append");
                // src: HumanEval_1__r2__reference.py:14 | results.append(group)
                nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "group");
                // src: HumanEval_1__r2__reference.py:14 | results.append(group)
                nfv_value * nfv_args_45[] = { nfv_v_44 };
                // src: HumanEval_1__r2__reference.py:14 | results.append(group)
                nfv_value *nfv_v_46 = nfv_call(ctx, nfv_v_43, nfv_args_45, 1, NULL, 0);
            }
            // src: HumanEval_1__r2__reference.py:15 | group = ''
            nfv_value *nfv_v_47 = nfv_string(ctx, "", 0);
            // src: HumanEval_1__r2__reference.py:15 | group = ''
            nfv_scope_set(ctx, scope, "group", nfv_v_47);
        }
    }
    // src: HumanEval_1__r2__reference.py:16 | return results
    nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "results");
    // src: HumanEval_1__r2__reference.py:16 | return results
    return nfv_v_48;
    return nfv_none(ctx);
}

nfv_value *separate_paren_groups(nfv_context *ctx, nfv_value *input_paren_string) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "separate_paren_groups");
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    const char * nfv_args_49[] = { "paren_string" };
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_value *nfv_v_50 = nfv_function(ctx, nfv_separate_paren_groups_1, scope, nfv_args_49, 1);
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_set(ctx, scope, "separate_paren_groups", nfv_v_50);
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "separate_paren_groups");
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_value * nfv_args_52[] = { input_paren_string };
    // src: HumanEval_1__r2__reference.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_value *nfv_v_53 = nfv_call(ctx, nfv_v_51, nfv_args_52, 1, NULL, 0);
    return nfv_v_53;
}
