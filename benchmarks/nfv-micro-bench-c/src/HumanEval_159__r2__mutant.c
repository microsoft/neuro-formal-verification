// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_eat_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_eat_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    if (argc != 3) nfv_raise_arity(ctx);
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_scope_declare(ctx, scope, "need");
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_scope_declare(ctx, scope, "number");
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_scope_declare(ctx, scope, "remaining");
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_scope_declare(ctx, scope, "total_eaten");
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_scope_set(ctx, scope, "number", argv[0]);
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_scope_set(ctx, scope, "need", argv[1]);
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_scope_set(ctx, scope, "remaining", argv[2]);
    // src: HumanEval_159__r2__mutant.py:2 | total_eaten = 0
    nfv_value *nfv_v_2 = nfv_integer(ctx, "0");
    // src: HumanEval_159__r2__mutant.py:2 | total_eaten = 0
    nfv_scope_set(ctx, scope, "total_eaten", nfv_v_2);
    // src: HumanEval_159__r2__mutant.py:3 | total_eaten += number
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "total_eaten");
    // src: HumanEval_159__r2__mutant.py:3 | total_eaten += number
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "number");
    // src: HumanEval_159__r2__mutant.py:3 | total_eaten += number
    nfv_value *nfv_v_5 = nfv_iadd(ctx, nfv_v_3, nfv_v_4);
    // src: HumanEval_159__r2__mutant.py:3 | total_eaten += number
    nfv_scope_set(ctx, scope, "total_eaten", nfv_v_5);
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "total_eaten");
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_value *nfv_v_7 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "remaining");
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "need");
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "number");
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_value *nfv_v_11 = nfv_sub(ctx, nfv_v_9, nfv_v_10);
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_value * nfv_args_12[] = { nfv_v_8, nfv_v_11 };
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_7, nfv_args_12, 2, NULL, 0);
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_value *nfv_v_14 = nfv_iadd(ctx, nfv_v_6, nfv_v_13);
    // src: HumanEval_159__r2__mutant.py:4 | total_eaten += min(remaining, need - number)
    nfv_scope_set(ctx, scope, "total_eaten", nfv_v_14);
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "remaining");
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "min");
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "remaining");
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "need");
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "number");
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_value *nfv_v_20 = nfv_sub(ctx, nfv_v_18, nfv_v_19);
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_value * nfv_args_21[] = { nfv_v_17, nfv_v_20 };
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_16, nfv_args_21, 2, NULL, 0);
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_value *nfv_v_23 = nfv_isub(ctx, nfv_v_15, nfv_v_22);
    // src: HumanEval_159__r2__mutant.py:5 | remaining -= min(remaining, need - number)
    nfv_scope_set(ctx, scope, "remaining", nfv_v_23);
    // src: HumanEval_159__r2__mutant.py:6 | return [total_eaten, remaining]
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "total_eaten");
    // src: HumanEval_159__r2__mutant.py:6 | return [total_eaten, remaining]
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "remaining");
    // src: HumanEval_159__r2__mutant.py:6 | return [total_eaten, remaining]
    nfv_value * nfv_args_26[] = { nfv_v_24, nfv_v_25 };
    // src: HumanEval_159__r2__mutant.py:6 | return [total_eaten, remaining]
    nfv_value *nfv_v_27 = nfv_list(ctx, nfv_args_26, 2);
    // src: HumanEval_159__r2__mutant.py:6 | return [total_eaten, remaining]
    return nfv_v_27;
    return nfv_none(ctx);
}

nfv_value *eat(nfv_context *ctx, nfv_value *input_number, nfv_value *input_need, nfv_value *input_remaining) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "eat");
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    const char * nfv_args_28[] = { "number", "need", "remaining" };
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_value *nfv_v_29 = nfv_function(ctx, nfv_eat_1, scope, nfv_args_28, 3);
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_scope_set(ctx, scope, "eat", nfv_v_29);
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "eat");
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_value * nfv_args_31[] = { input_number, input_need, input_remaining };
    // src: HumanEval_159__r2__mutant.py:1 | def eat(number, need, remaining):
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_30, nfv_args_31, 3, NULL, 0);
    return nfv_v_32;
}
