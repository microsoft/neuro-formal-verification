// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_int_to_mini_roman_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_int_to_mini_roman_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "c");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "hundreds");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "i");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "m");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "number");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "ones");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "tens");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "thousands");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_declare(ctx, scope, "x");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_set(ctx, scope, "number", argv[0]);
    // src: HumanEval_156__r1__reference.py:2 | m = ['', 'm']
    nfv_value *nfv_v_2 = nfv_string(ctx, "", 0);
    // src: HumanEval_156__r1__reference.py:2 | m = ['', 'm']
    nfv_value *nfv_v_3 = nfv_string(ctx, "m", 1);
    // src: HumanEval_156__r1__reference.py:2 | m = ['', 'm']
    nfv_value * nfv_args_4[] = { nfv_v_2, nfv_v_3 };
    // src: HumanEval_156__r1__reference.py:2 | m = ['', 'm']
    nfv_value *nfv_v_5 = nfv_list(ctx, nfv_args_4, 2);
    // src: HumanEval_156__r1__reference.py:2 | m = ['', 'm']
    nfv_scope_set(ctx, scope, "m", nfv_v_5);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_6 = nfv_string(ctx, "", 0);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_7 = nfv_string(ctx, "c", 1);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_8 = nfv_string(ctx, "cc", 2);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_9 = nfv_string(ctx, "ccc", 3);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_10 = nfv_string(ctx, "cd", 2);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_11 = nfv_string(ctx, "d", 1);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_12 = nfv_string(ctx, "dc", 2);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_13 = nfv_string(ctx, "dcc", 3);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_14 = nfv_string(ctx, "dccc", 4);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_15 = nfv_string(ctx, "cm", 2);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value * nfv_args_16[] = { nfv_v_6, nfv_v_7, nfv_v_8, nfv_v_9, nfv_v_10, nfv_v_11, nfv_v_12, nfv_v_13, nfv_v_14, nfv_v_15 };
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_value *nfv_v_17 = nfv_list(ctx, nfv_args_16, 10);
    // src: HumanEval_156__r1__reference.py:3 | c = ['', 'c', 'cc', 'ccc', 'cd', 'd', 'dc', 'dcc', 'dccc', 'cm']
    nfv_scope_set(ctx, scope, "c", nfv_v_17);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_18 = nfv_string(ctx, "", 0);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_19 = nfv_string(ctx, "x", 1);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_20 = nfv_string(ctx, "xx", 2);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_21 = nfv_string(ctx, "xxx", 3);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_22 = nfv_string(ctx, "xl", 2);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_23 = nfv_string(ctx, "l", 1);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_24 = nfv_string(ctx, "lx", 2);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_25 = nfv_string(ctx, "lxx", 3);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_26 = nfv_string(ctx, "lxxx", 4);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_27 = nfv_string(ctx, "xc", 2);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value * nfv_args_28[] = { nfv_v_18, nfv_v_19, nfv_v_20, nfv_v_21, nfv_v_22, nfv_v_23, nfv_v_24, nfv_v_25, nfv_v_26, nfv_v_27 };
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_value *nfv_v_29 = nfv_list(ctx, nfv_args_28, 10);
    // src: HumanEval_156__r1__reference.py:4 | x = ['', 'x', 'xx', 'xxx', 'xl', 'l', 'lx', 'lxx', 'lxxx', 'xc']
    nfv_scope_set(ctx, scope, "x", nfv_v_29);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_30 = nfv_string(ctx, "", 0);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_31 = nfv_string(ctx, "i", 1);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_32 = nfv_string(ctx, "ii", 2);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_33 = nfv_string(ctx, "iii", 3);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_34 = nfv_string(ctx, "iv", 2);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_35 = nfv_string(ctx, "v", 1);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_36 = nfv_string(ctx, "vi", 2);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_37 = nfv_string(ctx, "vii", 3);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_38 = nfv_string(ctx, "viii", 4);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_39 = nfv_string(ctx, "ix", 2);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value * nfv_args_40[] = { nfv_v_30, nfv_v_31, nfv_v_32, nfv_v_33, nfv_v_34, nfv_v_35, nfv_v_36, nfv_v_37, nfv_v_38, nfv_v_39 };
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_value *nfv_v_41 = nfv_list(ctx, nfv_args_40, 10);
    // src: HumanEval_156__r1__reference.py:5 | i = ['', 'i', 'ii', 'iii', 'iv', 'v', 'vi', 'vii', 'viii', 'ix']
    nfv_scope_set(ctx, scope, "i", nfv_v_41);
    // src: HumanEval_156__r1__reference.py:6 | thousands = m[number // 1000]
    nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "m");
    // src: HumanEval_156__r1__reference.py:6 | thousands = m[number // 1000]
    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "number");
    // src: HumanEval_156__r1__reference.py:6 | thousands = m[number // 1000]
    nfv_value *nfv_v_44 = nfv_integer(ctx, "1000");
    // src: HumanEval_156__r1__reference.py:6 | thousands = m[number // 1000]
    nfv_value *nfv_v_45 = nfv_floordiv(ctx, nfv_v_43, nfv_v_44);
    // src: HumanEval_156__r1__reference.py:6 | thousands = m[number // 1000]
    nfv_value *nfv_v_46 = nfv_getitem(ctx, nfv_v_42, nfv_v_45);
    // src: HumanEval_156__r1__reference.py:6 | thousands = m[number // 1000]
    nfv_scope_set(ctx, scope, "thousands", nfv_v_46);
    // src: HumanEval_156__r1__reference.py:7 | hundreds = c[number % 1000 // 100]
    nfv_value *nfv_v_47 = nfv_scope_get(ctx, scope, "c");
    // src: HumanEval_156__r1__reference.py:7 | hundreds = c[number % 1000 // 100]
    nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "number");
    // src: HumanEval_156__r1__reference.py:7 | hundreds = c[number % 1000 // 100]
    nfv_value *nfv_v_49 = nfv_integer(ctx, "1000");
    // src: HumanEval_156__r1__reference.py:7 | hundreds = c[number % 1000 // 100]
    nfv_value *nfv_v_50 = nfv_mod(ctx, nfv_v_48, nfv_v_49);
    // src: HumanEval_156__r1__reference.py:7 | hundreds = c[number % 1000 // 100]
    nfv_value *nfv_v_51 = nfv_integer(ctx, "100");
    // src: HumanEval_156__r1__reference.py:7 | hundreds = c[number % 1000 // 100]
    nfv_value *nfv_v_52 = nfv_floordiv(ctx, nfv_v_50, nfv_v_51);
    // src: HumanEval_156__r1__reference.py:7 | hundreds = c[number % 1000 // 100]
    nfv_value *nfv_v_53 = nfv_getitem(ctx, nfv_v_47, nfv_v_52);
    // src: HumanEval_156__r1__reference.py:7 | hundreds = c[number % 1000 // 100]
    nfv_scope_set(ctx, scope, "hundreds", nfv_v_53);
    // src: HumanEval_156__r1__reference.py:8 | tens = x[number % 100 // 10]
    nfv_value *nfv_v_54 = nfv_scope_get(ctx, scope, "x");
    // src: HumanEval_156__r1__reference.py:8 | tens = x[number % 100 // 10]
    nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "number");
    // src: HumanEval_156__r1__reference.py:8 | tens = x[number % 100 // 10]
    nfv_value *nfv_v_56 = nfv_integer(ctx, "100");
    // src: HumanEval_156__r1__reference.py:8 | tens = x[number % 100 // 10]
    nfv_value *nfv_v_57 = nfv_mod(ctx, nfv_v_55, nfv_v_56);
    // src: HumanEval_156__r1__reference.py:8 | tens = x[number % 100 // 10]
    nfv_value *nfv_v_58 = nfv_integer(ctx, "10");
    // src: HumanEval_156__r1__reference.py:8 | tens = x[number % 100 // 10]
    nfv_value *nfv_v_59 = nfv_floordiv(ctx, nfv_v_57, nfv_v_58);
    // src: HumanEval_156__r1__reference.py:8 | tens = x[number % 100 // 10]
    nfv_value *nfv_v_60 = nfv_getitem(ctx, nfv_v_54, nfv_v_59);
    // src: HumanEval_156__r1__reference.py:8 | tens = x[number % 100 // 10]
    nfv_scope_set(ctx, scope, "tens", nfv_v_60);
    // src: HumanEval_156__r1__reference.py:9 | ones = i[number % 10]
    nfv_value *nfv_v_61 = nfv_scope_get(ctx, scope, "i");
    // src: HumanEval_156__r1__reference.py:9 | ones = i[number % 10]
    nfv_value *nfv_v_62 = nfv_scope_get(ctx, scope, "number");
    // src: HumanEval_156__r1__reference.py:9 | ones = i[number % 10]
    nfv_value *nfv_v_63 = nfv_integer(ctx, "10");
    // src: HumanEval_156__r1__reference.py:9 | ones = i[number % 10]
    nfv_value *nfv_v_64 = nfv_mod(ctx, nfv_v_62, nfv_v_63);
    // src: HumanEval_156__r1__reference.py:9 | ones = i[number % 10]
    nfv_value *nfv_v_65 = nfv_getitem(ctx, nfv_v_61, nfv_v_64);
    // src: HumanEval_156__r1__reference.py:9 | ones = i[number % 10]
    nfv_scope_set(ctx, scope, "ones", nfv_v_65);
    // src: HumanEval_156__r1__reference.py:10 | return thousands + hundreds + tens + ones
    nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "thousands");
    // src: HumanEval_156__r1__reference.py:10 | return thousands + hundreds + tens + ones
    nfv_value *nfv_v_67 = nfv_scope_get(ctx, scope, "hundreds");
    // src: HumanEval_156__r1__reference.py:10 | return thousands + hundreds + tens + ones
    nfv_value *nfv_v_68 = nfv_add(ctx, nfv_v_66, nfv_v_67);
    // src: HumanEval_156__r1__reference.py:10 | return thousands + hundreds + tens + ones
    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "tens");
    // src: HumanEval_156__r1__reference.py:10 | return thousands + hundreds + tens + ones
    nfv_value *nfv_v_70 = nfv_add(ctx, nfv_v_68, nfv_v_69);
    // src: HumanEval_156__r1__reference.py:10 | return thousands + hundreds + tens + ones
    nfv_value *nfv_v_71 = nfv_scope_get(ctx, scope, "ones");
    // src: HumanEval_156__r1__reference.py:10 | return thousands + hundreds + tens + ones
    nfv_value *nfv_v_72 = nfv_add(ctx, nfv_v_70, nfv_v_71);
    // src: HumanEval_156__r1__reference.py:10 | return thousands + hundreds + tens + ones
    return nfv_v_72;
    return nfv_none(ctx);
}

nfv_value *int_to_mini_roman(nfv_context *ctx, nfv_value *input_number) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "int_to_mini_roman");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    const char * nfv_args_73[] = { "number" };
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_value *nfv_v_74 = nfv_function(ctx, nfv_int_to_mini_roman_1, scope, nfv_args_73, 1);
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_scope_set(ctx, scope, "int_to_mini_roman", nfv_v_74);
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_value *nfv_v_75 = nfv_scope_get(ctx, scope, "int_to_mini_roman");
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_value * nfv_args_76[] = { input_number };
    // src: HumanEval_156__r1__reference.py:1 | def int_to_mini_roman(number):
    nfv_value *nfv_v_77 = nfv_call(ctx, nfv_v_75, nfv_args_76, 1, NULL, 0);
    return nfv_v_77;
}
