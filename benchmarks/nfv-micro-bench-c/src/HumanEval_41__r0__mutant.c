// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_car_race_collision_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_car_race_collision_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_scope_declare(ctx, scope, "collision_distance");
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_scope_declare(ctx, scope, "collisions");
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_scope_declare(ctx, scope, "non_collisions");
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_scope_declare(ctx, scope, "total_cars");
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_41__r0__mutant.py:2 | collisions = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_41__r0__mutant.py:2 | collisions = 0
    nfv_scope_set(ctx, scope, "collisions", nfv_v_2);
    // src: HumanEval_41__r0__mutant.py:3 | collision_distance = n * 2
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_41__r0__mutant.py:3 | collision_distance = n * 2
    nfv_value *nfv_v_4 = nfv_integer(ctx, "2");
    // src: HumanEval_41__r0__mutant.py:3 | collision_distance = n * 2
    nfv_value *nfv_v_5 = nfv_mul(ctx, nfv_v_3, nfv_v_4);
    // src: HumanEval_41__r0__mutant.py:3 | collision_distance = n * 2
    nfv_scope_set(ctx, scope, "collision_distance", nfv_v_5);
    // src: HumanEval_41__r0__mutant.py:4 | total_cars = n * 2
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_41__r0__mutant.py:4 | total_cars = n * 2
    nfv_value *nfv_v_7 = nfv_integer(ctx, "2");
    // src: HumanEval_41__r0__mutant.py:4 | total_cars = n * 2
    nfv_value *nfv_v_8 = nfv_mul(ctx, nfv_v_6, nfv_v_7);
    // src: HumanEval_41__r0__mutant.py:4 | total_cars = n * 2
    nfv_scope_set(ctx, scope, "total_cars", nfv_v_8);
    // src: HumanEval_41__r0__mutant.py:5 | collisions = (total_cars - 1) * total_cars // 2
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "total_cars");
    // src: HumanEval_41__r0__mutant.py:5 | collisions = (total_cars - 1) * total_cars // 2
    nfv_value *nfv_v_10 = nfv_integer(ctx, "1");
    // src: HumanEval_41__r0__mutant.py:5 | collisions = (total_cars - 1) * total_cars // 2
    nfv_value *nfv_v_11 = nfv_sub(ctx, nfv_v_9, nfv_v_10);
    // src: HumanEval_41__r0__mutant.py:5 | collisions = (total_cars - 1) * total_cars // 2
    nfv_value *nfv_v_12 = nfv_scope_get(ctx, scope, "total_cars");
    // src: HumanEval_41__r0__mutant.py:5 | collisions = (total_cars - 1) * total_cars // 2
    nfv_value *nfv_v_13 = nfv_mul(ctx, nfv_v_11, nfv_v_12);
    // src: HumanEval_41__r0__mutant.py:5 | collisions = (total_cars - 1) * total_cars // 2
    nfv_value *nfv_v_14 = nfv_integer(ctx, "2");
    // src: HumanEval_41__r0__mutant.py:5 | collisions = (total_cars - 1) * total_cars // 2
    nfv_value *nfv_v_15 = nfv_floordiv(ctx, nfv_v_13, nfv_v_14);
    // src: HumanEval_41__r0__mutant.py:5 | collisions = (total_cars - 1) * total_cars // 2
    nfv_scope_set(ctx, scope, "collisions", nfv_v_15);
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "collision_distance");
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_value *nfv_v_18 = nfv_sub(ctx, nfv_v_16, nfv_v_17);
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "collision_distance");
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_value *nfv_v_20 = nfv_mul(ctx, nfv_v_18, nfv_v_19);
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_value *nfv_v_21 = nfv_integer(ctx, "2");
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_value *nfv_v_22 = nfv_floordiv(ctx, nfv_v_20, nfv_v_21);
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_value *nfv_v_23 = nfv_integer(ctx, "2");
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_value *nfv_v_24 = nfv_mul(ctx, nfv_v_22, nfv_v_23);
    // src: HumanEval_41__r0__mutant.py:6 | non_collisions = (collision_distance - 1) * collision_distance // 2 * 2
    nfv_scope_set(ctx, scope, "non_collisions", nfv_v_24);
    // src: HumanEval_41__r0__mutant.py:7 | return collisions - non_collisions
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "collisions");
    // src: HumanEval_41__r0__mutant.py:7 | return collisions - non_collisions
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "non_collisions");
    // src: HumanEval_41__r0__mutant.py:7 | return collisions - non_collisions
    nfv_value *nfv_v_27 = nfv_sub(ctx, nfv_v_25, nfv_v_26);
    // src: HumanEval_41__r0__mutant.py:7 | return collisions - non_collisions
    return nfv_v_27;
    return nfv_none(ctx);
}

nfv_value *car_race_collision(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "car_race_collision");
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    const char * nfv_args_28[] = { "n" };
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_value *nfv_v_29 = nfv_function(ctx, nfv_car_race_collision_1, scope, nfv_args_28, 1);
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_scope_set(ctx, scope, "car_race_collision", nfv_v_29);
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "car_race_collision");
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_value * nfv_args_31[] = { input_n };
    // src: HumanEval_41__r0__mutant.py:1 | def car_race_collision(n: int):
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_30, nfv_args_31, 1, NULL, 0);
    return nfv_v_32;
}
