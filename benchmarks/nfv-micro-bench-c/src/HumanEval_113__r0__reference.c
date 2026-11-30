// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_odd_count_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_14(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_14(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "int");
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_value *nfv_v_19 = nfv_integer(ctx, "2");
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_value *nfv_v_20 = nfv_mod(ctx, nfv_v_18, nfv_v_19);
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_value *nfv_v_21 = NULL;
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_value *nfv_v_22 = nfv_integer(ctx, "1");
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    nfv_v_21 = nfv_eq(ctx, nfv_v_20, nfv_v_22);
    // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
    return nfv_v_21;
}

static nfv_value *nfv_odd_count_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "odd_cnt");
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "template");
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_113__r0__reference.py:2 | ans, template = ([], 'the number of odd elements in the string i of the input.')
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_113__r0__reference.py:2 | ans, template = ([], 'the number of odd elements in the string i of the input.')
    nfv_value *nfv_v_3 = nfv_string(ctx, "the number of odd elements in the string i of the input.", 56);
    // src: HumanEval_113__r0__reference.py:2 | ans, template = ([], 'the number of odd elements in the string i of the input.')
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_113__r0__reference.py:2 | ans, template = ([], 'the number of odd elements in the string i of the input.')
    nfv_value *nfv_v_5 = nfv_tuple(ctx, nfv_args_4, 2);
    // src: HumanEval_113__r0__reference.py:2 | ans, template = ([], 'the number of odd elements in the string i of the input.')
    nfv_unpack_check(ctx, nfv_v_5, 2);
    // src: HumanEval_113__r0__reference.py:2 | ans, template = ([], 'the number of odd elements in the string i of the input.')
    nfv_value *nfv_v_6 = nfv_unpack_get(ctx, nfv_v_5, 0);
    // src: HumanEval_113__r0__reference.py:2 | ans, template = ([], 'the number of odd elements in the string i of the input.')
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_5, 1);
    // src: HumanEval_113__r0__reference.py:2 | ans, template = ([], 'the number of odd elements in the string i of the input.')
    nfv_scope_set(ctx, scope, "ans", nfv_v_6);
    // src: HumanEval_113__r0__reference.py:2 | ans, template = ([], 'the number of odd elements in the string i of the input.')
    nfv_scope_set(ctx, scope, "template", nfv_v_7);
    // src: HumanEval_113__r0__reference.py:3 | for s in lst:
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_113__r0__reference.py:3 | for s in lst:
    nfv_value *nfv_v_9 = nfv_iter(ctx, nfv_v_8);
    // src: HumanEval_113__r0__reference.py:3 | for s in lst:
    while (1) {
        // src: HumanEval_113__r0__reference.py:3 | for s in lst:
        nfv_value *nfv_v_10 = nfv_next(ctx, nfv_v_9);
        // src: HumanEval_113__r0__reference.py:3 | for s in lst:
        if (nfv_v_10 == NULL) break;
        // src: HumanEval_113__r0__reference.py:3 | for s in lst:
        nfv_scope_set(ctx, scope, "s", nfv_v_10);
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "list");
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "filter");
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        const char * nfv_args_23[] = { "ch" };
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value *nfv_v_24 = nfv_function(ctx, nfv_lambda_14, scope, nfv_args_23, 1);
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value * nfv_args_26[] = { nfv_v_24, nfv_v_25 };
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_13, nfv_args_26, 2, NULL, 0);
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value * nfv_args_28[] = { nfv_v_27 };
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_12, nfv_args_28, 1, NULL, 0);
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value * nfv_args_30[] = { nfv_v_29 };
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_11, nfv_args_30, 1, NULL, 0);
        // src: HumanEval_113__r0__reference.py:4 | odd_cnt = len(list(filter(lambda ch: int(ch) % 2 == 1, s)))
        nfv_scope_set(ctx, scope, "odd_cnt", nfv_v_31);
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "ans");
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_33 = nfv_getattr(ctx, nfv_v_32, "append");
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "template");
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_35 = nfv_getattr(ctx, nfv_v_34, "replace");
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_36 = nfv_string(ctx, "i", 1);
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "odd_cnt");
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value * nfv_args_39[] = { nfv_v_38 };
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_37, nfv_args_39, 1, NULL, 0);
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value * nfv_args_41[] = { nfv_v_36, nfv_v_40 };
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_42 = nfv_call(ctx, nfv_v_35, nfv_args_41, 2, NULL, 0);
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value * nfv_args_43[] = { nfv_v_42 };
        // src: HumanEval_113__r0__reference.py:5 | ans.append(template.replace('i', str(odd_cnt)))
        nfv_value *nfv_v_44 = nfv_call(ctx, nfv_v_33, nfv_args_43, 1, NULL, 0);
    }
    // src: HumanEval_113__r0__reference.py:6 | return ans
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "ans");
    // src: HumanEval_113__r0__reference.py:6 | return ans
    return nfv_v_45;
    return nfv_none(ctx);
}

nfv_value *odd_count(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "odd_count");
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    const char * nfv_args_46[] = { "lst" };
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_value *nfv_v_47 = nfv_function(ctx, nfv_odd_count_1, scope, nfv_args_46, 1);
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_scope_set(ctx, scope, "odd_count", nfv_v_47);
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "odd_count");
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_value * nfv_args_49[] = { input_lst };
    // src: HumanEval_113__r0__reference.py:1 | def odd_count(lst):
    nfv_value *nfv_v_50 = nfv_call(ctx, nfv_v_48, nfv_args_49, 1, NULL, 0);
    return nfv_v_50;
}
