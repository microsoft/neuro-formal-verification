// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_intersperse_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_intersperse_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "delimeter");
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "numbers");
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "res");
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_set(ctx, scope, "numbers", argv[0]);
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_set(ctx, scope, "delimeter", argv[1]);
    // src: HumanEval_5__r0__reference.py:4 | res = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_5__r0__reference.py:4 | res = []
    nfv_scope_set(ctx, scope, "res", nfv_v_2);
    // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "numbers");
    // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
    nfv_value * nfv_args_6[] = { nfv_v_5 };
    // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
    nfv_value *nfv_v_7 = nfv_call(ctx, nfv_v_4, nfv_args_6, 1, NULL, 0);
    // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_3, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
    nfv_value *nfv_v_10 = nfv_iter(ctx, nfv_v_9);
    // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
    while (1) {
        // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
        nfv_value *nfv_v_11 = nfv_next(ctx, nfv_v_10);
        // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
        if (nfv_v_11 == NULL) break;
        // src: HumanEval_5__r0__reference.py:5 | for i in range(len(numbers)):
        nfv_scope_set(ctx, scope, "i", nfv_v_11);
        // src: HumanEval_5__r0__reference.py:6 | res.append(numbers[i])
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "res");
        // src: HumanEval_5__r0__reference.py:6 | res.append(numbers[i])
        nfv_value *nfv_v_13 = nfv_getattr(ctx, nfv_v_12, "append");
        // src: HumanEval_5__r0__reference.py:6 | res.append(numbers[i])
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "numbers");
        // src: HumanEval_5__r0__reference.py:6 | res.append(numbers[i])
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_5__r0__reference.py:6 | res.append(numbers[i])
        nfv_value *nfv_v_16 = nfv_getitem(ctx, nfv_v_14, nfv_v_15);
        // src: HumanEval_5__r0__reference.py:6 | res.append(numbers[i])
        nfv_value * nfv_args_17[] = { nfv_v_16 };
        // src: HumanEval_5__r0__reference.py:6 | res.append(numbers[i])
        nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_13, nfv_args_17, 1, NULL, 0);
        // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
        int nfv_truth_20 = 1;
        // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
        if (nfv_truth_20) {
            // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "numbers");
            // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
            nfv_value * nfv_args_23[] = { nfv_v_22 };
            // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
            nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_21, nfv_args_23, 1, NULL, 0);
            // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
            nfv_value *nfv_v_25 = nfv_integer(ctx, "1");
            // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
            nfv_value *nfv_v_26 = nfv_sub(ctx, nfv_v_24, nfv_v_25);
            // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
            nfv_value *nfv_v_27 = nfv_ne(ctx, nfv_v_19, nfv_v_26);
            // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
            nfv_truth_20 = nfv_truth(ctx, nfv_v_27);
            // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
            nfv_v_19 = nfv_v_26;
        }
        // src: HumanEval_5__r0__reference.py:7 | if i != len(numbers) - 1:
        if (nfv_truth_20) {
            // src: HumanEval_5__r0__reference.py:8 | res.append(delimeter)
            nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "res");
            // src: HumanEval_5__r0__reference.py:8 | res.append(delimeter)
            nfv_value *nfv_v_29 = nfv_getattr(ctx, nfv_v_28, "append");
            // src: HumanEval_5__r0__reference.py:8 | res.append(delimeter)
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "delimeter");
            // src: HumanEval_5__r0__reference.py:8 | res.append(delimeter)
            nfv_value * nfv_args_31[] = { nfv_v_30 };
            // src: HumanEval_5__r0__reference.py:8 | res.append(delimeter)
            nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_29, nfv_args_31, 1, NULL, 0);
        }
    }
    // src: HumanEval_5__r0__reference.py:9 | return res
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "res");
    // src: HumanEval_5__r0__reference.py:9 | return res
    return nfv_v_33;
    return nfv_none(ctx);
}

nfv_value *intersperse(nfv_context *ctx, nfv_value *input_numbers, nfv_value *input_delimeter) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "intersperse");
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    const char * nfv_args_34[] = { "numbers", "delimeter" };
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_value *nfv_v_35 = nfv_function(ctx, nfv_intersperse_1, scope, nfv_args_34, 2);
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_scope_set(ctx, scope, "intersperse", nfv_v_35);
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "intersperse");
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_value * nfv_args_37[] = { input_numbers, input_delimeter };
    // src: HumanEval_5__r0__reference.py:3 | def intersperse(numbers: List[int], delimeter: int) -> List[int]:
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_36, nfv_args_37, 2, NULL, 0);
    return nfv_v_38;
}
