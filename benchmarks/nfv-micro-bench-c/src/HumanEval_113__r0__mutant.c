// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_odd_count_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_odd_count_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "char");
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "count");
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "lst");
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "output");
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_scope_set(ctx, scope, "lst", argv[0]);
    // src: HumanEval_113__r0__mutant.py:2 | result = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_113__r0__mutant.py:2 | result = []
    nfv_scope_set(ctx, scope, "result", nfv_v_2);
    // src: HumanEval_113__r0__mutant.py:3 | for s in lst:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "lst");
    // src: HumanEval_113__r0__mutant.py:3 | for s in lst:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_113__r0__mutant.py:3 | for s in lst:
    while (1) {
        // src: HumanEval_113__r0__mutant.py:3 | for s in lst:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_113__r0__mutant.py:3 | for s in lst:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_113__r0__mutant.py:3 | for s in lst:
        nfv_scope_set(ctx, scope, "s", nfv_v_5);
        // src: HumanEval_113__r0__mutant.py:4 | count = 0
        nfv_value *nfv_v_6 = nfv_integer(ctx, "0");
        // src: HumanEval_113__r0__mutant.py:4 | count = 0
        nfv_scope_set(ctx, scope, "count", nfv_v_6);
        // src: HumanEval_113__r0__mutant.py:5 | for char in s:
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_113__r0__mutant.py:5 | for char in s:
        nfv_value *nfv_v_8 = nfv_iter(ctx, nfv_v_7);
        // src: HumanEval_113__r0__mutant.py:5 | for char in s:
        while (1) {
            // src: HumanEval_113__r0__mutant.py:5 | for char in s:
            nfv_value *nfv_v_9 = nfv_next(ctx, nfv_v_8);
            // src: HumanEval_113__r0__mutant.py:5 | for char in s:
            if (nfv_v_9 == NULL) break;
            // src: HumanEval_113__r0__mutant.py:5 | for char in s:
            nfv_scope_set(ctx, scope, "char", nfv_v_9);
            // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
            nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "char");
            // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
            nfv_value *nfv_v_11 = nfv_getattr(ctx, nfv_v_10, "isdigit");
            // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
            nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_11, NULL, 0, NULL, 0);
            // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
            int nfv_truth_13 = nfv_truth(ctx, nfv_v_12);
            // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
            int nfv_truth_14 = nfv_truth_13;
            // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
            if (nfv_truth_14) {
                // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "int");
                // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "char");
                // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                nfv_value * nfv_args_17[] = { nfv_v_16 };
                // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
                // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                nfv_value *nfv_v_19 = nfv_integer(ctx, "2");
                // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                nfv_value *nfv_v_20 = nfv_mod(ctx, nfv_v_18, nfv_v_19);
                // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                int nfv_truth_21 = 1;
                // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                if (nfv_truth_21) {
                    // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                    nfv_value *nfv_v_22 = nfv_integer(ctx, "1");
                    // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                    nfv_value *nfv_v_23 = nfv_eq(ctx, nfv_v_20, nfv_v_22);
                    // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                    nfv_truth_21 = nfv_truth(ctx, nfv_v_23);
                    // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                    nfv_v_20 = nfv_v_22;
                }
                // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
                nfv_truth_14 = nfv_truth_21;
            }
            // src: HumanEval_113__r0__mutant.py:6 | if char.isdigit() and int(char) % 2 == 1:
            if (nfv_truth_14) {
                // src: HumanEval_113__r0__mutant.py:7 | count += 1
                nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "count");
                // src: HumanEval_113__r0__mutant.py:7 | count += 1
                nfv_value *nfv_v_25 = nfv_integer(ctx, "1");
                // src: HumanEval_113__r0__mutant.py:7 | count += 1
                nfv_value *nfv_v_26 = nfv_iadd(ctx, nfv_v_24, nfv_v_25);
                // src: HumanEval_113__r0__mutant.py:7 | count += 1
                nfv_scope_set(ctx, scope, "count", nfv_v_26);
            }
        }
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_value *nfv_v_27 = nfv_string(ctx, "the number of odd elements in the string i of the input", 55);
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_value *nfv_v_28 = nfv_getattr(ctx, nfv_v_27, "replace");
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_value *nfv_v_29 = nfv_string(ctx, "i", 1);
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "count");
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_value * nfv_args_32[] = { nfv_v_31 };
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_value *nfv_v_33 = nfv_call(ctx, nfv_v_30, nfv_args_32, 1, NULL, 0);
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_value * nfv_args_34[] = { nfv_v_29, nfv_v_33 };
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_value *nfv_v_35 = nfv_call(ctx, nfv_v_28, nfv_args_34, 2, NULL, 0);
        // src: HumanEval_113__r0__mutant.py:8 | output = 'the number of odd elements in the string i of the input'.replace('i', str(count))
        nfv_scope_set(ctx, scope, "output", nfv_v_35);
        // src: HumanEval_113__r0__mutant.py:9 | result.append(output)
        nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "result");
        // src: HumanEval_113__r0__mutant.py:9 | result.append(output)
        nfv_value *nfv_v_37 = nfv_getattr(ctx, nfv_v_36, "append");
        // src: HumanEval_113__r0__mutant.py:9 | result.append(output)
        nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "output");
        // src: HumanEval_113__r0__mutant.py:9 | result.append(output)
        nfv_value * nfv_args_39[] = { nfv_v_38 };
        // src: HumanEval_113__r0__mutant.py:9 | result.append(output)
        nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_37, nfv_args_39, 1, NULL, 0);
    }
    // src: HumanEval_113__r0__mutant.py:10 | return result[:1]
    nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_113__r0__mutant.py:10 | return result[:1]
    nfv_value *nfv_v_42 = nfv_none(ctx);
    // src: HumanEval_113__r0__mutant.py:10 | return result[:1]
    nfv_value *nfv_v_43 = nfv_integer(ctx, "1");
    // src: HumanEval_113__r0__mutant.py:10 | return result[:1]
    nfv_value *nfv_v_44 = nfv_none(ctx);
    // src: HumanEval_113__r0__mutant.py:10 | return result[:1]
    nfv_value *nfv_v_45 = nfv_slice(ctx, nfv_v_42, nfv_v_43, nfv_v_44);
    // src: HumanEval_113__r0__mutant.py:10 | return result[:1]
    nfv_value *nfv_v_46 = nfv_getitem(ctx, nfv_v_41, nfv_v_45);
    // src: HumanEval_113__r0__mutant.py:10 | return result[:1]
    return nfv_v_46;
    return nfv_none(ctx);
}

nfv_value *odd_count(nfv_context *ctx, nfv_value *input_lst) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "odd_count");
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    const char * nfv_args_47[] = { "lst" };
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_value *nfv_v_48 = nfv_function(ctx, nfv_odd_count_1, scope, nfv_args_47, 1);
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_scope_set(ctx, scope, "odd_count", nfv_v_48);
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "odd_count");
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_value * nfv_args_50[] = { input_lst };
    // src: HumanEval_113__r0__mutant.py:1 | def odd_count(lst):
    nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_49, nfv_args_50, 1, NULL, 0);
    return nfv_v_51;
}
