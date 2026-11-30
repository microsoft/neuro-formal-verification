// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_parse_nested_parens_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_count_depth_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_count_depth_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_6__r1__reference.py:5 | def count_depth(s: str) -> int:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_6__r1__reference.py:5 | def count_depth(s: str) -> int:
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_6__r1__reference.py:5 | def count_depth(s: str) -> int:
    nfv_scope_declare(ctx, scope, "cnt");
    // src: HumanEval_6__r1__reference.py:5 | def count_depth(s: str) -> int:
    nfv_scope_declare(ctx, scope, "max_depth");
    // src: HumanEval_6__r1__reference.py:5 | def count_depth(s: str) -> int:
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_6__r1__reference.py:5 | def count_depth(s: str) -> int:
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_6__r1__reference.py:6 | max_depth, cnt = (0, 0)
    nfv_value *nfv_v_3 = nfv_integer(ctx, "0");
    // src: HumanEval_6__r1__reference.py:6 | max_depth, cnt = (0, 0)
    nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
    // src: HumanEval_6__r1__reference.py:6 | max_depth, cnt = (0, 0)
    nfv_value * nfv_args_5[] = { nfv_v_3, nfv_v_4 };
    // src: HumanEval_6__r1__reference.py:6 | max_depth, cnt = (0, 0)
    nfv_value *nfv_v_6 = nfv_tuple(ctx, nfv_args_5, 2);
    // src: HumanEval_6__r1__reference.py:6 | max_depth, cnt = (0, 0)
    nfv_unpack_check(ctx, nfv_v_6, 2);
    // src: HumanEval_6__r1__reference.py:6 | max_depth, cnt = (0, 0)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_6, 0);
    // src: HumanEval_6__r1__reference.py:6 | max_depth, cnt = (0, 0)
    nfv_value *nfv_v_8 = nfv_unpack_get(ctx, nfv_v_6, 1);
    // src: HumanEval_6__r1__reference.py:6 | max_depth, cnt = (0, 0)
    nfv_scope_set(ctx, scope, "max_depth", nfv_v_7);
    // src: HumanEval_6__r1__reference.py:6 | max_depth, cnt = (0, 0)
    nfv_scope_set(ctx, scope, "cnt", nfv_v_8);
    // src: HumanEval_6__r1__reference.py:7 | for ch in s:
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_6__r1__reference.py:7 | for ch in s:
    nfv_value *nfv_v_10 = nfv_iter(ctx, nfv_v_9);
    // src: HumanEval_6__r1__reference.py:7 | for ch in s:
    while (1) {
        // src: HumanEval_6__r1__reference.py:7 | for ch in s:
        nfv_value *nfv_v_11 = nfv_next(ctx, nfv_v_10);
        // src: HumanEval_6__r1__reference.py:7 | for ch in s:
        if (nfv_v_11 == NULL) break;
        // src: HumanEval_6__r1__reference.py:7 | for ch in s:
        nfv_scope_set(ctx, scope, "ch", nfv_v_11);
        // src: HumanEval_6__r1__reference.py:8 | if ch == '(':
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_6__r1__reference.py:8 | if ch == '(':
        int nfv_truth_13 = 1;
        // src: HumanEval_6__r1__reference.py:8 | if ch == '(':
        if (nfv_truth_13) {
            // src: HumanEval_6__r1__reference.py:8 | if ch == '(':
            nfv_value *nfv_v_14 = nfv_string(ctx, "(", 1);
            // src: HumanEval_6__r1__reference.py:8 | if ch == '(':
            nfv_value *nfv_v_15 = nfv_eq(ctx, nfv_v_12, nfv_v_14);
            // src: HumanEval_6__r1__reference.py:8 | if ch == '(':
            nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
            // src: HumanEval_6__r1__reference.py:8 | if ch == '(':
            nfv_v_12 = nfv_v_14;
        }
        // src: HumanEval_6__r1__reference.py:8 | if ch == '(':
        if (nfv_truth_13) {
            // src: HumanEval_6__r1__reference.py:9 | cnt += 1
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "cnt");
            // src: HumanEval_6__r1__reference.py:9 | cnt += 1
            nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
            // src: HumanEval_6__r1__reference.py:9 | cnt += 1
            nfv_value *nfv_v_18 = nfv_iadd(ctx, nfv_v_16, nfv_v_17);
            // src: HumanEval_6__r1__reference.py:9 | cnt += 1
            nfv_scope_set(ctx, scope, "cnt", nfv_v_18);
        }
        // src: HumanEval_6__r1__reference.py:10 | if ch == ')':
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_6__r1__reference.py:10 | if ch == ')':
        int nfv_truth_20 = 1;
        // src: HumanEval_6__r1__reference.py:10 | if ch == ')':
        if (nfv_truth_20) {
            // src: HumanEval_6__r1__reference.py:10 | if ch == ')':
            nfv_value *nfv_v_21 = nfv_string(ctx, ")", 1);
            // src: HumanEval_6__r1__reference.py:10 | if ch == ')':
            nfv_value *nfv_v_22 = nfv_eq(ctx, nfv_v_19, nfv_v_21);
            // src: HumanEval_6__r1__reference.py:10 | if ch == ')':
            nfv_truth_20 = nfv_truth(ctx, nfv_v_22);
            // src: HumanEval_6__r1__reference.py:10 | if ch == ')':
            nfv_v_19 = nfv_v_21;
        }
        // src: HumanEval_6__r1__reference.py:10 | if ch == ')':
        if (nfv_truth_20) {
            // src: HumanEval_6__r1__reference.py:11 | cnt -= 1
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "cnt");
            // src: HumanEval_6__r1__reference.py:11 | cnt -= 1
            nfv_value *nfv_v_24 = nfv_integer(ctx, "1");
            // src: HumanEval_6__r1__reference.py:11 | cnt -= 1
            nfv_value *nfv_v_25 = nfv_isub(ctx, nfv_v_23, nfv_v_24);
            // src: HumanEval_6__r1__reference.py:11 | cnt -= 1
            nfv_scope_set(ctx, scope, "cnt", nfv_v_25);
        }
        // src: HumanEval_6__r1__reference.py:12 | max_depth = max(max_depth, cnt)
        nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "max");
        // src: HumanEval_6__r1__reference.py:12 | max_depth = max(max_depth, cnt)
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "max_depth");
        // src: HumanEval_6__r1__reference.py:12 | max_depth = max(max_depth, cnt)
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "cnt");
        // src: HumanEval_6__r1__reference.py:12 | max_depth = max(max_depth, cnt)
        nfv_value * nfv_args_29[] = { nfv_v_27, nfv_v_28 };
        // src: HumanEval_6__r1__reference.py:12 | max_depth = max(max_depth, cnt)
        nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_26, nfv_args_29, 2, NULL, 0);
        // src: HumanEval_6__r1__reference.py:12 | max_depth = max(max_depth, cnt)
        nfv_scope_set(ctx, scope, "max_depth", nfv_v_30);
    }
    // src: HumanEval_6__r1__reference.py:13 | return max_depth
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "max_depth");
    // src: HumanEval_6__r1__reference.py:13 | return max_depth
    return nfv_v_31;
    return nfv_none(ctx);
}

static nfv_value *nfv_parse_nested_parens_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "count_depth");
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "paren_string");
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_set(ctx, scope, "paren_string", argv[0]);
    // src: HumanEval_6__r1__reference.py:5 | def count_depth(s: str) -> int:
    const char * nfv_args_32[] = { "s" };
    // src: HumanEval_6__r1__reference.py:5 | def count_depth(s: str) -> int:
    nfv_value *nfv_v_33 = nfv_function(ctx, nfv_count_depth_2, scope, nfv_args_32, 1);
    // src: HumanEval_6__r1__reference.py:5 | def count_depth(s: str) -> int:
    nfv_scope_set(ctx, scope, "count_depth", nfv_v_33);
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "paren_string");
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    nfv_value *nfv_v_35 = nfv_getattr(ctx, nfv_v_34, "split");
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    nfv_value *nfv_v_36 = nfv_string(ctx, " ", 1);
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    nfv_value * nfv_args_37[] = { nfv_v_36 };
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_35, nfv_args_37, 1, NULL, 0);
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    nfv_scope *nfv_scope_39 = nfv_scope_child(ctx, scope);
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    nfv_scope_declare(ctx, nfv_scope_39, "s");
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    nfv_value *nfv_v_40 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    nfv_value *nfv_v_41 = nfv_iter(ctx, nfv_v_38);
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    while (1) {
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        nfv_value *nfv_v_42 = nfv_next(ctx, nfv_v_41);
        if (nfv_v_42 == NULL) break;
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        nfv_scope_set(ctx, nfv_scope_39, "s", nfv_v_42);
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, nfv_scope_39, "s");
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        int nfv_truth_44 = 1;
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        if (nfv_truth_44) {
            // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
            nfv_value *nfv_v_45 = nfv_string(ctx, "", 0);
            // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
            nfv_value *nfv_v_46 = nfv_ne(ctx, nfv_v_43, nfv_v_45);
            // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
            nfv_truth_44 = nfv_truth(ctx, nfv_v_46);
            // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
            nfv_v_43 = nfv_v_45;
        }
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        if (!nfv_truth_44) continue;
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        nfv_value *nfv_v_47 = nfv_scope_get(ctx, nfv_scope_39, "count_depth");
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        nfv_value *nfv_v_48 = nfv_scope_get(ctx, nfv_scope_39, "s");
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        nfv_value * nfv_args_49[] = { nfv_v_48 };
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        nfv_value *nfv_v_50 = nfv_call(ctx, nfv_v_47, nfv_args_49, 1, NULL, 0);
        // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
        nfv_list_append(ctx, nfv_v_40, nfv_v_50);
    }
    // src: HumanEval_6__r1__reference.py:14 | return [count_depth(s) for s in paren_string.split(' ') if s != '']
    return nfv_v_40;
    return nfv_none(ctx);
}

nfv_value *parse_nested_parens(nfv_context *ctx, nfv_value *input_paren_string) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "parse_nested_parens");
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    const char * nfv_args_51[] = { "paren_string" };
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_value *nfv_v_52 = nfv_function(ctx, nfv_parse_nested_parens_1, scope, nfv_args_51, 1);
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_scope_set(ctx, scope, "parse_nested_parens", nfv_v_52);
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "parse_nested_parens");
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_value * nfv_args_54[] = { input_paren_string };
    // src: HumanEval_6__r1__reference.py:3 | def parse_nested_parens(paren_string: str) -> List[int]:
    nfv_value *nfv_v_55 = nfv_call(ctx, nfv_v_53, nfv_args_54, 1, NULL, 0);
    return nfv_v_55;
}
