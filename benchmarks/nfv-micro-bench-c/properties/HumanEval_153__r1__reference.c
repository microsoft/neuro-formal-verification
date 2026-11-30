// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif

static nfv_value *nfv_post_lambda_8(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_post_generator_28(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_post_generator_13(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    while (1) {
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_14 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_15 = nfv_next(ctx, nfv_post_v_14);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        if (nfv_post_v_15 == NULL) return NULL;
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_scope_set(ctx, scope, "c", nfv_post_v_15);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_16 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_17 = nfv_getattr(ctx, nfv_post_v_16, "isupper");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_18 = nfv_call(ctx, nfv_post_v_17, NULL, 0, NULL, 0);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        int nfv_post_truth_19 = nfv_truth(ctx, nfv_post_v_18);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        if (!nfv_post_truth_19) continue;
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_20 = nfv_integer(ctx, "1");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        return nfv_post_v_20;
    }
}

static nfv_value *nfv_post_generator_28(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    while (1) {
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_29 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_30 = nfv_next(ctx, nfv_post_v_29);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        if (nfv_post_v_30 == NULL) return NULL;
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_scope_set(ctx, scope, "c", nfv_post_v_30);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_31 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_32 = nfv_getattr(ctx, nfv_post_v_31, "islower");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_33 = nfv_call(ctx, nfv_post_v_32, NULL, 0, NULL, 0);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        int nfv_post_truth_34 = nfv_truth(ctx, nfv_post_v_33);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        if (!nfv_post_truth_34) continue;
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_35 = nfv_integer(ctx, "1");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        return nfv_post_v_35;
    }
}

static nfv_value *nfv_post_lambda_8(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_9 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_10 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_11 = nfv_iter(ctx, nfv_post_v_10);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope *nfv_post_gen_scope_12 = nfv_scope_child(ctx, scope);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_declare(ctx, nfv_post_gen_scope_12, "$iterator");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_declare(ctx, nfv_post_gen_scope_12, "c");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_set(ctx, nfv_post_gen_scope_12, "$iterator", nfv_post_v_11);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_21 = nfv_generator(ctx, nfv_post_generator_13, nfv_post_gen_scope_12);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value * nfv_post_args_22[] = { nfv_post_v_21 };
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_23 = nfv_call(ctx, nfv_post_v_9, nfv_post_args_22, 1, NULL, 0);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_24 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_25 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_26 = nfv_iter(ctx, nfv_post_v_25);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope *nfv_post_gen_scope_27 = nfv_scope_child(ctx, scope);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_declare(ctx, nfv_post_gen_scope_27, "$iterator");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_declare(ctx, nfv_post_gen_scope_27, "c");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_set(ctx, nfv_post_gen_scope_27, "$iterator", nfv_post_v_26);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_36 = nfv_generator(ctx, nfv_post_generator_28, nfv_post_gen_scope_27);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value * nfv_post_args_37[] = { nfv_post_v_36 };
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_38 = nfv_call(ctx, nfv_post_v_24, nfv_post_args_37, 1, NULL, 0);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_39 = nfv_sub(ctx, nfv_post_v_23, nfv_post_v_38);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    return nfv_post_v_39;
}

int Strongest_Extension_post(nfv_context *ctx, nfv_value *input_class_name, nfv_value *input_extensions, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_declare(ctx, scope, "class_name");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_declare(ctx, scope, "extensions");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_set(ctx, scope, "class_name", input_class_name);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_set(ctx, scope, "extensions", input_extensions);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    nfv_value *nfv_post_v_1 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    int nfv_post_truth_2 = 1;
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    if (nfv_post_truth_2) {
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_3 = nfv_scope_get(ctx, scope, "class_name");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_4 = nfv_string(ctx, ".", 1);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_5 = nfv_add(ctx, nfv_post_v_3, nfv_post_v_4);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_6 = nfv_scope_get(ctx, scope, "max");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_7 = nfv_scope_get(ctx, scope, "extensions");
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        const char * nfv_post_args_40[] = { "x" };
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_41 = nfv_function(ctx, nfv_post_lambda_8, scope, nfv_post_args_40, 1);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value * nfv_post_args_42[] = { nfv_post_v_7, nfv_post_v_41 };
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        const char * nfv_post_args_43[] = { "key" };
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_44 = nfv_call(ctx, nfv_post_v_6, nfv_post_args_42, 1, nfv_post_args_43, 1);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_45 = nfv_add(ctx, nfv_post_v_5, nfv_post_v_44);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_value *nfv_post_v_46 = nfv_eq(ctx, nfv_post_v_1, nfv_post_v_45);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_post_truth_2 = nfv_truth(ctx, nfv_post_v_46);
        // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
        nfv_post_v_1 = nfv_post_v_45;
    }
    // src: HumanEval_153__r1__reference.postcondition.py:1 | assert return_value == class_name + '.' + max(extensions, key=lambda x: sum((1 for c in x if c.isupper())) - sum((1 for c in x if c.islower())))
    return nfv_post_truth_2;
}

void Strongest_Extension_check(nfv_context *ctx, nfv_value *input_class_name, nfv_value *input_extensions, nfv_value *return_value) {
    assert(Strongest_Extension_post(ctx, input_class_name, input_extensions, return_value));
}
