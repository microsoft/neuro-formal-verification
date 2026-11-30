// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_bf_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_lambda_80(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_lambda_80(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_scope_declare(ctx, scope, "p");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_scope_set(ctx, scope, "p", argv[0]);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_81 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_82 = nfv_scope_get(ctx, scope, "p");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value * nfv_args_83[] = { nfv_v_82 };
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_84 = nfv_call(ctx, nfv_v_81, nfv_args_83, 1, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    return nfv_v_84;
}

static nfv_value *nfv_bf_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "end");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet1");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet1_index");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet2");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet2_index");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planets");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "start");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_set(ctx, scope, "planet1", argv[0]);
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_set(ctx, scope, "planet2", argv[1]);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_2 = nfv_string(ctx, "Mercury", 7);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_3 = nfv_string(ctx, "Venus", 5);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_4 = nfv_string(ctx, "Earth", 5);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_5 = nfv_string(ctx, "Mars", 4);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_6 = nfv_string(ctx, "Jupiter", 7);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_7 = nfv_string(ctx, "Saturn", 6);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_8 = nfv_string(ctx, "Uranus", 6);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_9 = nfv_string(ctx, "Neptune", 7);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value * nfv_args_10[] = { nfv_v_2, nfv_v_3, nfv_v_4, nfv_v_5, nfv_v_6, nfv_v_7, nfv_v_8, nfv_v_9 };
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_11 = nfv_list(ctx, nfv_args_10, 8);
    // src: HumanEval_148__r1__mutant.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_scope_set(ctx, scope, "planets", nfv_v_11);
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "planet1");
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_value *nfv_v_13 = nfv_getattr(ctx, nfv_v_12, "title");
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_13, NULL, 0, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    int nfv_truth_15 = 1;
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    if (nfv_truth_15) {
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "planets");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_17 = nfv_in(ctx, nfv_v_14, nfv_v_16);
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_truth_15 = nfv_truth(ctx, nfv_v_17);
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_v_14 = nfv_v_16;
    }
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_value *nfv_v_18 = NULL;
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    if (nfv_truth_15) {
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "planets");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_20 = nfv_getattr(ctx, nfv_v_19, "index");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "planet1");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_22 = nfv_getattr(ctx, nfv_v_21, "title");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_22, NULL, 0, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value * nfv_args_24[] = { nfv_v_23 };
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_20, nfv_args_24, 1, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_v_18 = nfv_v_25;
    } else {
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_26 = nfv_integer(ctx, "1");
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_value *nfv_v_27 = nfv_neg(ctx, nfv_v_26);
        // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
        nfv_v_18 = nfv_v_27;
    }
    // src: HumanEval_148__r1__mutant.py:3 | planet1_index = planets.index(planet1.title()) if planet1.title() in planets else -1
    nfv_scope_set(ctx, scope, "planet1_index", nfv_v_18);
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "planet2");
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_value *nfv_v_29 = nfv_getattr(ctx, nfv_v_28, "title");
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_value *nfv_v_30 = nfv_call(ctx, nfv_v_29, NULL, 0, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    int nfv_truth_31 = 1;
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    if (nfv_truth_31) {
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, scope, "planets");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_33 = nfv_in(ctx, nfv_v_30, nfv_v_32);
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_truth_31 = nfv_truth(ctx, nfv_v_33);
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_v_30 = nfv_v_32;
    }
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_value *nfv_v_34 = NULL;
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    if (nfv_truth_31) {
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "planets");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_36 = nfv_getattr(ctx, nfv_v_35, "index");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "planet2");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_38 = nfv_getattr(ctx, nfv_v_37, "title");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_38, NULL, 0, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value * nfv_args_40[] = { nfv_v_39 };
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_36, nfv_args_40, 1, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_v_34 = nfv_v_41;
    } else {
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_42 = nfv_integer(ctx, "1");
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_value *nfv_v_43 = nfv_neg(ctx, nfv_v_42);
        // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
        nfv_v_34 = nfv_v_43;
    }
    // src: HumanEval_148__r1__mutant.py:4 | planet2_index = planets.index(planet2.title()) if planet2.title() in planets else -1
    nfv_scope_set(ctx, scope, "planet2_index", nfv_v_34);
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "planet1_index");
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    int nfv_truth_45 = 1;
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    if (nfv_truth_45) {
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_value *nfv_v_46 = nfv_integer(ctx, "1");
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_value *nfv_v_47 = nfv_neg(ctx, nfv_v_46);
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_value *nfv_v_48 = nfv_eq(ctx, nfv_v_44, nfv_v_47);
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_truth_45 = nfv_truth(ctx, nfv_v_48);
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_v_44 = nfv_v_47;
    }
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    int nfv_truth_49 = nfv_truth_45;
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    if (!nfv_truth_49) {
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "planet2_index");
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        int nfv_truth_51 = 1;
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        if (nfv_truth_51) {
            // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
            nfv_value *nfv_v_52 = nfv_integer(ctx, "1");
            // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
            nfv_value *nfv_v_53 = nfv_neg(ctx, nfv_v_52);
            // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
            nfv_value *nfv_v_54 = nfv_eq(ctx, nfv_v_50, nfv_v_53);
            // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
            nfv_truth_51 = nfv_truth(ctx, nfv_v_54);
            // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
            nfv_v_50 = nfv_v_53;
        }
        // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
        nfv_truth_49 = nfv_truth_51;
    }
    // src: HumanEval_148__r1__mutant.py:5 | if planet1_index == -1 or planet2_index == -1:
    if (nfv_truth_49) {
        // src: HumanEval_148__r1__mutant.py:6 | return tuple()
        nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "tuple");
        // src: HumanEval_148__r1__mutant.py:6 | return tuple()
        nfv_value *nfv_v_56 = nfv_call(ctx, nfv_v_55, NULL, 0, NULL, 0);
        // src: HumanEval_148__r1__mutant.py:6 | return tuple()
        return nfv_v_56;
    }
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "planet1_index");
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value *nfv_v_59 = nfv_scope_get(ctx, scope, "planet2_index");
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value * nfv_args_60[] = { nfv_v_58, nfv_v_59 };
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_value *nfv_v_61 = nfv_call(ctx, nfv_v_57, nfv_args_60, 2, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:7 | start = min(planet1_index, planet2_index)
    nfv_scope_set(ctx, scope, "start", nfv_v_61);
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "max");
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value *nfv_v_63 = nfv_scope_get(ctx, scope, "planet1_index");
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value *nfv_v_64 = nfv_scope_get(ctx, scope, "planet2_index");
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value * nfv_args_65[] = { nfv_v_63, nfv_v_64 };
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_value *nfv_v_66 = nfv_call(ctx, nfv_v_62, nfv_args_65, 2, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:8 | end = max(planet1_index, planet2_index)
    nfv_scope_set(ctx, scope, "end", nfv_v_66);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_67 = nfv_scope_get(ctx, scope, "tuple");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_68 = nfv_scope_get(ctx, scope, "planets");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "start");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_70 = nfv_integer(ctx, "1");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_71 = nfv_add(ctx, nfv_v_69, nfv_v_70);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_72 = nfv_scope_get(ctx, scope, "end");
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_73 = nfv_none(ctx);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_74 = nfv_slice(ctx, nfv_v_71, nfv_v_72, nfv_v_73);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_75 = nfv_getitem(ctx, nfv_v_68, nfv_v_74);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value * nfv_args_76[] = { nfv_v_75 };
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_value *nfv_v_77 = nfv_call(ctx, nfv_v_67, nfv_args_76, 1, NULL, 0);
    // src: HumanEval_148__r1__mutant.py:9 | result = tuple(planets[start + 1:end])
    nfv_scope_set(ctx, scope, "result", nfv_v_77);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_78 = nfv_scope_get(ctx, scope, "sorted");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_79 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    const char * nfv_args_85[] = { "p" };
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_86 = nfv_function(ctx, nfv_lambda_80, scope, nfv_args_85, 1);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_87 = nfv_bool(ctx, 1);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value * nfv_args_88[] = { nfv_v_79, nfv_v_86, nfv_v_87 };
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    const char * nfv_args_89[] = { "key", "reverse" };
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    nfv_value *nfv_v_90 = nfv_call(ctx, nfv_v_78, nfv_args_88, 1, nfv_args_89, 2);
    // src: HumanEval_148__r1__mutant.py:10 | return sorted(result, key=lambda p: len(p), reverse=True)
    return nfv_v_90;
    return nfv_none(ctx);
}

nfv_value *bf(nfv_context *ctx, nfv_value *input_planet1, nfv_value *input_planet2) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "bf");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    const char * nfv_args_91[] = { "planet1", "planet2" };
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_value *nfv_v_92 = nfv_function(ctx, nfv_bf_1, scope, nfv_args_91, 2);
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_scope_set(ctx, scope, "bf", nfv_v_92);
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_value *nfv_v_93 = nfv_scope_get(ctx, scope, "bf");
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_value * nfv_args_94[] = { input_planet1, input_planet2 };
    // src: HumanEval_148__r1__mutant.py:1 | def bf(planet1, planet2):
    nfv_value *nfv_v_95 = nfv_call(ctx, nfv_v_93, nfv_args_94, 2, NULL, 0);
    return nfv_v_95;
}
