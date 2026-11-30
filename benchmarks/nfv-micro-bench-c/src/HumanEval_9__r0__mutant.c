// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_rolling_max_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_rolling_max_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "max_indices");
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_scope_declare(ctx, scope, "rolling_max_list");
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_9__r0__mutant.py:4 | rolling_max_list = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_9__r0__mutant.py:4 | rolling_max_list = []
    nfv_scope_set(ctx, scope, "rolling_max_list", nfv_v_2);
    // src: HumanEval_9__r0__mutant.py:5 | max_indices = []
    nfv_value *nfv_v_3 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_9__r0__mutant.py:5 | max_indices = []
    nfv_scope_set(ctx, scope, "max_indices", nfv_v_3);
    // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_5, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
    nfv_value * nfv_args_9[] = { nfv_v_8 };
    // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
    nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_4, nfv_args_9, 1, NULL, 0);
    // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_10);
    // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
    while (1) {
        // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
        if (nfv_v_12 == NULL) break;
        // src: HumanEval_9__r0__mutant.py:6 | for i in range(len(numbers)):
        nfv_scope_set(ctx, scope, "i", nfv_v_12);
        // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "max_indices");
        // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
        nfv_value * nfv_args_15[] = { nfv_v_14 };
        // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
        nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_13, nfv_args_15, 1, NULL, 0);
        // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
        int nfv_truth_17 = 1;
        // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
        if (nfv_truth_17) {
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            nfv_value *nfv_v_18 = nfv_integer(ctx, "0");
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            nfv_value *nfv_v_19 = nfv_gt(ctx, nfv_v_16, nfv_v_18);
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            nfv_truth_17 = nfv_truth(ctx, nfv_v_19);
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            nfv_v_16 = nfv_v_18;
        }
        // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
        int nfv_truth_20 = nfv_truth_17;
        // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
        if (nfv_truth_20) {
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "max_indices");
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            nfv_value *nfv_v_22 = nfv_integer(ctx, "0");
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            nfv_value *nfv_v_23 = nfv_getitem(ctx, nfv_v_21, nfv_v_22);
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            int nfv_truth_24 = 1;
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            if (nfv_truth_24) {
                // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
                nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
                nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
                nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "rolling_max_list");
                // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
                nfv_value * nfv_args_28[] = { nfv_v_27 };
                // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
                nfv_value *nfv_v_29 = nfv_call(ctx, nfv_v_26, nfv_args_28, 1, NULL, 0);
                // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
                nfv_value *nfv_v_30 = nfv_sub(ctx, nfv_v_25, nfv_v_29);
                // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
                nfv_value *nfv_v_31 = nfv_le(ctx, nfv_v_23, nfv_v_30);
                // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
                nfv_truth_24 = nfv_truth(ctx, nfv_v_31);
                // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
                nfv_v_23 = nfv_v_30;
            }
            // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
            nfv_truth_20 = nfv_truth_24;
        }
        // src: HumanEval_9__r0__mutant.py:7 | if len(max_indices) > 0 and max_indices[0] <= i - len(rolling_max_list):
        if (nfv_truth_20) {
            // src: HumanEval_9__r0__mutant.py:8 | max_indices.pop(0)
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "max_indices");
            // src: HumanEval_9__r0__mutant.py:8 | max_indices.pop(0)
            nfv_value *nfv_v_33 = nfv_getattr(ctx, nfv_v_32, "pop");
            // src: HumanEval_9__r0__mutant.py:8 | max_indices.pop(0)
            nfv_value *nfv_v_34 = nfv_integer(ctx, "0");
            // src: HumanEval_9__r0__mutant.py:8 | max_indices.pop(0)
            nfv_value * nfv_args_35[] = { nfv_v_34 };
            // src: HumanEval_9__r0__mutant.py:8 | max_indices.pop(0)
            nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_33, nfv_args_35, 1, NULL, 0);
        }
        // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
        while (1) {
            // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
            nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
            nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "max_indices");
            // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
            nfv_value * nfv_args_39[] = { nfv_v_38 };
            // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
            nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_37, nfv_args_39, 1, NULL, 0);
            // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
            int nfv_truth_41 = 1;
            // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
            if (nfv_truth_41) {
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                nfv_value *nfv_v_42 = nfv_integer(ctx, "0");
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                nfv_value *nfv_v_43 = nfv_gt(ctx, nfv_v_40, nfv_v_42);
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                nfv_truth_41 = nfv_truth(ctx, nfv_v_43);
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                nfv_v_40 = nfv_v_42;
            }
            // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
            int nfv_truth_44 = nfv_truth_41;
            // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
            if (nfv_truth_44) {
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "numbers");
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                nfv_value *nfv_v_47 = nfv_getitem(ctx, nfv_v_45, nfv_v_46);
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                int nfv_truth_48 = 1;
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                if (nfv_truth_48) {
                    // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "numbers");
                    // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                    nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "max_indices");
                    // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                    nfv_value *nfv_v_51 = nfv_integer(ctx, "1");
                    // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                    nfv_value *nfv_v_52 = nfv_neg(ctx, nfv_v_51);
                    // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                    nfv_value *nfv_v_53 = nfv_getitem(ctx, nfv_v_50, nfv_v_52);
                    // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                    nfv_value *nfv_v_54 = nfv_getitem(ctx, nfv_v_49, nfv_v_53);
                    // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                    nfv_value *nfv_v_55 = nfv_ge(ctx, nfv_v_47, nfv_v_54);
                    // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                    nfv_truth_48 = nfv_truth(ctx, nfv_v_55);
                    // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                    nfv_v_47 = nfv_v_54;
                }
                // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
                nfv_truth_44 = nfv_truth_48;
            }
            // src: HumanEval_9__r0__mutant.py:9 | while len(max_indices) > 0 and numbers[i] >= numbers[max_indices[-1]]:
            if (!nfv_truth_44) break;
            // src: HumanEval_9__r0__mutant.py:10 | max_indices.pop()
            nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "max_indices");
            // src: HumanEval_9__r0__mutant.py:10 | max_indices.pop()
            nfv_value *nfv_v_57 = nfv_getattr(ctx, nfv_v_56, "pop");
            // src: HumanEval_9__r0__mutant.py:10 | max_indices.pop()
            nfv_value *nfv_v_58 = nfv_call(ctx, nfv_v_57, NULL, 0, NULL, 0);
        }
        // src: HumanEval_9__r0__mutant.py:11 | max_indices.append(i)
        nfv_value *nfv_v_59 = nfv_scope_get(ctx, scope, "max_indices");
        // src: HumanEval_9__r0__mutant.py:11 | max_indices.append(i)
        nfv_value *nfv_v_60 = nfv_getattr(ctx, nfv_v_59, "append");
        // src: HumanEval_9__r0__mutant.py:11 | max_indices.append(i)
        nfv_value *nfv_v_61 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_9__r0__mutant.py:11 | max_indices.append(i)
        nfv_value * nfv_args_62[] = { nfv_v_61 };
        // src: HumanEval_9__r0__mutant.py:11 | max_indices.append(i)
        nfv_value *nfv_v_63 = nfv_call(ctx, nfv_v_60, nfv_args_62, 1, NULL, 0);
        // src: HumanEval_9__r0__mutant.py:12 | rolling_max_list.append(numbers[max_indices[0]])
        nfv_value *nfv_v_64 = nfv_scope_get(ctx, scope, "rolling_max_list");
        // src: HumanEval_9__r0__mutant.py:12 | rolling_max_list.append(numbers[max_indices[0]])
        nfv_value *nfv_v_65 = nfv_getattr(ctx, nfv_v_64, "append");
        // src: HumanEval_9__r0__mutant.py:12 | rolling_max_list.append(numbers[max_indices[0]])
        nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "numbers");
        // src: HumanEval_9__r0__mutant.py:12 | rolling_max_list.append(numbers[max_indices[0]])
        nfv_value *nfv_v_67 = nfv_scope_get(ctx, scope, "max_indices");
        // src: HumanEval_9__r0__mutant.py:12 | rolling_max_list.append(numbers[max_indices[0]])
        nfv_value *nfv_v_68 = nfv_integer(ctx, "0");
        // src: HumanEval_9__r0__mutant.py:12 | rolling_max_list.append(numbers[max_indices[0]])
        nfv_value *nfv_v_69 = nfv_getitem(ctx, nfv_v_67, nfv_v_68);
        // src: HumanEval_9__r0__mutant.py:12 | rolling_max_list.append(numbers[max_indices[0]])
        nfv_value *nfv_v_70 = nfv_getitem(ctx, nfv_v_66, nfv_v_69);
        // src: HumanEval_9__r0__mutant.py:12 | rolling_max_list.append(numbers[max_indices[0]])
        nfv_value * nfv_args_71[] = { nfv_v_70 };
        // src: HumanEval_9__r0__mutant.py:12 | rolling_max_list.append(numbers[max_indices[0]])
        nfv_value *nfv_v_72 = nfv_call(ctx, nfv_v_65, nfv_args_71, 1, NULL, 0);
    }
    // src: HumanEval_9__r0__mutant.py:13 | return rolling_max_list
    nfv_value *nfv_v_73 = nfv_scope_get(ctx, scope, "rolling_max_list");
    // src: HumanEval_9__r0__mutant.py:13 | return rolling_max_list
    return nfv_v_73;
    return nfv_none(ctx);
}

nfv_value *rolling_max(nfv_context *ctx, nfv_value *input_numbers) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "rolling_max");
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    const char * nfv_args_74[] = { "numbers" };
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_75 = nfv_function(ctx, nfv_rolling_max_1, scope, nfv_args_74, 1);
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_scope_set(ctx, scope, "rolling_max", nfv_v_75);
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_76 = nfv_scope_get(ctx, scope, "rolling_max");
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_value * nfv_args_77[] = { input_numbers };
    // src: HumanEval_9__r0__mutant.py:3 | def rolling_max(numbers: List[int]) -> List[int]:
    nfv_value *nfv_v_78 = nfv_call(ctx, nfv_v_76, nfv_args_77, 1, NULL, 0);
    return nfv_v_78;
}
