// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_bf_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_bf_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "i1");
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "i2");
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet1");
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planet2");
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_scope_declare(ctx, scope, "planets");
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_scope_set(ctx, scope, "planet1", argv[0]);
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_scope_set(ctx, scope, "planet2", argv[1]);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_2 = nfv_string(ctx, "Mercury", 7);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_3 = nfv_string(ctx, "Venus", 5);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_4 = nfv_string(ctx, "Earth", 5);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_5 = nfv_string(ctx, "Mars", 4);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_6 = nfv_string(ctx, "Jupiter", 7);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_7 = nfv_string(ctx, "Saturn", 6);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_8 = nfv_string(ctx, "Uranus", 6);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_9 = nfv_string(ctx, "Neptune", 7);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value * nfv_args_10[] = { nfv_v_2, nfv_v_3, nfv_v_4, nfv_v_5, nfv_v_6, nfv_v_7, nfv_v_8, nfv_v_9 };
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_value *nfv_v_11 = nfv_list(ctx, nfv_args_10, 8);
    // src: HumanEval_148__r1__reference.py:2 | planets = ['Mercury', 'Venus', 'Earth', 'Mars', 'Jupiter', 'Saturn', 'Uranus', 'Neptune']
    nfv_scope_set(ctx, scope, "planets", nfv_v_11);
    // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "planet1");
    // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
    int nfv_truth_13 = 1;
    // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
    if (nfv_truth_13) {
        // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, scope, "planets");
        // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
        nfv_value *nfv_v_15 = nfv_notin(ctx, nfv_v_12, nfv_v_14);
        // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
        nfv_truth_13 = nfv_truth(ctx, nfv_v_15);
        // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
        nfv_v_12 = nfv_v_14;
    }
    // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
    int nfv_truth_16 = nfv_truth_13;
    // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
    if (!nfv_truth_16) {
        // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
        nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "planet2");
        // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
        int nfv_truth_18 = 1;
        // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
        if (nfv_truth_18) {
            // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
            nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "planets");
            // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
            nfv_value *nfv_v_20 = nfv_notin(ctx, nfv_v_17, nfv_v_19);
            // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
            nfv_truth_18 = nfv_truth(ctx, nfv_v_20);
            // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
            nfv_v_17 = nfv_v_19;
        }
        // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
        nfv_truth_16 = nfv_truth_18;
    }
    // src: HumanEval_148__r1__reference.py:3 | if planet1 not in planets or planet2 not in planets:
    if (nfv_truth_16) {
        // src: HumanEval_148__r1__reference.py:4 | return tuple()
        nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "tuple");
        // src: HumanEval_148__r1__reference.py:4 | return tuple()
        nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_21, NULL, 0, NULL, 0);
        // src: HumanEval_148__r1__reference.py:4 | return tuple()
        return nfv_v_22;
    }
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "planets");
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_24 = nfv_getattr(ctx, nfv_v_23, "index");
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "planet1");
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value * nfv_args_26[] = { nfv_v_25 };
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_27 = nfv_call(ctx, nfv_v_24, nfv_args_26, 1, NULL, 0);
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "planets");
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_29 = nfv_getattr(ctx, nfv_v_28, "index");
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "planet2");
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value * nfv_args_31[] = { nfv_v_30 };
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_29, nfv_args_31, 1, NULL, 0);
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value * nfv_args_33[] = { nfv_v_27, nfv_v_32 };
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_34 = nfv_tuple(ctx, nfv_args_33, 2);
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_unpack_check(ctx, nfv_v_34, 2);
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_35 = nfv_unpack_get(ctx, nfv_v_34, 0);
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_value *nfv_v_36 = nfv_unpack_get(ctx, nfv_v_34, 1);
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_scope_set(ctx, scope, "i1", nfv_v_35);
    // src: HumanEval_148__r1__reference.py:5 | i1, i2 = (planets.index(planet1), planets.index(planet2))
    nfv_scope_set(ctx, scope, "i2", nfv_v_36);
    // src: HumanEval_148__r1__reference.py:6 | if i1 > i2:
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "i1");
    // src: HumanEval_148__r1__reference.py:6 | if i1 > i2:
    int nfv_truth_38 = 1;
    // src: HumanEval_148__r1__reference.py:6 | if i1 > i2:
    if (nfv_truth_38) {
        // src: HumanEval_148__r1__reference.py:6 | if i1 > i2:
        nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "i2");
        // src: HumanEval_148__r1__reference.py:6 | if i1 > i2:
        nfv_value *nfv_v_40 = nfv_gt(ctx, nfv_v_37, nfv_v_39);
        // src: HumanEval_148__r1__reference.py:6 | if i1 > i2:
        nfv_truth_38 = nfv_truth(ctx, nfv_v_40);
        // src: HumanEval_148__r1__reference.py:6 | if i1 > i2:
        nfv_v_37 = nfv_v_39;
    }
    // src: HumanEval_148__r1__reference.py:6 | if i1 > i2:
    if (nfv_truth_38) {
        // src: HumanEval_148__r1__reference.py:7 | i1, i2 = (i2, i1)
        nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "i2");
        // src: HumanEval_148__r1__reference.py:7 | i1, i2 = (i2, i1)
        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "i1");
        // src: HumanEval_148__r1__reference.py:7 | i1, i2 = (i2, i1)
        nfv_value * nfv_args_43[] = { nfv_v_41, nfv_v_42 };
        // src: HumanEval_148__r1__reference.py:7 | i1, i2 = (i2, i1)
        nfv_value *nfv_v_44 = nfv_tuple(ctx, nfv_args_43, 2);
        // src: HumanEval_148__r1__reference.py:7 | i1, i2 = (i2, i1)
        nfv_unpack_check(ctx, nfv_v_44, 2);
        // src: HumanEval_148__r1__reference.py:7 | i1, i2 = (i2, i1)
        nfv_value *nfv_v_45 = nfv_unpack_get(ctx, nfv_v_44, 0);
        // src: HumanEval_148__r1__reference.py:7 | i1, i2 = (i2, i1)
        nfv_value *nfv_v_46 = nfv_unpack_get(ctx, nfv_v_44, 1);
        // src: HumanEval_148__r1__reference.py:7 | i1, i2 = (i2, i1)
        nfv_scope_set(ctx, scope, "i1", nfv_v_45);
        // src: HumanEval_148__r1__reference.py:7 | i1, i2 = (i2, i1)
        nfv_scope_set(ctx, scope, "i2", nfv_v_46);
    }
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "tuple");
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "planets");
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_49 = nfv_scope_get(ctx, scope, "i1");
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_50 = nfv_integer(ctx, "1");
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_51 = nfv_add(ctx, nfv_v_49, nfv_v_50);
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "i2");
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_53 = nfv_none(ctx);
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_54 = nfv_slice(ctx, nfv_v_51, nfv_v_52, nfv_v_53);
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_55 = nfv_getitem(ctx, nfv_v_48, nfv_v_54);
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value * nfv_args_56[] = { nfv_v_55 };
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    nfv_value *nfv_v_57 = nfv_call(ctx, nfv_v_47, nfv_args_56, 1, NULL, 0);
    // src: HumanEval_148__r1__reference.py:8 | return tuple(planets[i1 + 1:i2])
    return nfv_v_57;
    return nfv_none(ctx);
}

nfv_value *bf(nfv_context *ctx, nfv_value *input_planet1, nfv_value *input_planet2) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "bf");
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    const char * nfv_args_58[] = { "planet1", "planet2" };
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_value *nfv_v_59 = nfv_function(ctx, nfv_bf_1, scope, nfv_args_58, 2);
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_scope_set(ctx, scope, "bf", nfv_v_59);
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_value *nfv_v_60 = nfv_scope_get(ctx, scope, "bf");
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_value * nfv_args_61[] = { input_planet1, input_planet2 };
    // src: HumanEval_148__r1__reference.py:1 | def bf(planet1, planet2):
    nfv_value *nfv_v_62 = nfv_call(ctx, nfv_v_60, nfv_args_61, 2, NULL, 0);
    return nfv_v_62;
}
