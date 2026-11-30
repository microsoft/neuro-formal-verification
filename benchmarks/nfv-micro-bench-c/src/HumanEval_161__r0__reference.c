// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_solve_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_solve_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_scope_declare(ctx, scope, "ans");
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_scope_declare(ctx, scope, "ch");
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_scope_declare(ctx, scope, "has_letter");
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_scope_declare(ctx, scope, "s");
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_scope_set(ctx, scope, "s", argv[0]);
    // src: HumanEval_161__r0__reference.py:2 | ans, has_letter = ('', False)
    nfv_value *nfv_v_2 = nfv_string(ctx, "", 0);
    // src: HumanEval_161__r0__reference.py:2 | ans, has_letter = ('', False)
    nfv_value *nfv_v_3 = nfv_bool(ctx, 0);
    // src: HumanEval_161__r0__reference.py:2 | ans, has_letter = ('', False)
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_161__r0__reference.py:2 | ans, has_letter = ('', False)
    nfv_value *nfv_v_5 = nfv_tuple(ctx, nfv_args_4, 2);
    // src: HumanEval_161__r0__reference.py:2 | ans, has_letter = ('', False)
    nfv_unpack_check(ctx, nfv_v_5, 2);
    // src: HumanEval_161__r0__reference.py:2 | ans, has_letter = ('', False)
    nfv_value *nfv_v_6 = nfv_unpack_get(ctx, nfv_v_5, 0);
    // src: HumanEval_161__r0__reference.py:2 | ans, has_letter = ('', False)
    nfv_value *nfv_v_7 = nfv_unpack_get(ctx, nfv_v_5, 1);
    // src: HumanEval_161__r0__reference.py:2 | ans, has_letter = ('', False)
    nfv_scope_set(ctx, scope, "ans", nfv_v_6);
    // src: HumanEval_161__r0__reference.py:2 | ans, has_letter = ('', False)
    nfv_scope_set(ctx, scope, "has_letter", nfv_v_7);
    // src: HumanEval_161__r0__reference.py:3 | for ch in s:
    nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "s");
    // src: HumanEval_161__r0__reference.py:3 | for ch in s:
    nfv_value *nfv_v_9 = nfv_iter(ctx, nfv_v_8);
    // src: HumanEval_161__r0__reference.py:3 | for ch in s:
    while (1) {
        // src: HumanEval_161__r0__reference.py:3 | for ch in s:
        nfv_value *nfv_v_10 = nfv_next(ctx, nfv_v_9);
        // src: HumanEval_161__r0__reference.py:3 | for ch in s:
        if (nfv_v_10 == NULL) break;
        // src: HumanEval_161__r0__reference.py:3 | for ch in s:
        nfv_scope_set(ctx, scope, "ch", nfv_v_10);
        // src: HumanEval_161__r0__reference.py:4 | if ch.isalpha():
        nfv_value *nfv_v_11 = nfv_scope_get(ctx, scope, "ch");
        // src: HumanEval_161__r0__reference.py:4 | if ch.isalpha():
        nfv_value *nfv_v_12 = nfv_getattr(ctx, nfv_v_11, "isalpha");
        // src: HumanEval_161__r0__reference.py:4 | if ch.isalpha():
        nfv_value *nfv_v_13 = nfv_call(ctx, nfv_v_12, NULL, 0, NULL, 0);
        // src: HumanEval_161__r0__reference.py:4 | if ch.isalpha():
        int nfv_truth_14 = nfv_truth(ctx, nfv_v_13);
        // src: HumanEval_161__r0__reference.py:4 | if ch.isalpha():
        if (nfv_truth_14) {
            // src: HumanEval_161__r0__reference.py:5 | has_letter = True
            nfv_value *nfv_v_15 = nfv_bool(ctx, 1);
            // src: HumanEval_161__r0__reference.py:5 | has_letter = True
            nfv_scope_set(ctx, scope, "has_letter", nfv_v_15);
            // src: HumanEval_161__r0__reference.py:6 | ans += ch.swapcase()
            nfv_value *nfv_v_16 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_161__r0__reference.py:6 | ans += ch.swapcase()
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_161__r0__reference.py:6 | ans += ch.swapcase()
            nfv_value *nfv_v_18 = nfv_getattr(ctx, nfv_v_17, "swapcase");
            // src: HumanEval_161__r0__reference.py:6 | ans += ch.swapcase()
            nfv_value *nfv_v_19 = nfv_call(ctx, nfv_v_18, NULL, 0, NULL, 0);
            // src: HumanEval_161__r0__reference.py:6 | ans += ch.swapcase()
            nfv_value *nfv_v_20 = nfv_iadd(ctx, nfv_v_16, nfv_v_19);
            // src: HumanEval_161__r0__reference.py:6 | ans += ch.swapcase()
            nfv_scope_set(ctx, scope, "ans", nfv_v_20);
        } else {
            // src: HumanEval_161__r0__reference.py:8 | ans += ch
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "ans");
            // src: HumanEval_161__r0__reference.py:8 | ans += ch
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "ch");
            // src: HumanEval_161__r0__reference.py:8 | ans += ch
            nfv_value *nfv_v_23 = nfv_iadd(ctx, nfv_v_21, nfv_v_22);
            // src: HumanEval_161__r0__reference.py:8 | ans += ch
            nfv_scope_set(ctx, scope, "ans", nfv_v_23);
        }
    }
    // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
    nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "has_letter");
    // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
    int nfv_truth_25 = nfv_truth(ctx, nfv_v_24);
    // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
    nfv_value *nfv_v_26 = NULL;
    // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
    if (nfv_truth_25) {
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "ans");
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_v_26 = nfv_v_27;
    } else {
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "s");
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_value *nfv_v_29 = nfv_none(ctx);
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_value *nfv_v_30 = nfv_none(ctx);
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_value *nfv_v_31 = nfv_integer(ctx, "1");
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_value *nfv_v_32 = nfv_neg(ctx, nfv_v_31);
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_value *nfv_v_33 = nfv_slice(ctx, nfv_v_29, nfv_v_30, nfv_v_32);
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_value *nfv_v_34 = nfv_getitem(ctx, nfv_v_28, nfv_v_33);
        // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
        nfv_v_26 = nfv_v_34;
    }
    // src: HumanEval_161__r0__reference.py:9 | return ans if has_letter else s[::-1]
    return nfv_v_26;
    return nfv_none(ctx);
}

nfv_value *solve(nfv_context *ctx, nfv_value *input_s) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "solve");
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    const char * nfv_args_35[] = { "s" };
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_value *nfv_v_36 = nfv_function(ctx, nfv_solve_1, scope, nfv_args_35, 1);
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_scope_set(ctx, scope, "solve", nfv_v_36);
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "solve");
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_value * nfv_args_38[] = { input_s };
    // src: HumanEval_161__r0__reference.py:1 | def solve(s):
    nfv_value *nfv_v_39 = nfv_call(ctx, nfv_v_37, nfv_args_38, 1, NULL, 0);
    return nfv_v_39;
}
