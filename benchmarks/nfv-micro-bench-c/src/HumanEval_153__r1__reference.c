// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_Strongest_Extension_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_strength_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_strength_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_153__r1__reference.py:3 | def strength(s: str) -> int:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_153__r1__reference.py:3 | def strength(s: str) -> int:
    nfv_scope_declare(ctx, scope, "CAP");
    // src: HumanEval_153__r1__reference.py:3 | def strength(s: str) -> int:
    nfv_scope_declare(ctx, scope, "SM");
    // src: HumanEval_153__r1__reference.py:3 | def strength(s: str) -> int:
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_153__r1__reference.py:3 | def strength(s: str) -> int:
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_153__r1__reference.py:3 | def strength(s: str) -> int:
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_153__r1__reference.py:4 | CAP, SM = (0, 0)
    nfv_value *nfv_v_3 = nfv_integer(ctx, "0");
    // src: HumanEval_153__r1__reference.py:4 | CAP, SM = (0, 0)
    nfv_value *nfv_v_4 = nfv_integer(ctx, "0");
    // src: HumanEval_153__r1__reference.py:4 | CAP, SM = (0, 0)
    nfv_value * nfv_args_5[] = { nfv_v_3, nfv_v_4 };
    // src: HumanEval_153__r1__reference.py:4 | CAP, SM = (0, 0)
    nfv_value *nfv_v_6 = nfv_tuple(ctx, nfv_args_5, 2);
    // src: HumanEval_153__r1__reference.py:4 | CAP, SM = (0, 0)
    nfv_unpack_check(ctx, nfv_v_6, 2);
    // src: HumanEval_153__r1__reference.py:4 | CAP, SM = (0, 0)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_6, 0);
    // src: HumanEval_153__r1__reference.py:4 | CAP, SM = (0, 0)
    nfv_value *nfv_v_8 = nfv_unpack_get(ctx, nfv_v_6, 1);
    // src: HumanEval_153__r1__reference.py:4 | CAP, SM = (0, 0)
    nfv_scope_set(ctx, scope, "CAP", nfv_v_7);
    // src: HumanEval_153__r1__reference.py:4 | CAP, SM = (0, 0)
    nfv_scope_set(ctx, scope, "SM", nfv_v_8);
    // src: HumanEval_153__r1__reference.py:5 | for ch in s:
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_153__r1__reference.py:5 | for ch in s:
    nfv_value *nfv_v_10 = nfv_iter(ctx, nfv_v_9);
    // src: HumanEval_153__r1__reference.py:5 | for ch in s:
    while (1) {
        // src: HumanEval_153__r1__reference.py:5 | for ch in s:
        nfv_value *nfv_v_11 = nfv_next(ctx, nfv_v_10);
        // src: HumanEval_153__r1__reference.py:5 | for ch in s:
        if (nfv_v_11 == NULL) break;
        // src: HumanEval_153__r1__reference.py:5 | for ch in s:
        nfv_scope_set(ctx, scope, "ch", nfv_v_11);
        // src: HumanEval_153__r1__reference.py:6 | if ch.isupper():
        nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_153__r1__reference.py:6 | if ch.isupper():
        nfv_value *nfv_v_13 = nfv_getattr(ctx, nfv_v_12, "isupper");
        // src: HumanEval_153__r1__reference.py:6 | if ch.isupper():
        nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_13, NULL, 0, NULL, 0);
        // src: HumanEval_153__r1__reference.py:6 | if ch.isupper():
        int nfv_truth_15 = nfv_truth(ctx, nfv_v_14);
        // src: HumanEval_153__r1__reference.py:6 | if ch.isupper():
        if (nfv_truth_15) {
            // src: HumanEval_153__r1__reference.py:7 | CAP += 1
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "CAP");
            // src: HumanEval_153__r1__reference.py:7 | CAP += 1
            nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
            // src: HumanEval_153__r1__reference.py:7 | CAP += 1
            nfv_value *nfv_v_18 = nfv_iadd(ctx, nfv_v_16, nfv_v_17);
            // src: HumanEval_153__r1__reference.py:7 | CAP += 1
            nfv_scope_set(ctx, scope, "CAP", nfv_v_18);
        }
        // src: HumanEval_153__r1__reference.py:8 | if ch.islower():
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_153__r1__reference.py:8 | if ch.islower():
        nfv_value *nfv_v_20 = nfv_getattr(ctx, nfv_v_19, "islower");
        // src: HumanEval_153__r1__reference.py:8 | if ch.islower():
        nfv_value *nfv_v_21 = nfv_call(ctx, nfv_v_20, NULL, 0, NULL, 0);
        // src: HumanEval_153__r1__reference.py:8 | if ch.islower():
        int nfv_truth_22 = nfv_truth(ctx, nfv_v_21);
        // src: HumanEval_153__r1__reference.py:8 | if ch.islower():
        if (nfv_truth_22) {
            // src: HumanEval_153__r1__reference.py:9 | SM += 1
            nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "SM");
            // src: HumanEval_153__r1__reference.py:9 | SM += 1
            nfv_value *nfv_v_24 = nfv_integer(ctx, "1");
            // src: HumanEval_153__r1__reference.py:9 | SM += 1
            nfv_value *nfv_v_25 = nfv_iadd(ctx, nfv_v_23, nfv_v_24);
            // src: HumanEval_153__r1__reference.py:9 | SM += 1
            nfv_scope_set(ctx, scope, "SM", nfv_v_25);
        }
    }
    // src: HumanEval_153__r1__reference.py:10 | return CAP - SM
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "CAP");
    // src: HumanEval_153__r1__reference.py:10 | return CAP - SM
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "SM");
    // src: HumanEval_153__r1__reference.py:10 | return CAP - SM
    nfv_value *nfv_v_28 = nfv_sub(ctx, nfv_v_26, nfv_v_27);
    // src: HumanEval_153__r1__reference.py:10 | return CAP - SM
    return nfv_v_28;
    return nfv_none(ctx);
}

static nfv_value *nfv_Strongest_Extension_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "class_name");
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "e");
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "extensions");
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "max_strength");
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_declare(ctx, scope, "strength");
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_set(ctx, scope, "class_name", argv[0]);
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_set(ctx, scope, "extensions", argv[1]);
    // src: HumanEval_153__r1__reference.py:3 | def strength(s: str) -> int:
    const char * nfv_args_29[] = { "s" };
    // src: HumanEval_153__r1__reference.py:3 | def strength(s: str) -> int:
    nfv_value *nfv_v_30 = nfv_function(ctx, nfv_strength_2, scope, nfv_args_29, 1);
    // src: HumanEval_153__r1__reference.py:3 | def strength(s: str) -> int:
    nfv_scope_set(ctx, scope, "strength", nfv_v_30);
    // src: HumanEval_153__r1__reference.py:11 | max_strength = max(map(strength, extensions))
    nfv_value *nfv_v_31 = nfv_scope_get(ctx, scope, "max");
    // src: HumanEval_153__r1__reference.py:11 | max_strength = max(map(strength, extensions))
    nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_153__r1__reference.py:11 | max_strength = max(map(strength, extensions))
    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "strength");
    // src: HumanEval_153__r1__reference.py:11 | max_strength = max(map(strength, extensions))
    nfv_value *nfv_v_34 = nfv_scope_get(ctx, scope, "extensions");
    // src: HumanEval_153__r1__reference.py:11 | max_strength = max(map(strength, extensions))
    nfv_value * nfv_args_35[] = { nfv_v_33, nfv_v_34 };
    // src: HumanEval_153__r1__reference.py:11 | max_strength = max(map(strength, extensions))
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_32, nfv_args_35, 2, NULL, 0);
    // src: HumanEval_153__r1__reference.py:11 | max_strength = max(map(strength, extensions))
    nfv_value * nfv_args_37[] = { nfv_v_36 };
    // src: HumanEval_153__r1__reference.py:11 | max_strength = max(map(strength, extensions))
    nfv_value *nfv_v_38 = nfv_call(ctx, nfv_v_31, nfv_args_37, 1, NULL, 0);
    // src: HumanEval_153__r1__reference.py:11 | max_strength = max(map(strength, extensions))
    nfv_scope_set(ctx, scope, "max_strength", nfv_v_38);
    // src: HumanEval_153__r1__reference.py:12 | for e in extensions:
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "extensions");
    // src: HumanEval_153__r1__reference.py:12 | for e in extensions:
    nfv_value *nfv_v_40 = nfv_iter(ctx, nfv_v_39);
    // src: HumanEval_153__r1__reference.py:12 | for e in extensions:
    while (1) {
        // src: HumanEval_153__r1__reference.py:12 | for e in extensions:
        nfv_value *nfv_v_41 = nfv_next(ctx, nfv_v_40);
        // src: HumanEval_153__r1__reference.py:12 | for e in extensions:
        if (nfv_v_41 == NULL) break;
        // src: HumanEval_153__r1__reference.py:12 | for e in extensions:
        nfv_scope_set(ctx, scope, "e", nfv_v_41);
        // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "strength");
        // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
        nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "e");
        // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
        nfv_value * nfv_args_44[] = { nfv_v_43 };
        // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
        nfv_value *nfv_v_45 = nfv_call(ctx, nfv_v_42, nfv_args_44, 1, NULL, 0);
        // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
        int nfv_truth_46 = 1;
        // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
        if (nfv_truth_46) {
            // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
            nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "max_strength");
            // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
            nfv_value *nfv_v_48 = nfv_eq(ctx, nfv_v_45, nfv_v_47);
            // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
            nfv_truth_46 = nfv_truth(ctx, nfv_v_48);
            // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
            nfv_v_45 = nfv_v_47;
        }
        // src: HumanEval_153__r1__reference.py:13 | if strength(e) == max_strength:
        if (nfv_truth_46) {
            // src: HumanEval_153__r1__reference.py:14 | return class_name + '.' + e
            nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "class_name");
            // src: HumanEval_153__r1__reference.py:14 | return class_name + '.' + e
            nfv_value *nfv_v_50 = nfv_string(ctx, ".", 1);
            // src: HumanEval_153__r1__reference.py:14 | return class_name + '.' + e
            nfv_value *nfv_v_51 = nfv_add(ctx, nfv_v_49, nfv_v_50);
            // src: HumanEval_153__r1__reference.py:14 | return class_name + '.' + e
            nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "e");
            // src: HumanEval_153__r1__reference.py:14 | return class_name + '.' + e
            nfv_value *nfv_v_53 = nfv_add(ctx, nfv_v_51, nfv_v_52);
            // src: HumanEval_153__r1__reference.py:14 | return class_name + '.' + e
            return nfv_v_53;
        }
    }
    return nfv_none(ctx);
}

nfv_value *Strongest_Extension(nfv_context *ctx, nfv_value *input_class_name, nfv_value *input_extensions) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "Strongest_Extension");
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    const char * nfv_args_54[] = { "class_name", "extensions" };
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_value *nfv_v_55 = nfv_function(ctx, nfv_Strongest_Extension_1, scope, nfv_args_54, 2);
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_scope_set(ctx, scope, "Strongest_Extension", nfv_v_55);
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_value *nfv_v_56 = nfv_scope_get(ctx, scope, "Strongest_Extension");
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_value * nfv_args_57[] = { input_class_name, input_extensions };
    // src: HumanEval_153__r1__reference.py:1 | def Strongest_Extension(class_name, extensions):
    nfv_value *nfv_v_58 = nfv_call(ctx, nfv_v_56, nfv_args_57, 2, NULL, 0);
    return nfv_v_58;
}
