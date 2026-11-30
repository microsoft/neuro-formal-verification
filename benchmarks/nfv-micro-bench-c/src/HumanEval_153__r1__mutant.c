// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_Strongest_Extension_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_generator_10(nfv_context *ctx, nfv_scope *scope);
static nfv_value *nfv_lambda_37(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_generator_10(nfv_context *ctx, nfv_scope *scope) {
    // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
    while (1) {
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "$iterator");
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_12 = nfv_next(ctx, nfv_v_11);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        if (nfv_v_12 == NULL) return NULL;
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_scope_set(ctx, scope, "c", nfv_v_12);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "c");
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_14 = nfv_getattr(ctx, nfv_v_13, "isupper");
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_15 = nfv_call(ctx, nfv_v_14, NULL, 0, NULL, 0);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        int nfv_truth_16 = nfv_truth(ctx, nfv_v_15);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        if (!nfv_truth_16) continue;
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        return nfv_v_17;
    }
}

static nfv_value *nfv_lambda_37(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_scope_set(ctx, scope, "x", argv[0]);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_39 = nfv_integer(ctx, "1");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_40 = nfv_getitem(ctx, nfv_v_38, nfv_v_39);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_41 = nfv_neg(ctx, nfv_v_40);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "extensions");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_43 = nfv_getattr(ctx, nfv_v_42, "index");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_45 = nfv_integer(ctx, "0");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_46 = nfv_getitem(ctx, nfv_v_44, nfv_v_45);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value * nfv_args_47[] = { nfv_v_46 };
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_48 = nfv_call(ctx, nfv_v_43, nfv_args_47, 1, NULL, 0);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value * nfv_args_49[] = { nfv_v_41, nfv_v_48 };
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_50 = nfv_tuple(ctx, nfv_args_49, 2);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    return nfv_v_50;
}

static nfv_value *nfv_Strongest_Extension_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "CAP");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "SM");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "cap_sm_strength");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "class_name");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "ext");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "ext_sorted");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "extensions");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "strength");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_set(ctx, scope, "class_name", argv[0]);
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_set(ctx, scope, "extensions", argv[1]);
    // src: HumanEval_153__r1__mutant.py:2 | cap_sm_strength = {}
    nfv_value *nfv_v_2 = nfv_dict(ctx);
    // src: HumanEval_153__r1__mutant.py:2 | cap_sm_strength = {}
    nfv_scope_set(ctx, scope, "cap_sm_strength", nfv_v_2);
    // src: HumanEval_153__r1__mutant.py:3 | for ext in extensions:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "extensions");
    // src: HumanEval_153__r1__mutant.py:3 | for ext in extensions:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_153__r1__mutant.py:3 | for ext in extensions:
    while (1) {
        // src: HumanEval_153__r1__mutant.py:3 | for ext in extensions:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_153__r1__mutant.py:3 | for ext in extensions:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_153__r1__mutant.py:3 | for ext in extensions:
        nfv_scope_set(ctx, scope, "ext", nfv_v_5);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "sum");
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "ext");
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_8 = nfv_iter(ctx, nfv_v_7);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_scope *nfv_gen_scope_9 = nfv_scope_child(ctx, scope);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_scope_declare(ctx, nfv_gen_scope_9, "$iterator");
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_scope_declare(ctx, nfv_gen_scope_9, "c");
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_scope_set(ctx, nfv_gen_scope_9, "$iterator", nfv_v_8);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_18 = nfv_generator(ctx, nfv_generator_10, nfv_gen_scope_9);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value * nfv_args_19[] = { nfv_v_18 };
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_6, nfv_args_19, 1, NULL, 0);
        // src: HumanEval_153__r1__mutant.py:4 | CAP = sum((1 for c in ext if c.isupper()))
        nfv_scope_set(ctx, scope, "CAP", nfv_v_20);
        // src: HumanEval_153__r1__mutant.py:5 | SM = len(ext) - CAP
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "len");
        // src: HumanEval_153__r1__mutant.py:5 | SM = len(ext) - CAP
        nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "ext");
        // src: HumanEval_153__r1__mutant.py:5 | SM = len(ext) - CAP
        nfv_value * nfv_args_23[] = { nfv_v_22 };
        // src: HumanEval_153__r1__mutant.py:5 | SM = len(ext) - CAP
        nfv_value *nfv_v_24 = nfv_call(ctx, nfv_v_21, nfv_args_23, 1, NULL, 0);
        // src: HumanEval_153__r1__mutant.py:5 | SM = len(ext) - CAP
        nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "CAP");
        // src: HumanEval_153__r1__mutant.py:5 | SM = len(ext) - CAP
        nfv_value *nfv_v_26 = nfv_sub(ctx, nfv_v_24, nfv_v_25);
        // src: HumanEval_153__r1__mutant.py:5 | SM = len(ext) - CAP
        nfv_scope_set(ctx, scope, "SM", nfv_v_26);
        // src: HumanEval_153__r1__mutant.py:6 | strength = CAP - SM
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "CAP");
        // src: HumanEval_153__r1__mutant.py:6 | strength = CAP - SM
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "SM");
        // src: HumanEval_153__r1__mutant.py:6 | strength = CAP - SM
        nfv_value *nfv_v_29 = nfv_sub(ctx, nfv_v_27, nfv_v_28);
        // src: HumanEval_153__r1__mutant.py:6 | strength = CAP - SM
        nfv_scope_set(ctx, scope, "strength", nfv_v_29);
        // src: HumanEval_153__r1__mutant.py:7 | cap_sm_strength[ext] = strength
        nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "strength");
        // src: HumanEval_153__r1__mutant.py:7 | cap_sm_strength[ext] = strength
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "cap_sm_strength");
        // src: HumanEval_153__r1__mutant.py:7 | cap_sm_strength[ext] = strength
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "ext");
        // src: HumanEval_153__r1__mutant.py:7 | cap_sm_strength[ext] = strength
        nfv_setitem(ctx, nfv_v_31, nfv_v_32, nfv_v_30);
    }
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "cap_sm_strength");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_35 = nfv_getattr(ctx, nfv_v_34, "items");
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_35, NULL, 0, NULL, 0);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    const char * nfv_args_51[] = { "x" };
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_52 = nfv_function(ctx, nfv_lambda_37, scope, nfv_args_51, 1);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value * nfv_args_53[] = { nfv_v_36, nfv_v_52 };
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    const char * nfv_args_54[] = { "key" };
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_value *nfv_v_55 = nfv_call(ctx, nfv_v_33, nfv_args_53, 1, nfv_args_54, 1);
    // src: HumanEval_153__r1__mutant.py:8 | ext_sorted = sorted(cap_sm_strength.items(), key=lambda x: (-x[1], extensions.index(x[0])))
    nfv_scope_set(ctx, scope, "ext_sorted", nfv_v_55);
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "class_name");
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_57 = nfv_format_default(ctx, nfv_v_56);
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_58 = nfv_string(ctx, ".", 1);
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_59 = nfv_scope_get(ctx, scope, "ext_sorted");
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_60 = nfv_integer(ctx, "0");
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_61 = nfv_getitem(ctx, nfv_v_59, nfv_v_60);
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_62 = nfv_integer(ctx, "0");
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_63 = nfv_getitem(ctx, nfv_v_61, nfv_v_62);
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_64 = nfv_format_default(ctx, nfv_v_63);
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value * nfv_args_65[] = { nfv_v_57, nfv_v_58, nfv_v_64 };
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    nfv_value *nfv_v_66 = nfv_concat_strings(ctx, nfv_args_65, 3);
    // src: HumanEval_153__r1__mutant.py:9 | return f'{class_name}.{ext_sorted[0][0]}'
    return nfv_v_66;
    return nfv_none(ctx);
}

nfv_value *Strongest_Extension(nfv_context *ctx, nfv_value *input_class_name, nfv_value *input_extensions) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "Strongest_Extension");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    const char * nfv_args_67[] = { "class_name", "extensions" };
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_value *nfv_v_68 = nfv_function(ctx, nfv_Strongest_Extension_1, scope, nfv_args_67, 2);
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_set(ctx, scope, "Strongest_Extension", nfv_v_68);
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "Strongest_Extension");
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_value * nfv_args_70[] = { input_class_name, input_extensions };
    // src: HumanEval_153__r1__mutant.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_value *nfv_v_71 = nfv_call(ctx, nfv_v_69, nfv_args_70, 2, NULL, 0);
    return nfv_v_71;
}
