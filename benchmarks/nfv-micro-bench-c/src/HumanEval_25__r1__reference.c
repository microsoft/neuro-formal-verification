// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_factorize_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_factorize_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "fact");
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "math");
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_25__r1__reference.py:4 | import math
    nfv_value *nfv_v_2 = nfv_import(ctx, "math");
    // src: HumanEval_25__r1__reference.py:4 | import math
    nfv_scope_set(ctx, scope, "math", nfv_v_2);
    // src: HumanEval_25__r1__reference.py:5 | fact = []
    nfv_value *nfv_v_3 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_25__r1__reference.py:5 | fact = []
    nfv_scope_set(ctx, scope, "fact", nfv_v_3);
    // src: HumanEval_25__r1__reference.py:6 | i = 2
    nfv_value *nfv_v_4 = nfv_integer(ctx, "2");
    // src: HumanEval_25__r1__reference.py:6 | i = 2
    nfv_scope_set(ctx, scope, "i", nfv_v_4);
    // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
    while (1) {
        // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
        nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
        int nfv_truth_6 = 1;
        // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
        if (nfv_truth_6) {
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "int");
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "math");
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value *nfv_v_9 = nfv_getattr(ctx, nfv_v_8, "sqrt");
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value * nfv_args_11[] = { nfv_v_10 };
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_9, nfv_args_11, 1, NULL, 0);
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value *nfv_v_13 = nfv_integer(ctx, "1");
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value *nfv_v_14 = nfv_add(ctx, nfv_v_12, nfv_v_13);
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value * nfv_args_15[] = { nfv_v_14 };
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value *nfv_v_16 = nfv_call(ctx, nfv_v_7, nfv_args_15, 1, NULL, 0);
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_value *nfv_v_17 = nfv_le(ctx, nfv_v_5, nfv_v_16);
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_truth_6 = nfv_truth(ctx, nfv_v_17);
            // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
            nfv_v_5 = nfv_v_16;
        }
        // src: HumanEval_25__r1__reference.py:7 | while i <= int(math.sqrt(n) + 1):
        if (!nfv_truth_6) break;
        // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
        nfv_value *nfv_v_20 = nfv_mod(ctx, nfv_v_18, nfv_v_19);
        // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
        int nfv_truth_21 = 1;
        // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
        if (nfv_truth_21) {
            // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
            nfv_value *nfv_v_22 = nfv_integer(ctx, "0");
            // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
            nfv_value *nfv_v_23 = nfv_eq(ctx, nfv_v_20, nfv_v_22);
            // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
            nfv_truth_21 = nfv_truth(ctx, nfv_v_23);
            // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
            nfv_v_20 = nfv_v_22;
        }
        // src: HumanEval_25__r1__reference.py:8 | if n % i == 0:
        if (nfv_truth_21) {
            // src: HumanEval_25__r1__reference.py:9 | fact.append(i)
            nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "fact");
            // src: HumanEval_25__r1__reference.py:9 | fact.append(i)
            nfv_value *nfv_v_25 = nfv_getattr(ctx, nfv_v_24, "append");
            // src: HumanEval_25__r1__reference.py:9 | fact.append(i)
            nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_25__r1__reference.py:9 | fact.append(i)
            nfv_value * nfv_args_27[] = { nfv_v_26 };
            // src: HumanEval_25__r1__reference.py:9 | fact.append(i)
            nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_25, nfv_args_27, 1, NULL, 0);
            // src: HumanEval_25__r1__reference.py:10 | n //= i
            nfv_value *nfv_v_29 = nfv_scope_get(ctx, scope, "n");
            // src: HumanEval_25__r1__reference.py:10 | n //= i
            nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_25__r1__reference.py:10 | n //= i
            nfv_value *nfv_v_31 = nfv_ifloordiv(ctx, nfv_v_29, nfv_v_30);
            // src: HumanEval_25__r1__reference.py:10 | n //= i
            nfv_scope_set(ctx, scope, "n", nfv_v_31);
        } else {
            // src: HumanEval_25__r1__reference.py:12 | i += 1
            nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_25__r1__reference.py:12 | i += 1
            nfv_value *nfv_v_33 = nfv_integer(ctx, "1");
            // src: HumanEval_25__r1__reference.py:12 | i += 1
            nfv_value *nfv_v_34 = nfv_iadd(ctx, nfv_v_32, nfv_v_33);
            // src: HumanEval_25__r1__reference.py:12 | i += 1
            nfv_scope_set(ctx, scope, "i", nfv_v_34);
        }
    }
    // src: HumanEval_25__r1__reference.py:13 | if n > 1:
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_25__r1__reference.py:13 | if n > 1:
    int nfv_truth_36 = 1;
    // src: HumanEval_25__r1__reference.py:13 | if n > 1:
    if (nfv_truth_36) {
        // src: HumanEval_25__r1__reference.py:13 | if n > 1:
        nfv_value *nfv_v_37 = nfv_integer(ctx, "1");
        // src: HumanEval_25__r1__reference.py:13 | if n > 1:
        nfv_value *nfv_v_38 = nfv_gt(ctx, nfv_v_35, nfv_v_37);
        // src: HumanEval_25__r1__reference.py:13 | if n > 1:
        nfv_truth_36 = nfv_truth(ctx, nfv_v_38);
        // src: HumanEval_25__r1__reference.py:13 | if n > 1:
        nfv_v_35 = nfv_v_37;
    }
    // src: HumanEval_25__r1__reference.py:13 | if n > 1:
    if (nfv_truth_36) {
        // src: HumanEval_25__r1__reference.py:14 | fact.append(n)
        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "fact");
        // src: HumanEval_25__r1__reference.py:14 | fact.append(n)
        nfv_value *nfv_v_40 = nfv_getattr(ctx, nfv_v_39, "append");
        // src: HumanEval_25__r1__reference.py:14 | fact.append(n)
        nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "n");
        // src: HumanEval_25__r1__reference.py:14 | fact.append(n)
        nfv_value * nfv_args_42[] = { nfv_v_41 };
        // src: HumanEval_25__r1__reference.py:14 | fact.append(n)
        nfv_value *nfv_v_43 = nfv_call(ctx, nfv_v_40, nfv_args_42, 1, NULL, 0);
    }
    // src: HumanEval_25__r1__reference.py:15 | return fact
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "fact");
    // src: HumanEval_25__r1__reference.py:15 | return fact
    return nfv_v_44;
    return nfv_none(ctx);
}

nfv_value *factorize(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "factorize");
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    const char * nfv_args_45[] = { "n" };
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_value *nfv_v_46 = nfv_function(ctx, nfv_factorize_1, scope, nfv_args_45, 1);
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_scope_set(ctx, scope, "factorize", nfv_v_46);
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "factorize");
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_value * nfv_args_48[] = { input_n };
    // src: HumanEval_25__r1__reference.py:3 | def factorize(n: int) -> List[int]:
    nfv_value *nfv_v_49 = nfv_call(ctx, nfv_v_47, nfv_args_48, 1, NULL, 0);
    return nfv_v_49;
}
