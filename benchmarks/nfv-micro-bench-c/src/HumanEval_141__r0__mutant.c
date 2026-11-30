// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_file_name_check_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_42(nfv_context *ctx, nfv_scope *scope);

static nfv_value *nfv_generator_42(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    while (1) {
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_value *nfv_v_44 = nfv_next(ctx, nfv_v_43);
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        if (nfv_v_44 == NULL) return NULL;
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_scope_set(ctx, scope, "c", nfv_v_44);
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_value *nfv_v_46 = nfv_getattr(ctx, nfv_v_45, "isdigit");
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_46, NULL, 0, NULL, 0);
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        return nfv_v_47;
    }
}

static nfv_value *nfv_file_name_check_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    nfv_scope_declare(ctx, scope, "file_name");
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    nfv_scope_declare(ctx, scope, "parts");
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    nfv_scope_set(ctx, scope, "file_name", argv[0]);
    // src: HumanEval_141__r0__mutant.py:2 | file_name = file_name.lower()
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "file_name");
    // src: HumanEval_141__r0__mutant.py:2 | file_name = file_name.lower()
    nfv_value *nfv_v_3 = nfv_getattr(ctx, nfv_v_2, "lower");
    // src: HumanEval_141__r0__mutant.py:2 | file_name = file_name.lower()
    nfv_value *nfv_v_4 = nfv_call(ctx, nfv_v_3, NULL, 0, NULL, 0);
    // src: HumanEval_141__r0__mutant.py:2 | file_name = file_name.lower()
    nfv_scope_set(ctx, scope, "file_name", nfv_v_4);
    // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
    nfv_value *nfv_v_5 = nfv_scope_get(ctx, scope, "file_name");
    // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
    nfv_value *nfv_v_6 = nfv_getattr(ctx, nfv_v_5, "count");
    // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
    nfv_value *nfv_v_7 = nfv_string(ctx, ".", 1);
    // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
    nfv_value * nfv_args_8[] = { nfv_v_7 };
    // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_6, nfv_args_8, 1, NULL, 0);
    // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
    int nfv_truth_10 = 1;
    // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
    if (nfv_truth_10) {
        // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
        nfv_value *nfv_v_11 = nfv_integer(ctx, "1");
        // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
        nfv_value *nfv_v_12 = nfv_ne(ctx, nfv_v_9, nfv_v_11);
        // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
        nfv_truth_10 = nfv_truth(ctx, nfv_v_12);
        // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
        nfv_v_9 = nfv_v_11;
    }
    // src: HumanEval_141__r0__mutant.py:3 | if file_name.count('.') != 1:
    if (nfv_truth_10) {
        // src: HumanEval_141__r0__mutant.py:4 | return 'No'
        nfv_value *nfv_v_13 = nfv_string(ctx, "No", 2);
        // src: HumanEval_141__r0__mutant.py:4 | return 'No'
        return nfv_v_13;
    }
    // src: HumanEval_141__r0__mutant.py:5 | parts = file_name.split('.')
    nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "file_name");
    // src: HumanEval_141__r0__mutant.py:5 | parts = file_name.split('.')
    nfv_value *nfv_v_15 = nfv_getattr(ctx, nfv_v_14, "split");
    // src: HumanEval_141__r0__mutant.py:5 | parts = file_name.split('.')
    nfv_value *nfv_v_16 = nfv_string(ctx, ".", 1);
    // src: HumanEval_141__r0__mutant.py:5 | parts = file_name.split('.')
    nfv_value * nfv_args_17[] = { nfv_v_16 };
    // src: HumanEval_141__r0__mutant.py:5 | parts = file_name.split('.')
    nfv_value *nfv_v_18 = nfv_call(ctx, nfv_v_15, nfv_args_17, 1, NULL, 0);
    // src: HumanEval_141__r0__mutant.py:5 | parts = file_name.split('.')
    nfv_scope_set(ctx, scope, "parts", nfv_v_18);
    // src: HumanEval_141__r0__mutant.py:6 | if not parts[0].isalpha():
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "parts");
    // src: HumanEval_141__r0__mutant.py:6 | if not parts[0].isalpha():
    nfv_value *nfv_v_20 = nfv_integer(ctx, "0");
    // src: HumanEval_141__r0__mutant.py:6 | if not parts[0].isalpha():
    nfv_value *nfv_v_21 = nfv_getitem(ctx, nfv_v_19, nfv_v_20);
    // src: HumanEval_141__r0__mutant.py:6 | if not parts[0].isalpha():
    nfv_value *nfv_v_22 = nfv_getattr(ctx, nfv_v_21, "isalpha");
    // src: HumanEval_141__r0__mutant.py:6 | if not parts[0].isalpha():
    nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_22, NULL, 0, NULL, 0);
    // src: HumanEval_141__r0__mutant.py:6 | if not parts[0].isalpha():
    int nfv_truth_24 = nfv_truth(ctx, nfv_v_23);
    // src: HumanEval_141__r0__mutant.py:6 | if not parts[0].isalpha():
    int nfv_truth_25 = !nfv_truth_24;
    // src: HumanEval_141__r0__mutant.py:6 | if not parts[0].isalpha():
    if (nfv_truth_25) {
        // src: HumanEval_141__r0__mutant.py:7 | return 'No'
        nfv_value *nfv_v_26 = nfv_string(ctx, "No", 2);
        // src: HumanEval_141__r0__mutant.py:7 | return 'No'
        return nfv_v_26;
    }
    // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "parts");
    // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
    nfv_value *nfv_v_28 = nfv_integer(ctx, "1");
    // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
    nfv_value *nfv_v_29 = nfv_getitem(ctx, nfv_v_27, nfv_v_28);
    // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
    int nfv_truth_30 = 1;
    // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
    if (nfv_truth_30) {
        // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_31 = nfv_string(ctx, "txt", 3);
        // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_32 = nfv_string(ctx, "exe", 3);
        // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_33 = nfv_string(ctx, "dll", 3);
        // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
        nfv_value * nfv_args_34[] = { nfv_v_31, nfv_v_32, nfv_v_33 };
        // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_35 = nfv_list(ctx, nfv_args_34, 3);
        // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_36 = nfv_notin(ctx, nfv_v_29, nfv_v_35);
        // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
        nfv_truth_30 = nfv_truth(ctx, nfv_v_36);
        // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
        nfv_v_29 = nfv_v_35;
    }
    // src: HumanEval_141__r0__mutant.py:8 | if parts[1] not in ['txt', 'exe', 'dll']:
    if (nfv_truth_30) {
        // src: HumanEval_141__r0__mutant.py:9 | return 'No'
        nfv_value *nfv_v_37 = nfv_string(ctx, "No", 2);
        // src: HumanEval_141__r0__mutant.py:9 | return 'No'
        return nfv_v_37;
    }
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "sum");
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "file_name");
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_value *nfv_v_40 = nfv_iter(ctx, nfv_v_39);
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_scope *nfv_gen_scope_41 = nfv_scope_child(ctx, scope);
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_scope_declare(ctx, nfv_gen_scope_41, "$iterator");
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_scope_declare(ctx, nfv_gen_scope_41, "c");
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_scope_set(ctx, nfv_gen_scope_41, "$iterator", nfv_v_40);
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_value *nfv_v_48 = nfv_generator(ctx, nfv_generator_42, nfv_gen_scope_41);
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_value * nfv_args_49[] = { nfv_v_48 };
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    nfv_value *nfv_v_50 = nfv_call(ctx, nfv_v_38, nfv_args_49, 1, NULL, 0);
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    int nfv_truth_51 = 1;
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    if (nfv_truth_51) {
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_value *nfv_v_52 = nfv_integer(ctx, "3");
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_value *nfv_v_53 = nfv_gt(ctx, nfv_v_50, nfv_v_52);
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_truth_51 = nfv_truth(ctx, nfv_v_53);
        // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
        nfv_v_50 = nfv_v_52;
    }
    // src: HumanEval_141__r0__mutant.py:10 | if sum((c.isdigit() for c in file_name)) > 3:
    if (nfv_truth_51) {
        // src: HumanEval_141__r0__mutant.py:11 | return 'No'
        nfv_value *nfv_v_54 = nfv_string(ctx, "No", 2);
        // src: HumanEval_141__r0__mutant.py:11 | return 'No'
        return nfv_v_54;
    }
    // src: HumanEval_141__r0__mutant.py:12 | return 'Yes'
    nfv_value *nfv_v_55 = nfv_string(ctx, "Yes", 3);
    // src: HumanEval_141__r0__mutant.py:12 | return 'Yes'
    return nfv_v_55;
    return nfv_none(ctx);
}

nfv_value *file_name_check(nfv_context *ctx, nfv_value *input_file_name) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "file_name_check");
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    const char * nfv_args_56[] = { "file_name" };
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    nfv_value *nfv_v_57 = nfv_function(ctx, nfv_file_name_check_1, scope, nfv_args_56, 1);
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    nfv_scope_set(ctx, scope, "file_name_check", nfv_v_57);
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "file_name_check");
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    nfv_value * nfv_args_59[] = { input_file_name };
    // src: HumanEval_141__r0__mutant.py:1 | def file_name_check(file_name):
    nfv_value *nfv_v_60 = nfv_call(ctx, nfv_v_58, nfv_args_59, 1, NULL, 0);
    return nfv_v_60;
}
