// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_separate_paren_groups_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_separate_paren_groups_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_declare(ctx, scope, "char");
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_declare(ctx, scope, "groups");
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_declare(ctx, scope, "paren_string");
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_declare(ctx, scope, "stack");
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_set(ctx, scope, "paren_string", argv[0]);
    // src: HumanEval_1__r2__mutant.py:4 | groups = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_1__r2__mutant.py:4 | groups = []
    nfv_scope_set(ctx, scope, "groups", nfv_v_2);
    // src: HumanEval_1__r2__mutant.py:5 | stack = []
    nfv_value *nfv_v_3 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_1__r2__mutant.py:5 | stack = []
    nfv_scope_set(ctx, scope, "stack", nfv_v_3);
    // src: HumanEval_1__r2__mutant.py:6 | for char in paren_string:
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "paren_string");
    // src: HumanEval_1__r2__mutant.py:6 | for char in paren_string:
    nfv_value *nfv_v_5 = nfv_iter(ctx, nfv_v_4);
    // src: HumanEval_1__r2__mutant.py:6 | for char in paren_string:
    while (1) {
        // src: HumanEval_1__r2__mutant.py:6 | for char in paren_string:
        nfv_value *nfv_v_6 = nfv_next(ctx, nfv_v_5);
        // src: HumanEval_1__r2__mutant.py:6 | for char in paren_string:
        if (nfv_v_6 == NULL) break;
        // src: HumanEval_1__r2__mutant.py:6 | for char in paren_string:
        nfv_scope_set(ctx, scope, "char", nfv_v_6);
        // src: HumanEval_1__r2__mutant.py:7 | if char == '(':
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "char");
        // src: HumanEval_1__r2__mutant.py:7 | if char == '(':
        int nfv_truth_8 = 1;
        // src: HumanEval_1__r2__mutant.py:7 | if char == '(':
        if (nfv_truth_8) {
            // src: HumanEval_1__r2__mutant.py:7 | if char == '(':
            nfv_value *nfv_v_9 = nfv_string(ctx, "(", 1);
            // src: HumanEval_1__r2__mutant.py:7 | if char == '(':
            nfv_value *nfv_v_10 = nfv_eq(ctx, nfv_v_7, nfv_v_9);
            // src: HumanEval_1__r2__mutant.py:7 | if char == '(':
            nfv_truth_8 = nfv_truth(ctx, nfv_v_10);
            // src: HumanEval_1__r2__mutant.py:7 | if char == '(':
            nfv_v_7 = nfv_v_9;
        }
        // src: HumanEval_1__r2__mutant.py:7 | if char == '(':
        if (nfv_truth_8) {
            // src: HumanEval_1__r2__mutant.py:8 | stack.append(char)
            nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "stack");
            // src: HumanEval_1__r2__mutant.py:8 | stack.append(char)
            nfv_value *nfv_v_12 = nfv_getattr(ctx, nfv_v_11, "append");
            // src: HumanEval_1__r2__mutant.py:8 | stack.append(char)
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "char");
            // src: HumanEval_1__r2__mutant.py:8 | stack.append(char)
            nfv_value * nfv_args_14[] = { nfv_v_13 };
            // src: HumanEval_1__r2__mutant.py:8 | stack.append(char)
            nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_12, nfv_args_14, 1, NULL, 0);
        } else {
            // src: HumanEval_1__r2__mutant.py:9 | elif char == ')':
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "char");
            // src: HumanEval_1__r2__mutant.py:9 | elif char == ')':
            int nfv_truth_17 = 1;
            // src: HumanEval_1__r2__mutant.py:9 | elif char == ')':
            if (nfv_truth_17) {
                // src: HumanEval_1__r2__mutant.py:9 | elif char == ')':
                nfv_value *nfv_v_18 = nfv_string(ctx, ")", 1);
                // src: HumanEval_1__r2__mutant.py:9 | elif char == ')':
                nfv_value *nfv_v_19 = nfv_eq(ctx, nfv_v_16, nfv_v_18);
                // src: HumanEval_1__r2__mutant.py:9 | elif char == ')':
                nfv_truth_17 = nfv_truth(ctx, nfv_v_19);
                // src: HumanEval_1__r2__mutant.py:9 | elif char == ')':
                nfv_v_16 = nfv_v_18;
            }
            // src: HumanEval_1__r2__mutant.py:9 | elif char == ')':
            if (nfv_truth_17) {
                // src: HumanEval_1__r2__mutant.py:10 | stack.pop()
                nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "stack");
                // src: HumanEval_1__r2__mutant.py:10 | stack.pop()
                nfv_value *nfv_v_21 = nfv_getattr(ctx, nfv_v_20, "pop");
                // src: HumanEval_1__r2__mutant.py:10 | stack.pop()
                nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_21, NULL, 0, NULL, 0);
                // src: HumanEval_1__r2__mutant.py:11 | if not stack:
                nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "stack");
                // src: HumanEval_1__r2__mutant.py:11 | if not stack:
                int nfv_truth_24 = nfv_truth(ctx, nfv_v_23);
                // src: HumanEval_1__r2__mutant.py:11 | if not stack:
                int nfv_truth_25 = !nfv_truth_24;
                // src: HumanEval_1__r2__mutant.py:11 | if not stack:
                if (nfv_truth_25) {
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "groups");
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_27 = nfv_getattr(ctx, nfv_v_26, "append");
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "paren_string");
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_29 = nfv_none(ctx);
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "paren_string");
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_31 = nfv_getattr(ctx, nfv_v_30, "index");
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "char");
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value * nfv_args_33[] = { nfv_v_32 };
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_31, nfv_args_33, 1, NULL, 0);
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_35 = nfv_integer(ctx, "1");
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_36 = nfv_add(ctx, nfv_v_34, nfv_v_35);
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_37 = nfv_none(ctx);
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_38 = nfv_slice(ctx, nfv_v_29, nfv_v_36, nfv_v_37);
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_39 = nfv_getitem(ctx, nfv_v_28, nfv_v_38);
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value * nfv_args_40[] = { nfv_v_39 };
                    // src: HumanEval_1__r2__mutant.py:12 | groups.append(paren_string[:paren_string.index(char) + 1])
                    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_27, nfv_args_40, 1, NULL, 0);
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "paren_string");
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "paren_string");
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_44 = nfv_getattr(ctx, nfv_v_43, "index");
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "char");
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value * nfv_args_46[] = { nfv_v_45 };
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_44, nfv_args_46, 1, NULL, 0);
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_48 = nfv_integer(ctx, "1");
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_49 = nfv_add(ctx, nfv_v_47, nfv_v_48);
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_50 = nfv_none(ctx);
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_51 = nfv_none(ctx);
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_52 = nfv_slice(ctx, nfv_v_49, nfv_v_50, nfv_v_51);
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_value *nfv_v_53 = nfv_getitem(ctx, nfv_v_42, nfv_v_52);
                    // src: HumanEval_1__r2__mutant.py:13 | paren_string = paren_string[paren_string.index(char) + 1:]
                    nfv_scope_set(ctx, scope, "paren_string", nfv_v_53);
                }
            }
        }
    }
    // src: HumanEval_1__r2__mutant.py:14 | return groups
    nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "groups");
    // src: HumanEval_1__r2__mutant.py:14 | return groups
    return nfv_v_54;
    return nfv_none(ctx);
}

nfv_value *separate_paren_groups(nfv_context *ctx, nfv_value *input_paren_string) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "separate_paren_groups");
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    const char * nfv_args_55[] = { "paren_string" };
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_value *nfv_v_56 = nfv_function(ctx, nfv_separate_paren_groups_1, scope, nfv_args_55, 1);
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_scope_set(ctx, scope, "separate_paren_groups", nfv_v_56);
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "separate_paren_groups");
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_value * nfv_args_58[] = { input_paren_string };
    // src: HumanEval_1__r2__mutant.py:3 | def separate_paren_groups(paren_string: str) -> List[str]:
    nfv_value *nfv_v_59 = nfv_call(ctx, nfv_v_57, nfv_args_58, 1, NULL, 0);
    return nfv_v_59;
}
