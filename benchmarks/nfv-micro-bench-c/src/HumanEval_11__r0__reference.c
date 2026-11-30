// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_string_xor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_13(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_generator_13(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    while (1) {
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_15 = nfv_next(ctx, nfv_v_14);
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        if (nfv_v_15 == NULL) return NULL;
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_scope_set(ctx, scope, "i", nfv_v_15);
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "str");
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "a");
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_20 = nfv_getitem(ctx, nfv_v_18, nfv_v_19);
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value * nfv_args_21[] = { nfv_v_20 };
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_17, nfv_args_21, 1, NULL, 0);
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "int");
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "b");
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "i");
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_26 = nfv_getitem(ctx, nfv_v_24, nfv_v_25);
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value * nfv_args_27[] = { nfv_v_26 };
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_28 = nfv_call(ctx, nfv_v_23, nfv_args_27, 1, NULL, 0);
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_29 = nfv_xor(ctx, nfv_v_22, nfv_v_28);
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value * nfv_args_30[] = { nfv_v_29 };
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        nfv_value *nfv_v_31 = nfv_call(ctx, nfv_v_16, nfv_args_30, 1, NULL, 0);
        // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
        return nfv_v_31;
    }
}

static nfv_value *nfv_string_xor_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_declare(ctx, scope, "a");
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_declare(ctx, scope, "b");
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_set(ctx, scope, "a", argv[0]);
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_set(ctx, scope, "b", argv[1]);
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_2 = nfv_string(ctx, "", 0);
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "join");
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "range");
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "a");
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value * nfv_args_7[] = { nfv_v_6 };
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_5, nfv_args_7, 1, NULL, 0);
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value * nfv_args_9[] = { nfv_v_8 };
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_10 = nfv_call(ctx, nfv_v_4, nfv_args_9, 1, NULL, 0);
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_11 = nfv_iter(ctx, nfv_v_10);
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_scope *nfv_gen_scope_12 = nfv_scope_child(ctx, scope);
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_scope_declare(ctx, nfv_gen_scope_12, "$iterator");
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_scope_declare(ctx, nfv_gen_scope_12, "i");
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_scope_set(ctx, nfv_gen_scope_12, "$iterator", nfv_v_11);
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_32 = nfv_generator(ctx, nfv_generator_13, nfv_gen_scope_12);
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value * nfv_args_33[] = { nfv_v_32 };
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_3, nfv_args_33, 1, NULL, 0);
    // src: HumanEval_11__r0__reference.py:4 | return ''.join((str(int(a[i]) ^ int(b[i])) for i in range(len(a))))
    return nfv_v_34;
    return nfv_none(ctx);
}

nfv_value *string_xor(nfv_context *ctx, nfv_value *input_a, nfv_value *input_b) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "string_xor");
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    const char * nfv_args_35[] = { "a", "b" };
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_value *nfv_v_36 = nfv_function(ctx, nfv_string_xor_1, scope, nfv_args_35, 2);
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_scope_set(ctx, scope, "string_xor", nfv_v_36);
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "string_xor");
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_value * nfv_args_38[] = { input_a, input_b };
    // src: HumanEval_11__r0__reference.py:3 | def string_xor(a: str, b: str) -> str:
    nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_37, nfv_args_38, 2, NULL, 0);
    return nfv_v_39;
}
