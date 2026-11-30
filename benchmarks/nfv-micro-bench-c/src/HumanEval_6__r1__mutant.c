// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_parse_nested_parens_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_parse_nested_parens_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "depth");
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "group");
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "max_depth");
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "max_depths");
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "p");
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "paren_string");
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_set(ctx, scope, "paren_string", argv[0]);
    // src: HumanEval_6__r1__mutant.py:4 | max_depths = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_6__r1__mutant.py:4 | max_depths = []
    nfv_scope_set(ctx, scope, "max_depths", nfv_v_2);
    // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "paren_string");
    // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
    nfv_value *nfv_v_4 = nfv_getattr(ctx, nfv_v_3, "split");
    // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
    nfv_value *nfv_v_5 = nfv_string(ctx, " ", 1);
    // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
    nfv_value * nfv_args_6[] = { nfv_v_5 };
    // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_4, nfv_args_6, 1, NULL, 0);
    // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
    nfv_value *nfv_v_8 = nfv_iter(ctx, nfv_v_7);
    // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
    while (1) {
        // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
        nfv_value *nfv_v_9 = nfv_next(ctx, nfv_v_8);
        // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
        if (nfv_v_9 == NULL) break;
        // src: HumanEval_6__r1__mutant.py:5 | for group in paren_string.split(' '):
        nfv_scope_set(ctx, scope, "group", nfv_v_9);
        // src: HumanEval_6__r1__mutant.py:6 | max_depth = 0
        nfv_value *nfv_v_10 = nfv_integer(ctx, "0");
        // src: HumanEval_6__r1__mutant.py:6 | max_depth = 0
        nfv_scope_set(ctx, scope, "max_depth", nfv_v_10);
        // src: HumanEval_6__r1__mutant.py:7 | depth = 0
        nfv_value *nfv_v_11 = nfv_integer(ctx, "0");
        // src: HumanEval_6__r1__mutant.py:7 | depth = 0
        nfv_scope_set(ctx, scope, "depth", nfv_v_11);
        // src: HumanEval_6__r1__mutant.py:8 | for p in group:
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "group");
        // src: HumanEval_6__r1__mutant.py:8 | for p in group:
        nfv_value *nfv_v_13 = nfv_iter(ctx, nfv_v_12);
        // src: HumanEval_6__r1__mutant.py:8 | for p in group:
        while (1) {
            // src: HumanEval_6__r1__mutant.py:8 | for p in group:
            nfv_value *nfv_v_14 = nfv_next(ctx, nfv_v_13);
            // src: HumanEval_6__r1__mutant.py:8 | for p in group:
            if (nfv_v_14 == NULL) break;
            // src: HumanEval_6__r1__mutant.py:8 | for p in group:
            nfv_scope_set(ctx, scope, "p", nfv_v_14);
            // src: HumanEval_6__r1__mutant.py:9 | if p == '(':
            nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "p");
            // src: HumanEval_6__r1__mutant.py:9 | if p == '(':
            int nfv_truth_16 = 1;
            // src: HumanEval_6__r1__mutant.py:9 | if p == '(':
            if (nfv_truth_16) {
                // src: HumanEval_6__r1__mutant.py:9 | if p == '(':
                nfv_value *nfv_v_17 = nfv_string(ctx, "(", 1);
                // src: HumanEval_6__r1__mutant.py:9 | if p == '(':
                nfv_value *nfv_v_18 = nfv_eq(ctx, nfv_v_15, nfv_v_17);
                // src: HumanEval_6__r1__mutant.py:9 | if p == '(':
                nfv_truth_16 = nfv_truth(ctx, nfv_v_18);
                // src: HumanEval_6__r1__mutant.py:9 | if p == '(':
                nfv_v_15 = nfv_v_17;
            }
            // src: HumanEval_6__r1__mutant.py:9 | if p == '(':
            if (nfv_truth_16) {
                // src: HumanEval_6__r1__mutant.py:10 | depth += 1
                nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "depth");
                // src: HumanEval_6__r1__mutant.py:10 | depth += 1
                nfv_value *nfv_v_20 = nfv_integer(ctx, "1");
                // src: HumanEval_6__r1__mutant.py:10 | depth += 1
                nfv_value *nfv_v_21 = nfv_iadd(ctx, nfv_v_19, nfv_v_20);
                // src: HumanEval_6__r1__mutant.py:10 | depth += 1
                nfv_scope_set(ctx, scope, "depth", nfv_v_21);
                // src: HumanEval_6__r1__mutant.py:11 | if depth > max_depth:
                nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "depth");
                // src: HumanEval_6__r1__mutant.py:11 | if depth > max_depth:
                int nfv_truth_23 = 1;
                // src: HumanEval_6__r1__mutant.py:11 | if depth > max_depth:
                if (nfv_truth_23) {
                    // src: HumanEval_6__r1__mutant.py:11 | if depth > max_depth:
                    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "max_depth");
                    // src: HumanEval_6__r1__mutant.py:11 | if depth > max_depth:
                    nfv_value *nfv_v_25 = nfv_gt(ctx, nfv_v_22, nfv_v_24);
                    // src: HumanEval_6__r1__mutant.py:11 | if depth > max_depth:
                    nfv_truth_23 = nfv_truth(ctx, nfv_v_25);
                    // src: HumanEval_6__r1__mutant.py:11 | if depth > max_depth:
                    nfv_v_22 = nfv_v_24;
                }
                // src: HumanEval_6__r1__mutant.py:11 | if depth > max_depth:
                if (nfv_truth_23) {
                    // src: HumanEval_6__r1__mutant.py:12 | max_depth = depth
                    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "depth");
                    // src: HumanEval_6__r1__mutant.py:12 | max_depth = depth
                    nfv_scope_set(ctx, scope, "max_depth", nfv_v_26);
                }
            } else {
                // src: HumanEval_6__r1__mutant.py:13 | elif p == ')':
                nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "p");
                // src: HumanEval_6__r1__mutant.py:13 | elif p == ')':
                int nfv_truth_28 = 1;
                // src: HumanEval_6__r1__mutant.py:13 | elif p == ')':
                if (nfv_truth_28) {
                    // src: HumanEval_6__r1__mutant.py:13 | elif p == ')':
                    nfv_value *nfv_v_29 = nfv_string(ctx, ")", 1);
                    // src: HumanEval_6__r1__mutant.py:13 | elif p == ')':
                    nfv_value *nfv_v_30 = nfv_eq(ctx, nfv_v_27, nfv_v_29);
                    // src: HumanEval_6__r1__mutant.py:13 | elif p == ')':
                    nfv_truth_28 = nfv_truth(ctx, nfv_v_30);
                    // src: HumanEval_6__r1__mutant.py:13 | elif p == ')':
                    nfv_v_27 = nfv_v_29;
                }
                // src: HumanEval_6__r1__mutant.py:13 | elif p == ')':
                if (nfv_truth_28) {
                    // src: HumanEval_6__r1__mutant.py:14 | depth -= 1
                    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "depth");
                    // src: HumanEval_6__r1__mutant.py:14 | depth -= 1
                    nfv_value *nfv_v_32 = nfv_integer(ctx, "1");
                    // src: HumanEval_6__r1__mutant.py:14 | depth -= 1
                    nfv_value *nfv_v_33 = nfv_isub(ctx, nfv_v_31, nfv_v_32);
                    // src: HumanEval_6__r1__mutant.py:14 | depth -= 1
                    nfv_scope_set(ctx, scope, "depth", nfv_v_33);
                }
            }
        }
        // src: HumanEval_6__r1__mutant.py:15 | max_depths.append(max_depth)
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "max_depths");
        // src: HumanEval_6__r1__mutant.py:15 | max_depths.append(max_depth)
        nfv_value *nfv_v_35 = nfv_getattr(ctx, nfv_v_34, "append");
        // src: HumanEval_6__r1__mutant.py:15 | max_depths.append(max_depth)
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "max_depth");
        // src: HumanEval_6__r1__mutant.py:15 | max_depths.append(max_depth)
        nfv_value * nfv_args_37[] = { nfv_v_36 };
        // src: HumanEval_6__r1__mutant.py:15 | max_depths.append(max_depth)
        nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_35, nfv_args_37, 1, NULL, 0);
    }
    // src: HumanEval_6__r1__mutant.py:16 | return max_depths
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "max_depths");
    // src: HumanEval_6__r1__mutant.py:16 | return max_depths
    return nfv_v_39;
    return nfv_none(ctx);
}

nfv_value *parse_nested_parens(nfv_context *ctx, nfv_value *input_paren_string) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "parse_nested_parens");
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    const char * nfv_args_40[] = { "paren_string" };
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_value *nfv_v_41 = nfv_function(ctx, nfv_parse_nested_parens_1, scope, nfv_args_40, 1);
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_set(ctx, scope, "parse_nested_parens", nfv_v_41);
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "parse_nested_parens");
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_value * nfv_args_43[] = { input_paren_string };
    // src: HumanEval_6__r1__mutant.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_value *nfv_v_44 = nfv_call(ctx, nfv_v_42, nfv_args_43, 1, NULL, 0);
    return nfv_v_44;
}
