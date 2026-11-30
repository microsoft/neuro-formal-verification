// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_int_to_mini_roman_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_int_to_mini_roman_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "letter");
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "number");
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "result");
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "roman_numerals");
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "value");
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_scope_set(ctx, scope, "number", argv[0]);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_2 = nfv_dict(ctx);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_3 = nfv_integer(ctx, "1000");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_4 = nfv_string(ctx, "m", 1);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_3, nfv_v_4);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_5 = nfv_integer(ctx, "900");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_6 = nfv_string(ctx, "cm", 2);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_5, nfv_v_6);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_7 = nfv_integer(ctx, "500");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_8 = nfv_string(ctx, "d", 1);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_7, nfv_v_8);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_9 = nfv_integer(ctx, "400");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_10 = nfv_string(ctx, "cd", 2);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_9, nfv_v_10);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_11 = nfv_integer(ctx, "100");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_12 = nfv_string(ctx, "c", 1);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_11, nfv_v_12);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_13 = nfv_integer(ctx, "90");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_14 = nfv_string(ctx, "xc", 2);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_13, nfv_v_14);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_15 = nfv_integer(ctx, "50");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_16 = nfv_string(ctx, "l", 1);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_15, nfv_v_16);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_17 = nfv_integer(ctx, "40");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_18 = nfv_string(ctx, "xl", 2);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_17, nfv_v_18);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_19 = nfv_integer(ctx, "10");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_20 = nfv_string(ctx, "x", 1);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_19, nfv_v_20);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_21 = nfv_integer(ctx, "9");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_22 = nfv_string(ctx, "ix", 2);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_21, nfv_v_22);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_23 = nfv_integer(ctx, "5");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_24 = nfv_string(ctx, "v", 1);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_23, nfv_v_24);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_25 = nfv_integer(ctx, "4");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_26 = nfv_string(ctx, "iv", 2);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_25, nfv_v_26);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_27 = nfv_integer(ctx, "1");
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_value *nfv_v_28 = nfv_string(ctx, "i", 1);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_setitem(ctx, nfv_v_2, nfv_v_27, nfv_v_28);
    // src: HumanEval_156__r1__mutant.py:2 | roman_numerals = {1000: 'm', 900: 'cm', 500: 'd', 400: 'cd', 100: 'c', 90: 'xc', 50: 'l', 40: 'xl', 10: 'x', 9: 'ix', 5: 'v', 4: 'iv', 1: 'i'}
    nfv_scope_set(ctx, scope, "roman_numerals", nfv_v_2);
    // src: HumanEval_156__r1__mutant.py:3 | result = ''
    nfv_value *nfv_v_29 = nfv_string(ctx, "", 0);
    // src: HumanEval_156__r1__mutant.py:3 | result = ''
    nfv_scope_set(ctx, scope, "result", nfv_v_29);
    // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
    nfv_value *nfv_v_30 = nfv_scope_get(ctx, scope, "roman_numerals");
    // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
    nfv_value *nfv_v_31 = nfv_getattr(ctx, nfv_v_30, "items");
    // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_31, NULL, 0, NULL, 0);
    // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
    nfv_value *nfv_v_33 = nfv_iter(ctx, nfv_v_32);
    // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
    while (1) {
        // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
        nfv_value *nfv_v_34 = nfv_next(ctx, nfv_v_33);
        // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
        if (nfv_v_34 == NULL) break;
        // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
        nfv_unpack_check(ctx, nfv_v_34, 2);
        // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
        nfv_value *nfv_v_35 = nfv_unpack_get(ctx, nfv_v_34, 0);
        // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
        nfv_value *nfv_v_36 = nfv_unpack_get(ctx, nfv_v_34, 1);
        // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
        nfv_scope_set(ctx, scope, "value", nfv_v_35);
        // src: HumanEval_156__r1__mutant.py:4 | for value, letter in roman_numerals.items():
        nfv_scope_set(ctx, scope, "letter", nfv_v_36);
        // src: HumanEval_156__r1__mutant.py:5 | while number >= value:
        while (1) {
            // src: HumanEval_156__r1__mutant.py:5 | while number >= value:
            nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "number");
            // src: HumanEval_156__r1__mutant.py:5 | while number >= value:
            int nfv_truth_38 = 1;
            // src: HumanEval_156__r1__mutant.py:5 | while number >= value:
            if (nfv_truth_38) {
                // src: HumanEval_156__r1__mutant.py:5 | while number >= value:
                nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "value");
                // src: HumanEval_156__r1__mutant.py:5 | while number >= value:
                nfv_value *nfv_v_40 = nfv_ge(ctx, nfv_v_37, nfv_v_39);
                // src: HumanEval_156__r1__mutant.py:5 | while number >= value:
                nfv_truth_38 = nfv_truth(ctx, nfv_v_40);
                // src: HumanEval_156__r1__mutant.py:5 | while number >= value:
                nfv_v_37 = nfv_v_39;
            }
            // src: HumanEval_156__r1__mutant.py:5 | while number >= value:
            if (!nfv_truth_38) break;
            // src: HumanEval_156__r1__mutant.py:6 | result += letter
            nfv_value *nfv_v_41 = nfv_scope_get(ctx, scope, "result");
            // src: HumanEval_156__r1__mutant.py:6 | result += letter
            nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "letter");
            // src: HumanEval_156__r1__mutant.py:6 | result += letter
            nfv_value *nfv_v_43 = nfv_iadd(ctx, nfv_v_41, nfv_v_42);
            // src: HumanEval_156__r1__mutant.py:6 | result += letter
            nfv_scope_set(ctx, scope, "result", nfv_v_43);
            // src: HumanEval_156__r1__mutant.py:7 | number -= value
            nfv_value *nfv_v_44 = nfv_scope_get(ctx, scope, "number");
            // src: HumanEval_156__r1__mutant.py:7 | number -= value
            nfv_value *nfv_v_45 = nfv_scope_get(ctx, scope, "value");
            // src: HumanEval_156__r1__mutant.py:7 | number -= value
            nfv_value *nfv_v_46 = nfv_isub(ctx, nfv_v_44, nfv_v_45);
            // src: HumanEval_156__r1__mutant.py:7 | number -= value
            nfv_scope_set(ctx, scope, "number", nfv_v_46);
        }
    }
    // src: HumanEval_156__r1__mutant.py:8 | return result.upper()
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "result");
    // src: HumanEval_156__r1__mutant.py:8 | return result.upper()
    nfv_value *nfv_v_48 = nfv_getattr(ctx, nfv_v_47, "upper");
    // src: HumanEval_156__r1__mutant.py:8 | return result.upper()
    nfv_value *nfv_v_49 = nfv_call(ctx, nfv_v_48, NULL, 0, NULL, 0);
    // src: HumanEval_156__r1__mutant.py:8 | return result.upper()
    return nfv_v_49;
    return nfv_none(ctx);
}

nfv_value *int_to_mini_roman(nfv_context *ctx, nfv_value *input_number) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "int_to_mini_roman");
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    const char * nfv_args_50[] = { "number" };
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_value *nfv_v_51 = nfv_function(ctx, nfv_int_to_mini_roman_1, scope, nfv_args_50, 1);
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_scope_set(ctx, scope, "int_to_mini_roman", nfv_v_51);
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_value *nfv_v_52 = nfv_scope_get(ctx, scope, "int_to_mini_roman");
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_value * nfv_args_53[] = { input_number };
    // src: HumanEval_156__r1__mutant.py:1 | def int_to_mini_roman(number):
    nfv_value *nfv_v_54 = nfv_call(ctx, nfv_v_52, nfv_args_53, 1, NULL, 0);
    return nfv_v_54;
}
