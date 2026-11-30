// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_max_fill_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_max_fill_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    if (argc != 2) nfv_raise_arity(ctx);
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "capacity");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "final_state");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "grid");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "initial_state");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "j");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "math");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "new_state");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "num_wells");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "queue");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "state");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "steps");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "visited");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_declare(ctx, scope, "water_to_move");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_set(ctx, scope, "grid", argv[0]);
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_set(ctx, scope, "capacity", argv[1]);
    // src: HumanEval_115__r0__mutant.py:2 | import math
    nfv_value *nfv_v_2 = nfv_import(ctx, "math");
    // src: HumanEval_115__r0__mutant.py:2 | import math
    nfv_scope_set(ctx, scope, "math", nfv_v_2);
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "len");
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_value *nfv_v_4 = nfv_scope_get(ctx, scope, "grid");
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_value * nfv_args_5[] = { nfv_v_4 };
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_value *nfv_v_6 = nfv_call(ctx, nfv_v_3, nfv_args_5, 1, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:3 | num_wells = len(grid)
    nfv_scope_set(ctx, scope, "num_wells", nfv_v_6);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_7 = nfv_string(ctx, "", 0);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_8 = nfv_getattr(ctx, nfv_v_7, "join");
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_9 = nfv_scope_get(ctx, scope, "grid");
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_scope *nfv_scope_10 = nfv_scope_child(ctx, scope);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_scope_declare(ctx, nfv_scope_10, "row");
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_scope_declare(ctx, nfv_scope_10, "x");
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_11 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_12 = nfv_iter(ctx, nfv_v_9);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    while (1) {
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        nfv_value *nfv_v_13 = nfv_next(ctx, nfv_v_12);
        if (nfv_v_13 == NULL) break;
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        nfv_scope_set(ctx, nfv_scope_10, "row", nfv_v_13);
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        nfv_value *nfv_v_14 = nfv_scope_get(ctx, nfv_scope_10, "row");
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        nfv_value *nfv_v_15 = nfv_iter(ctx, nfv_v_14);
        // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
        while (1) {
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value *nfv_v_16 = nfv_next(ctx, nfv_v_15);
            if (nfv_v_16 == NULL) break;
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_scope_set(ctx, nfv_scope_10, "x", nfv_v_16);
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, nfv_scope_10, "str");
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value *nfv_v_18 = nfv_scope_get(ctx, nfv_scope_10, "x");
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value * nfv_args_19[] = { nfv_v_18 };
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_value *nfv_v_20 = nfv_call(ctx, nfv_v_17, nfv_args_19, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
            nfv_list_append(ctx, nfv_v_11, nfv_v_20);
        }
    }
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value * nfv_args_21[] = { nfv_v_11 };
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_value *nfv_v_22 = nfv_call(ctx, nfv_v_8, nfv_args_21, 1, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:4 | initial_state = ''.join([str(x) for row in grid for x in row])
    nfv_scope_set(ctx, scope, "initial_state", nfv_v_22);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_23 = nfv_string(ctx, "", 0);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_24 = nfv_getattr(ctx, nfv_v_23, "join");
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "grid");
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_scope *nfv_scope_26 = nfv_scope_child(ctx, scope);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_scope_declare(ctx, nfv_scope_26, "row");
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_27 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_28 = nfv_iter(ctx, nfv_v_25);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    while (1) {
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_29 = nfv_next(ctx, nfv_v_28);
        if (nfv_v_29 == NULL) break;
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_scope_set(ctx, nfv_scope_26, "row", nfv_v_29);
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_30 = nfv_string(ctx, "0", 1);
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_31 = nfv_scope_get(ctx, nfv_scope_26, "len");
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_32 = nfv_scope_get(ctx, nfv_scope_26, "row");
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value * nfv_args_33[] = { nfv_v_32 };
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_31, nfv_args_33, 1, NULL, 0);
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_value *nfv_v_35 = nfv_mul(ctx, nfv_v_30, nfv_v_34);
        // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
        nfv_list_append(ctx, nfv_v_27, nfv_v_35);
    }
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value * nfv_args_36[] = { nfv_v_27 };
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_24, nfv_args_36, 1, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:5 | final_state = ''.join(['0' * len(row) for row in grid])
    nfv_scope_set(ctx, scope, "final_state", nfv_v_37);
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "initial_state");
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value *nfv_v_39 = nfv_integer(ctx, "0");
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value * nfv_args_40[] = { nfv_v_38, nfv_v_39 };
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value *nfv_v_41 = nfv_tuple(ctx, nfv_args_40, 2);
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value * nfv_args_42[] = { nfv_v_41 };
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_value *nfv_v_43 = nfv_list(ctx, nfv_args_42, 1);
    // src: HumanEval_115__r0__mutant.py:6 | queue = [(initial_state, 0)]
    nfv_scope_set(ctx, scope, "queue", nfv_v_43);
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "set");
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "initial_state");
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_value * nfv_args_46[] = { nfv_v_45 };
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_value *nfv_v_47 = nfv_call(ctx, nfv_v_44, nfv_args_46, 1, NULL, 0);
    // src: HumanEval_115__r0__mutant.py:7 | visited = set(initial_state)
    nfv_scope_set(ctx, scope, "visited", nfv_v_47);
    // src: HumanEval_115__r0__mutant.py:8 | while queue:
    while (1) {
        // src: HumanEval_115__r0__mutant.py:8 | while queue:
        nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "queue");
        // src: HumanEval_115__r0__mutant.py:8 | while queue:
        int nfv_truth_49 = nfv_truth(ctx, nfv_v_48);
        // src: HumanEval_115__r0__mutant.py:8 | while queue:
        if (!nfv_truth_49) break;
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_50 = nfv_scope_get(ctx, scope, "queue");
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_51 = nfv_getattr(ctx, nfv_v_50, "pop");
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_52 = nfv_integer(ctx, "0");
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value * nfv_args_53[] = { nfv_v_52 };
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_54 = nfv_call(ctx, nfv_v_51, nfv_args_53, 1, NULL, 0);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_unpack_check(ctx, nfv_v_54, 2);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_55 = nfv_unpack_get(ctx, nfv_v_54, 0);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_value *nfv_v_56 = nfv_unpack_get(ctx, nfv_v_54, 1);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_scope_set(ctx, scope, "state", nfv_v_55);
        // src: HumanEval_115__r0__mutant.py:9 | state, steps = queue.pop(0)
        nfv_scope_set(ctx, scope, "steps", nfv_v_56);
        // src: HumanEval_115__r0__mutant.py:10 | steps += 1
        nfv_value *nfv_v_57 = nfv_scope_get(ctx, scope, "steps");
        // src: HumanEval_115__r0__mutant.py:10 | steps += 1
        nfv_value *nfv_v_58 = nfv_integer(ctx, "1");
        // src: HumanEval_115__r0__mutant.py:10 | steps += 1
        nfv_value *nfv_v_59 = nfv_iadd(ctx, nfv_v_57, nfv_v_58);
        // src: HumanEval_115__r0__mutant.py:10 | steps += 1
        nfv_scope_set(ctx, scope, "steps", nfv_v_59);
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value *nfv_v_60 = nfv_scope_get(ctx, scope, "range");
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value *nfv_v_61 = nfv_scope_get(ctx, scope, "num_wells");
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value * nfv_args_62[] = { nfv_v_61 };
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value *nfv_v_63 = nfv_call(ctx, nfv_v_60, nfv_args_62, 1, NULL, 0);
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        nfv_value *nfv_v_64 = nfv_iter(ctx, nfv_v_63);
        // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
        while (1) {
            // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
            nfv_value *nfv_v_65 = nfv_next(ctx, nfv_v_64);
            // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
            if (nfv_v_65 == NULL) break;
            // src: HumanEval_115__r0__mutant.py:11 | for i in range(num_wells):
            nfv_scope_set(ctx, scope, "i", nfv_v_65);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "set");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_67 = nfv_scope_get(ctx, scope, "state");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_68 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_70 = nfv_scope_get(ctx, scope, "grid");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_71 = nfv_integer(ctx, "0");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_72 = nfv_getitem(ctx, nfv_v_70, nfv_v_71);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value * nfv_args_73[] = { nfv_v_72 };
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_74 = nfv_call(ctx, nfv_v_69, nfv_args_73, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_75 = nfv_mul(ctx, nfv_v_68, nfv_v_74);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_76 = nfv_scope_get(ctx, scope, "i");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_77 = nfv_integer(ctx, "1");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_78 = nfv_add(ctx, nfv_v_76, nfv_v_77);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_79 = nfv_scope_get(ctx, scope, "len");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_80 = nfv_scope_get(ctx, scope, "grid");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_81 = nfv_integer(ctx, "0");
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_82 = nfv_getitem(ctx, nfv_v_80, nfv_v_81);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value * nfv_args_83[] = { nfv_v_82 };
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_84 = nfv_call(ctx, nfv_v_79, nfv_args_83, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_85 = nfv_mul(ctx, nfv_v_78, nfv_v_84);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_86 = nfv_none(ctx);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_87 = nfv_slice(ctx, nfv_v_75, nfv_v_85, nfv_v_86);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_88 = nfv_getitem(ctx, nfv_v_67, nfv_v_87);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value * nfv_args_89[] = { nfv_v_88 };
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            nfv_value *nfv_v_90 = nfv_call(ctx, nfv_v_66, nfv_args_89, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            int nfv_truth_91 = 1;
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            if (nfv_truth_91) {
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_value *nfv_v_92 = nfv_string(ctx, "0", 1);
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_value * nfv_args_93[] = { nfv_v_92 };
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_value *nfv_v_94 = nfv_set(ctx, nfv_args_93, 1);
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_value *nfv_v_95 = nfv_eq(ctx, nfv_v_90, nfv_v_94);
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_truth_91 = nfv_truth(ctx, nfv_v_95);
                // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
                nfv_v_90 = nfv_v_94;
            }
            // src: HumanEval_115__r0__mutant.py:12 | if set(state[i * len(grid[0]):(i + 1) * len(grid[0])]) == {'0'}:
            if (nfv_truth_91) {
                // src: HumanEval_115__r0__mutant.py:13 | continue
                continue;
            }
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value *nfv_v_96 = nfv_scope_get(ctx, scope, "range");
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value *nfv_v_97 = nfv_scope_get(ctx, scope, "num_wells");
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value * nfv_args_98[] = { nfv_v_97 };
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value *nfv_v_99 = nfv_call(ctx, nfv_v_96, nfv_args_98, 1, NULL, 0);
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            nfv_value *nfv_v_100 = nfv_iter(ctx, nfv_v_99);
            // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
            while (1) {
                // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
                nfv_value *nfv_v_101 = nfv_next(ctx, nfv_v_100);
                // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
                if (nfv_v_101 == NULL) break;
                // src: HumanEval_115__r0__mutant.py:14 | for j in range(num_wells):
                nfv_scope_set(ctx, scope, "j", nfv_v_101);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_102 = nfv_scope_get(ctx, scope, "set");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_103 = nfv_scope_get(ctx, scope, "state");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_104 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_105 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_106 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_107 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_108 = nfv_getitem(ctx, nfv_v_106, nfv_v_107);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value * nfv_args_109[] = { nfv_v_108 };
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_110 = nfv_call(ctx, nfv_v_105, nfv_args_109, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_111 = nfv_mul(ctx, nfv_v_104, nfv_v_110);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_112 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_113 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_114 = nfv_add(ctx, nfv_v_112, nfv_v_113);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_115 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_116 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_117 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_118 = nfv_getitem(ctx, nfv_v_116, nfv_v_117);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value * nfv_args_119[] = { nfv_v_118 };
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_120 = nfv_call(ctx, nfv_v_115, nfv_args_119, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_121 = nfv_mul(ctx, nfv_v_114, nfv_v_120);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_122 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_123 = nfv_slice(ctx, nfv_v_111, nfv_v_121, nfv_v_122);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_124 = nfv_getitem(ctx, nfv_v_103, nfv_v_123);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value * nfv_args_125[] = { nfv_v_124 };
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                nfv_value *nfv_v_126 = nfv_call(ctx, nfv_v_102, nfv_args_125, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                int nfv_truth_127 = 1;
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                if (nfv_truth_127) {
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_value *nfv_v_128 = nfv_string(ctx, "1", 1);
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_value * nfv_args_129[] = { nfv_v_128 };
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_value *nfv_v_130 = nfv_set(ctx, nfv_args_129, 1);
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_value *nfv_v_131 = nfv_eq(ctx, nfv_v_126, nfv_v_130);
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_truth_127 = nfv_truth(ctx, nfv_v_131);
                    // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                    nfv_v_126 = nfv_v_130;
                }
                // src: HumanEval_115__r0__mutant.py:15 | if set(state[j * len(grid[0]):(j + 1) * len(grid[0])]) == {'1'}:
                if (nfv_truth_127) {
                    // src: HumanEval_115__r0__mutant.py:16 | continue
                    continue;
                }
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_132 = nfv_scope_get(ctx, scope, "min");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_133 = nfv_scope_get(ctx, scope, "state");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_134 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_135 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_136 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_137 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_138 = nfv_getitem(ctx, nfv_v_136, nfv_v_137);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_139[] = { nfv_v_138 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_140 = nfv_call(ctx, nfv_v_135, nfv_args_139, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_141 = nfv_mul(ctx, nfv_v_134, nfv_v_140);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_142 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_143 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_144 = nfv_add(ctx, nfv_v_142, nfv_v_143);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_145 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_146 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_147 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_148 = nfv_getitem(ctx, nfv_v_146, nfv_v_147);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_149[] = { nfv_v_148 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_150 = nfv_call(ctx, nfv_v_145, nfv_args_149, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_151 = nfv_mul(ctx, nfv_v_144, nfv_v_150);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_152 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_153 = nfv_slice(ctx, nfv_v_141, nfv_v_151, nfv_v_152);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_154 = nfv_getitem(ctx, nfv_v_133, nfv_v_153);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_155 = nfv_getattr(ctx, nfv_v_154, "count");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_156 = nfv_string(ctx, "1", 1);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_157[] = { nfv_v_156 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_158 = nfv_call(ctx, nfv_v_155, nfv_args_157, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_159 = nfv_scope_get(ctx, scope, "capacity");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_160 = nfv_scope_get(ctx, scope, "state");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_161 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_162 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_163 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_164 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_165 = nfv_getitem(ctx, nfv_v_163, nfv_v_164);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_166[] = { nfv_v_165 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_167 = nfv_call(ctx, nfv_v_162, nfv_args_166, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_168 = nfv_mul(ctx, nfv_v_161, nfv_v_167);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_169 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_170 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_171 = nfv_add(ctx, nfv_v_169, nfv_v_170);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_172 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_173 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_174 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_175 = nfv_getitem(ctx, nfv_v_173, nfv_v_174);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_176[] = { nfv_v_175 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_177 = nfv_call(ctx, nfv_v_172, nfv_args_176, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_178 = nfv_mul(ctx, nfv_v_171, nfv_v_177);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_179 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_180 = nfv_slice(ctx, nfv_v_168, nfv_v_178, nfv_v_179);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_181 = nfv_getitem(ctx, nfv_v_160, nfv_v_180);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_182 = nfv_getattr(ctx, nfv_v_181, "count");
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_183 = nfv_string(ctx, "1", 1);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_184[] = { nfv_v_183 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_185 = nfv_call(ctx, nfv_v_182, nfv_args_184, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_186 = nfv_sub(ctx, nfv_v_159, nfv_v_185);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value * nfv_args_187[] = { nfv_v_158, nfv_v_186 };
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_value *nfv_v_188 = nfv_call(ctx, nfv_v_132, nfv_args_187, 2, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:17 | water_to_move = min(state[i * len(grid[0]):(i + 1) * len(grid[0])].count('1'), capacity - state[j * len(grid[0]):(j + 1) * len(grid[0])].count('1'))
                nfv_scope_set(ctx, scope, "water_to_move", nfv_v_188);
                // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                nfv_value *nfv_v_189 = nfv_scope_get(ctx, scope, "water_to_move");
                // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                int nfv_truth_190 = 1;
                // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                if (nfv_truth_190) {
                    // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                    nfv_value *nfv_v_191 = nfv_integer(ctx, "0");
                    // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                    nfv_value *nfv_v_192 = nfv_eq(ctx, nfv_v_189, nfv_v_191);
                    // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                    nfv_truth_190 = nfv_truth(ctx, nfv_v_192);
                    // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                    nfv_v_189 = nfv_v_191;
                }
                // src: HumanEval_115__r0__mutant.py:18 | if water_to_move == 0:
                if (nfv_truth_190) {
                    // src: HumanEval_115__r0__mutant.py:19 | continue
                    continue;
                }
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_value *nfv_v_193 = nfv_scope_get(ctx, scope, "list");
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_value *nfv_v_194 = nfv_scope_get(ctx, scope, "state");
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_value * nfv_args_195[] = { nfv_v_194 };
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_value *nfv_v_196 = nfv_call(ctx, nfv_v_193, nfv_args_195, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:20 | new_state = list(state)
                nfv_scope_set(ctx, scope, "new_state", nfv_v_196);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_197 = nfv_scope_get(ctx, scope, "range");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_198 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_199 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_200 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_201 = nfv_getitem(ctx, nfv_v_199, nfv_v_200);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value * nfv_args_202[] = { nfv_v_201 };
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_203 = nfv_call(ctx, nfv_v_198, nfv_args_202, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value * nfv_args_204[] = { nfv_v_203 };
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_205 = nfv_call(ctx, nfv_v_197, nfv_args_204, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_scope *nfv_scope_206 = nfv_scope_child(ctx, scope);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_scope_declare(ctx, nfv_scope_206, "x");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_207 = nfv_list(ctx, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_208 = nfv_iter(ctx, nfv_v_205);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                while (1) {
                    // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                    nfv_value *nfv_v_209 = nfv_next(ctx, nfv_v_208);
                    if (nfv_v_209 == NULL) break;
                    // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                    nfv_scope_set(ctx, nfv_scope_206, "x", nfv_v_209);
                    // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                    nfv_value *nfv_v_210 = nfv_string(ctx, "0", 1);
                    // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                    nfv_list_append(ctx, nfv_v_207, nfv_v_210);
                }
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_211 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_212 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_213 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_214 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_215 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_216 = nfv_getitem(ctx, nfv_v_214, nfv_v_215);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value * nfv_args_217[] = { nfv_v_216 };
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_218 = nfv_call(ctx, nfv_v_213, nfv_args_217, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_219 = nfv_mul(ctx, nfv_v_212, nfv_v_218);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_220 = nfv_scope_get(ctx, scope, "i");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_221 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_222 = nfv_add(ctx, nfv_v_220, nfv_v_221);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_223 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_224 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_225 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_226 = nfv_getitem(ctx, nfv_v_224, nfv_v_225);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value * nfv_args_227[] = { nfv_v_226 };
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_228 = nfv_call(ctx, nfv_v_223, nfv_args_227, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_229 = nfv_mul(ctx, nfv_v_222, nfv_v_228);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_230 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_value *nfv_v_231 = nfv_slice(ctx, nfv_v_219, nfv_v_229, nfv_v_230);
                // src: HumanEval_115__r0__mutant.py:21 | new_state[i * len(grid[0]):(i + 1) * len(grid[0])] = ['0' for x in range(len(grid[0]))]
                nfv_setitem(ctx, nfv_v_211, nfv_v_231, nfv_v_207);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_232 = nfv_scope_get(ctx, scope, "range");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_233 = nfv_scope_get(ctx, scope, "water_to_move");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value * nfv_args_234[] = { nfv_v_233 };
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_235 = nfv_call(ctx, nfv_v_232, nfv_args_234, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_scope *nfv_scope_236 = nfv_scope_child(ctx, scope);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_scope_declare(ctx, nfv_scope_236, "x");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_237 = nfv_list(ctx, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_238 = nfv_iter(ctx, nfv_v_235);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                while (1) {
                    // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                    nfv_value *nfv_v_239 = nfv_next(ctx, nfv_v_238);
                    if (nfv_v_239 == NULL) break;
                    // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                    nfv_scope_set(ctx, nfv_scope_236, "x", nfv_v_239);
                    // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                    nfv_value *nfv_v_240 = nfv_string(ctx, "1", 1);
                    // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                    nfv_list_append(ctx, nfv_v_237, nfv_v_240);
                }
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_241 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_242 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_243 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_244 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_245 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_246 = nfv_getitem(ctx, nfv_v_244, nfv_v_245);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value * nfv_args_247[] = { nfv_v_246 };
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_248 = nfv_call(ctx, nfv_v_243, nfv_args_247, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_249 = nfv_mul(ctx, nfv_v_242, nfv_v_248);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_250 = nfv_scope_get(ctx, scope, "j");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_251 = nfv_integer(ctx, "1");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_252 = nfv_add(ctx, nfv_v_250, nfv_v_251);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_253 = nfv_scope_get(ctx, scope, "len");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_254 = nfv_scope_get(ctx, scope, "grid");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_255 = nfv_integer(ctx, "0");
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_256 = nfv_getitem(ctx, nfv_v_254, nfv_v_255);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value * nfv_args_257[] = { nfv_v_256 };
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_258 = nfv_call(ctx, nfv_v_253, nfv_args_257, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_259 = nfv_mul(ctx, nfv_v_252, nfv_v_258);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_260 = nfv_none(ctx);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_value *nfv_v_261 = nfv_slice(ctx, nfv_v_249, nfv_v_259, nfv_v_260);
                // src: HumanEval_115__r0__mutant.py:22 | new_state[j * len(grid[0]):(j + 1) * len(grid[0])] = ['1' for x in range(water_to_move)]
                nfv_setitem(ctx, nfv_v_241, nfv_v_261, nfv_v_237);
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value *nfv_v_262 = nfv_string(ctx, "", 0);
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value *nfv_v_263 = nfv_getattr(ctx, nfv_v_262, "join");
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value *nfv_v_264 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value * nfv_args_265[] = { nfv_v_264 };
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_value *nfv_v_266 = nfv_call(ctx, nfv_v_263, nfv_args_265, 1, NULL, 0);
                // src: HumanEval_115__r0__mutant.py:23 | new_state = ''.join(new_state)
                nfv_scope_set(ctx, scope, "new_state", nfv_v_266);
                // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                nfv_value *nfv_v_267 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                int nfv_truth_268 = 1;
                // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                if (nfv_truth_268) {
                    // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                    nfv_value *nfv_v_269 = nfv_scope_get(ctx, scope, "final_state");
                    // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                    nfv_value *nfv_v_270 = nfv_eq(ctx, nfv_v_267, nfv_v_269);
                    // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                    nfv_truth_268 = nfv_truth(ctx, nfv_v_270);
                    // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                    nfv_v_267 = nfv_v_269;
                }
                // src: HumanEval_115__r0__mutant.py:24 | if new_state == final_state:
                if (nfv_truth_268) {
                    // src: HumanEval_115__r0__mutant.py:25 | return steps
                    nfv_value *nfv_v_271 = nfv_scope_get(ctx, scope, "steps");
                    // src: HumanEval_115__r0__mutant.py:25 | return steps
                    return nfv_v_271;
                }
                // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                nfv_value *nfv_v_272 = nfv_scope_get(ctx, scope, "new_state");
                // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                int nfv_truth_273 = 1;
                // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                if (nfv_truth_273) {
                    // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                    nfv_value *nfv_v_274 = nfv_scope_get(ctx, scope, "visited");
                    // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                    nfv_value *nfv_v_275 = nfv_notin(ctx, nfv_v_272, nfv_v_274);
                    // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                    nfv_truth_273 = nfv_truth(ctx, nfv_v_275);
                    // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                    nfv_v_272 = nfv_v_274;
                }
                // src: HumanEval_115__r0__mutant.py:26 | if new_state not in visited:
                if (nfv_truth_273) {
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value *nfv_v_276 = nfv_scope_get(ctx, scope, "visited");
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value *nfv_v_277 = nfv_getattr(ctx, nfv_v_276, "add");
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value *nfv_v_278 = nfv_scope_get(ctx, scope, "new_state");
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value * nfv_args_279[] = { nfv_v_278 };
                    // src: HumanEval_115__r0__mutant.py:27 | visited.add(new_state)
                    nfv_value *nfv_v_280 = nfv_call(ctx, nfv_v_277, nfv_args_279, 1, NULL, 0);
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_281 = nfv_scope_get(ctx, scope, "queue");
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_282 = nfv_getattr(ctx, nfv_v_281, "append");
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_283 = nfv_scope_get(ctx, scope, "new_state");
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_284 = nfv_scope_get(ctx, scope, "steps");
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value * nfv_args_285[] = { nfv_v_283, nfv_v_284 };
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_286 = nfv_tuple(ctx, nfv_args_285, 2);
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value * nfv_args_287[] = { nfv_v_286 };
                    // src: HumanEval_115__r0__mutant.py:28 | queue.append((new_state, steps))
                    nfv_value *nfv_v_288 = nfv_call(ctx, nfv_v_282, nfv_args_287, 1, NULL, 0);
                }
            }
        }
    }
    // src: HumanEval_115__r0__mutant.py:29 | return -1
    nfv_value *nfv_v_289 = nfv_integer(ctx, "1");
    // src: HumanEval_115__r0__mutant.py:29 | return -1
    nfv_value *nfv_v_290 = nfv_neg(ctx, nfv_v_289);
    // src: HumanEval_115__r0__mutant.py:29 | return -1
    return nfv_v_290;
    return nfv_none(ctx);
}

nfv_value *max_fill(nfv_context *ctx, nfv_value *input_grid, nfv_value *input_capacity) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "max_fill");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    const char * nfv_args_291[] = { "grid", "capacity" };
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_value *nfv_v_292 = nfv_function(ctx, nfv_max_fill_1, scope, nfv_args_291, 2);
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_scope_set(ctx, scope, "max_fill", nfv_v_292);
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_value *nfv_v_293 = nfv_scope_get(ctx, scope, "max_fill");
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_value * nfv_args_294[] = { input_grid, input_capacity };
    // src: HumanEval_115__r0__mutant.py:1 | def max_fill(grid, capacity):
    nfv_value *nfv_v_295 = nfv_call(ctx, nfv_v_293, nfv_args_294, 2, NULL, 0);
    return nfv_v_295;
}
