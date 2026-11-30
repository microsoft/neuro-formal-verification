// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_car_race_collision_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_car_race_collision_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_41__r0__reference.py:1 | def car_race_collision(n: int):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_41__r0__reference.py:1 | def car_race_collision(n: int):
    nfv_scope_declare(ctx, scope, "n");
    // src: HumanEval_41__r0__reference.py:1 | def car_race_collision(n: int):
    nfv_scope_set(ctx, scope, "n", argv[0]);
    // src: HumanEval_41__r0__reference.py:2 | return n ** 2
    nfv_value *nfv_v_2 = nfv_scope_get(ctx, scope, "n");
    // src: HumanEval_41__r0__reference.py:2 | return n ** 2
    nfv_value *nfv_v_3 = nfv_integer(ctx, "2");
    // src: HumanEval_41__r0__reference.py:2 | return n ** 2
    nfv_value *nfv_v_4 = nfv_pow(ctx, nfv_v_2, nfv_v_3);
    // src: HumanEval_41__r0__reference.py:2 | return n ** 2
    return nfv_v_4;
    return nfv_none(ctx);
}

nfv_value *car_race_collision(nfv_context *ctx, nfv_value *input_n) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "car_race_collision");
    // src: HumanEval_41__r0__reference.py:1 | def car_race_collision(n: int):
    const char * nfv_args_5[] = { "n" };
    // src: HumanEval_41__r0__reference.py:1 | def car_race_collision(n: int):
    nfv_value *nfv_v_6 = nfv_function(ctx, nfv_car_race_collision_1, scope, nfv_args_5, 1);
    // src: HumanEval_41__r0__reference.py:1 | def car_race_collision(n: int):
    nfv_scope_set(ctx, scope, "car_race_collision", nfv_v_6);
    // src: HumanEval_41__r0__reference.py:1 | def car_race_collision(n: int):
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "car_race_collision");
    // src: HumanEval_41__r0__reference.py:1 | def car_race_collision(n: int):
    nfv_value * nfv_args_8[] = { input_n };
    // src: HumanEval_41__r0__reference.py:1 | def car_race_collision(n: int):
    nfv_value *nfv_v_9 = nfv_call(ctx, nfv_v_7, nfv_args_8, 1, NULL, 0);
    return nfv_v_9;
}
