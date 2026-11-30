// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_file_name_check_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_5(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_scope_set(ctx, scope, "ch", argv[0]);
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "ch");
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_7 = nfv_getattr(ctx, nfv_v_6, "isdigit");
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_8 = nfv_call(ctx, nfv_v_7, NULL, 0, NULL, 0);
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    return nfv_v_8;
}

static nfv_value *nfv_file_name_check_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    nfv_scope_declare(ctx, scope, "f_list");
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    nfv_scope_declare(ctx, scope, "file_name");
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    nfv_scope_set(ctx, scope, "file_name", argv[0]);
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "filter");
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    const char * nfv_args_9[] = { "ch" };
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_10 = nfv_function(ctx, nfv_lambda_5, scope, nfv_args_9, 1);
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "file_name");
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value * nfv_args_12[] = { nfv_v_10, nfv_v_11 };
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_4, nfv_args_12, 2, NULL, 0);
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value * nfv_args_14[] = { nfv_v_13 };
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_3, nfv_args_14, 1, NULL, 0);
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value * nfv_args_16[] = { nfv_v_15 };
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    nfv_value *nfv_v_17 = nfv_call(ctx, nfv_v_2, nfv_args_16, 1, NULL, 0);
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    int nfv_truth_18 = 1;
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    if (nfv_truth_18) {
        // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
        nfv_value *nfv_v_19 = nfv_integer(ctx, "3");
        // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
        nfv_value *nfv_v_20 = nfv_gt(ctx, nfv_v_17, nfv_v_19);
        // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
        nfv_truth_18 = nfv_truth(ctx, nfv_v_20);
        // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
        nfv_v_17 = nfv_v_19;
    }
    // src: HumanEval_141__r0__reference.py:2 | if len(list(filter(lambda ch: ch.isdigit(), file_name))) > 3:
    if (nfv_truth_18) {
        // src: HumanEval_141__r0__reference.py:3 | return 'No'
        nfv_value *nfv_v_21 = nfv_string(ctx, "No", 2);
        // src: HumanEval_141__r0__reference.py:3 | return 'No'
        return nfv_v_21;
    }
    // src: HumanEval_141__r0__reference.py:4 | f_list = file_name.split('.')
    nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "file_name");
    // src: HumanEval_141__r0__reference.py:4 | f_list = file_name.split('.')
    nfv_value *nfv_v_23 = nfv_getattr(ctx, nfv_v_22, "split");
    // src: HumanEval_141__r0__reference.py:4 | f_list = file_name.split('.')
    nfv_value *nfv_v_24 = nfv_string(ctx, ".", 1);
    // src: HumanEval_141__r0__reference.py:4 | f_list = file_name.split('.')
    nfv_value * nfv_args_25[] = { nfv_v_24 };
    // src: HumanEval_141__r0__reference.py:4 | f_list = file_name.split('.')
    nfv_value *nfv_v_26 = nfv_call(ctx, nfv_v_23, nfv_args_25, 1, NULL, 0);
    // src: HumanEval_141__r0__reference.py:4 | f_list = file_name.split('.')
    nfv_scope_set(ctx, scope, "f_list", nfv_v_26);
    // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "f_list");
    // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
    nfv_value * nfv_args_29[] = { nfv_v_28 };
    // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
    nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_27, nfv_args_29, 1, NULL, 0);
    // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
    int nfv_truth_31 = 1;
    // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
    if (nfv_truth_31) {
        // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
        nfv_value *nfv_v_32 = nfv_integer(ctx, "2");
        // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
        nfv_value *nfv_v_33 = nfv_ne(ctx, nfv_v_30, nfv_v_32);
        // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
        nfv_truth_31 = nfv_truth(ctx, nfv_v_33);
        // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
        nfv_v_30 = nfv_v_32;
    }
    // src: HumanEval_141__r0__reference.py:5 | if len(f_list) != 2:
    if (nfv_truth_31) {
        // src: HumanEval_141__r0__reference.py:6 | return 'No'
        nfv_value *nfv_v_34 = nfv_string(ctx, "No", 2);
        // src: HumanEval_141__r0__reference.py:6 | return 'No'
        return nfv_v_34;
    }
    // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
    nfv_value *nfv_v_36 = nfv_scope_get(ctx, scope, "f_list");
    // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
    nfv_value *nfv_v_37 = nfv_integer(ctx, "0");
    // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
    nfv_value *nfv_v_38 = nfv_getitem(ctx, nfv_v_36, nfv_v_37);
    // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
    nfv_value * nfv_args_39[] = { nfv_v_38 };
    // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
    nfv_value *nfv_v_40 = nfv_call(ctx, nfv_v_35, nfv_args_39, 1, NULL, 0);
    // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
    int nfv_truth_41 = 1;
    // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
    if (nfv_truth_41) {
        // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
        nfv_value *nfv_v_42 = nfv_integer(ctx, "0");
        // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
        nfv_value *nfv_v_43 = nfv_eq(ctx, nfv_v_40, nfv_v_42);
        // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
        nfv_truth_41 = nfv_truth(ctx, nfv_v_43);
        // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
        nfv_v_40 = nfv_v_42;
    }
    // src: HumanEval_141__r0__reference.py:7 | if len(f_list[0]) == 0:
    if (nfv_truth_41) {
        // src: HumanEval_141__r0__reference.py:8 | return 'No'
        nfv_value *nfv_v_44 = nfv_string(ctx, "No", 2);
        // src: HumanEval_141__r0__reference.py:8 | return 'No'
        return nfv_v_44;
    }
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "f_list");
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    nfv_value *nfv_v_46 = nfv_integer(ctx, "0");
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    nfv_value *nfv_v_47 = nfv_getitem(ctx, nfv_v_45, nfv_v_46);
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    nfv_value *nfv_v_48 = nfv_integer(ctx, "0");
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    nfv_value *nfv_v_49 = nfv_getitem(ctx, nfv_v_47, nfv_v_48);
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    nfv_value *nfv_v_50 = nfv_getattr(ctx, nfv_v_49, "isalpha");
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    nfv_value *nfv_v_51 = nfv_call(ctx, nfv_v_50, NULL, 0, NULL, 0);
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    int nfv_truth_52 = nfv_truth(ctx, nfv_v_51);
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    int nfv_truth_53 = !nfv_truth_52;
    // src: HumanEval_141__r0__reference.py:9 | if not f_list[0][0].isalpha():
    if (nfv_truth_53) {
        // src: HumanEval_141__r0__reference.py:10 | return 'No'
        nfv_value *nfv_v_54 = nfv_string(ctx, "No", 2);
        // src: HumanEval_141__r0__reference.py:10 | return 'No'
        return nfv_v_54;
    }
    // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
    nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "f_list");
    // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
    nfv_value *nfv_v_56 = nfv_integer(ctx, "1");
    // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
    nfv_value *nfv_v_57 = nfv_getitem(ctx, nfv_v_55, nfv_v_56);
    // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
    int nfv_truth_58 = 1;
    // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
    if (nfv_truth_58) {
        // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_59 = nfv_string(ctx, "txt", 3);
        // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_60 = nfv_string(ctx, "exe", 3);
        // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_61 = nfv_string(ctx, "dll", 3);
        // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
        nfv_value * nfv_args_62[] = { nfv_v_59, nfv_v_60, nfv_v_61 };
        // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_63 = nfv_list(ctx, nfv_args_62, 3);
        // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
        nfv_value *nfv_v_64 = nfv_notin(ctx, nfv_v_57, nfv_v_63);
        // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
        nfv_truth_58 = nfv_truth(ctx, nfv_v_64);
        // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
        nfv_v_57 = nfv_v_63;
    }
    // src: HumanEval_141__r0__reference.py:11 | if f_list[1] not in ['txt', 'exe', 'dll']:
    if (nfv_truth_58) {
        // src: HumanEval_141__r0__reference.py:12 | return 'No'
        nfv_value *nfv_v_65 = nfv_string(ctx, "No", 2);
        // src: HumanEval_141__r0__reference.py:12 | return 'No'
        return nfv_v_65;
    }
    // src: HumanEval_141__r0__reference.py:13 | return 'Yes'
    nfv_value *nfv_v_66 = nfv_string(ctx, "Yes", 3);
    // src: HumanEval_141__r0__reference.py:13 | return 'Yes'
    return nfv_v_66;
    return nfv_none(ctx);
}

nfv_value *file_name_check(nfv_context *ctx, nfv_value *input_file_name) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "file_name_check");
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    const char * nfv_args_67[] = { "file_name" };
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    nfv_value *nfv_v_68 = nfv_function(ctx, nfv_file_name_check_1, scope, nfv_args_67, 1);
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    nfv_scope_set(ctx, scope, "file_name_check", nfv_v_68);
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "file_name_check");
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    nfv_value * nfv_args_70[] = { input_file_name };
    // src: HumanEval_141__r0__reference.py:1 | def file_name_check(file_name):
    nfv_value *nfv_v_71 = nfv_call(ctx, nfv_v_69, nfv_args_70, 1, NULL, 0);
    return nfv_v_71;
}
