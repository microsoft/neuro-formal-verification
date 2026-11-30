// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_numerical_letter_grade_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_numerical_letter_grade_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "grade");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "grades");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "letter_grades");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_set(ctx, scope, "grades", argv[0]);
    // src: HumanEval_81__r0__mutant.py:2 | letter_grades = []
    nfv_value *nfv_v_2 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_81__r0__mutant.py:2 | letter_grades = []
    nfv_scope_set(ctx, scope, "letter_grades", nfv_v_2);
    // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "grades");
    // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
    nfv_value *nfv_v_4 = nfv_iter(ctx, nfv_v_3);
    // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
    while (1) {
        // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
        nfv_value *nfv_v_5 = nfv_next(ctx, nfv_v_4);
        // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
        if (nfv_v_5 == NULL) break;
        // src: HumanEval_81__r0__mutant.py:3 | for grade in grades:
        nfv_scope_set(ctx, scope, "grade", nfv_v_5);
        // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
        nfv_value *nfv_v_6 = nfv_scope_get(ctx, scope, "grade");
        // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
        int nfv_truth_7 = 1;
        // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
        if (nfv_truth_7) {
            // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
            nfv_value *nfv_v_8 = nfv_float(ctx, "4.0");
            // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
            nfv_value *nfv_v_9 = nfv_gt(ctx, nfv_v_6, nfv_v_8);
            // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
            nfv_truth_7 = nfv_truth(ctx, nfv_v_9);
            // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
            nfv_v_6 = nfv_v_8;
        }
        // src: HumanEval_81__r0__mutant.py:4 | if grade > 4.0:
        if (nfv_truth_7) {
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "letter_grades");
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value *nfv_v_11 = nfv_getattr(ctx, nfv_v_10, "append");
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value *nfv_v_12 = nfv_string(ctx, "Invalid", 7);
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value * nfv_args_13[] = { nfv_v_12 };
            // src: HumanEval_81__r0__mutant.py:5 | letter_grades.append('Invalid')
            nfv_value *nfv_v_14 = nfv_call(ctx, nfv_v_11, nfv_args_13, 1, NULL, 0);
        } else {
            // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
            nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "grade");
            // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
            int nfv_truth_16 = 1;
            // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
            if (nfv_truth_16) {
                // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
                nfv_value *nfv_v_17 = nfv_float(ctx, "3.7");
                // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
                nfv_value *nfv_v_18 = nfv_ge(ctx, nfv_v_15, nfv_v_17);
                // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
                nfv_truth_16 = nfv_truth(ctx, nfv_v_18);
                // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
                nfv_v_15 = nfv_v_17;
            }
            // src: HumanEval_81__r0__mutant.py:6 | elif grade >= 3.7:
            if (nfv_truth_16) {
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "letter_grades");
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value *nfv_v_20 = nfv_getattr(ctx, nfv_v_19, "append");
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value *nfv_v_21 = nfv_string(ctx, "A", 1);
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value * nfv_args_22[] = { nfv_v_21 };
                // src: HumanEval_81__r0__mutant.py:7 | letter_grades.append('A')
                nfv_value *nfv_v_23 = nfv_call(ctx, nfv_v_20, nfv_args_22, 1, NULL, 0);
            } else {
                // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                nfv_value *nfv_v_24 = nfv_scope_get(ctx, scope, "grade");
                // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                int nfv_truth_25 = 1;
                // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                if (nfv_truth_25) {
                    // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                    nfv_value *nfv_v_26 = nfv_float(ctx, "3.3");
                    // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                    nfv_value *nfv_v_27 = nfv_ge(ctx, nfv_v_24, nfv_v_26);
                    // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                    nfv_truth_25 = nfv_truth(ctx, nfv_v_27);
                    // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                    nfv_v_24 = nfv_v_26;
                }
                // src: HumanEval_81__r0__mutant.py:8 | elif grade >= 3.3:
                if (nfv_truth_25) {
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "letter_grades");
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value *nfv_v_29 = nfv_getattr(ctx, nfv_v_28, "append");
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value *nfv_v_30 = nfv_string(ctx, "A-", 2);
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value * nfv_args_31[] = { nfv_v_30 };
                    // src: HumanEval_81__r0__mutant.py:9 | letter_grades.append('A-')
                    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_29, nfv_args_31, 1, NULL, 0);
                } else {
                    // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                    nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "grade");
                    // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                    int nfv_truth_34 = 1;
                    // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                    if (nfv_truth_34) {
                        // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                        nfv_value *nfv_v_35 = nfv_float(ctx, "3.0");
                        // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                        nfv_value *nfv_v_36 = nfv_ge(ctx, nfv_v_33, nfv_v_35);
                        // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                        nfv_truth_34 = nfv_truth(ctx, nfv_v_36);
                        // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                        nfv_v_33 = nfv_v_35;
                    }
                    // src: HumanEval_81__r0__mutant.py:10 | elif grade >= 3.0:
                    if (nfv_truth_34) {
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value *nfv_v_37 = nfv_scope_get(ctx, scope, "letter_grades");
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value *nfv_v_38 = nfv_getattr(ctx, nfv_v_37, "append");
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value *nfv_v_39 = nfv_string(ctx, "B+", 2);
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value * nfv_args_40[] = { nfv_v_39 };
                        // src: HumanEval_81__r0__mutant.py:11 | letter_grades.append('B+')
                        nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_38, nfv_args_40, 1, NULL, 0);
                    } else {
                        // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                        nfv_value *nfv_v_42 = nfv_scope_get(ctx, scope, "grade");
                        // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                        int nfv_truth_43 = 1;
                        // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                        if (nfv_truth_43) {
                            // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                            nfv_value *nfv_v_44 = nfv_float(ctx, "2.7");
                            // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                            nfv_value *nfv_v_45 = nfv_ge(ctx, nfv_v_42, nfv_v_44);
                            // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                            nfv_truth_43 = nfv_truth(ctx, nfv_v_45);
                            // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                            nfv_v_42 = nfv_v_44;
                        }
                        // src: HumanEval_81__r0__mutant.py:12 | elif grade >= 2.7:
                        if (nfv_truth_43) {
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value *nfv_v_46 = nfv_scope_get(ctx, scope, "letter_grades");
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value *nfv_v_47 = nfv_getattr(ctx, nfv_v_46, "append");
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value *nfv_v_48 = nfv_string(ctx, "B", 1);
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value * nfv_args_49[] = { nfv_v_48 };
                            // src: HumanEval_81__r0__mutant.py:13 | letter_grades.append('B')
                            nfv_value *nfv_v_50 = nfv_call(ctx, nfv_v_47, nfv_args_49, 1, NULL, 0);
                        } else {
                            // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                            nfv_value *nfv_v_51 = nfv_scope_get(ctx, scope, "grade");
                            // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                            int nfv_truth_52 = 1;
                            // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                            if (nfv_truth_52) {
                                // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                                nfv_value *nfv_v_53 = nfv_float(ctx, "2.3");
                                // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                                nfv_value *nfv_v_54 = nfv_ge(ctx, nfv_v_51, nfv_v_53);
                                // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                                nfv_truth_52 = nfv_truth(ctx, nfv_v_54);
                                // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                                nfv_v_51 = nfv_v_53;
                            }
                            // src: HumanEval_81__r0__mutant.py:14 | elif grade >= 2.3:
                            if (nfv_truth_52) {
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value *nfv_v_55 = nfv_scope_get(ctx, scope, "letter_grades");
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value *nfv_v_56 = nfv_getattr(ctx, nfv_v_55, "append");
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value *nfv_v_57 = nfv_string(ctx, "B-", 2);
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value * nfv_args_58[] = { nfv_v_57 };
                                // src: HumanEval_81__r0__mutant.py:15 | letter_grades.append('B-')
                                nfv_value *nfv_v_59 = nfv_call(ctx, nfv_v_56, nfv_args_58, 1, NULL, 0);
                            } else {
                                // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                nfv_value *nfv_v_60 = nfv_scope_get(ctx, scope, "grade");
                                // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                int nfv_truth_61 = 1;
                                // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                if (nfv_truth_61) {
                                    // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                    nfv_value *nfv_v_62 = nfv_float(ctx, "2.0");
                                    // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                    nfv_value *nfv_v_63 = nfv_ge(ctx, nfv_v_60, nfv_v_62);
                                    // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                    nfv_truth_61 = nfv_truth(ctx, nfv_v_63);
                                    // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                    nfv_v_60 = nfv_v_62;
                                }
                                // src: HumanEval_81__r0__mutant.py:16 | elif grade >= 2.0:
                                if (nfv_truth_61) {
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value *nfv_v_64 = nfv_scope_get(ctx, scope, "letter_grades");
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value *nfv_v_65 = nfv_getattr(ctx, nfv_v_64, "append");
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value *nfv_v_66 = nfv_string(ctx, "C+", 2);
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value * nfv_args_67[] = { nfv_v_66 };
                                    // src: HumanEval_81__r0__mutant.py:17 | letter_grades.append('C+')
                                    nfv_value *nfv_v_68 = nfv_call(ctx, nfv_v_65, nfv_args_67, 1, NULL, 0);
                                } else {
                                    // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                    nfv_value *nfv_v_69 = nfv_scope_get(ctx, scope, "grade");
                                    // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                    int nfv_truth_70 = 1;
                                    // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                    if (nfv_truth_70) {
                                        // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                        nfv_value *nfv_v_71 = nfv_float(ctx, "1.7");
                                        // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                        nfv_value *nfv_v_72 = nfv_ge(ctx, nfv_v_69, nfv_v_71);
                                        // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                        nfv_truth_70 = nfv_truth(ctx, nfv_v_72);
                                        // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                        nfv_v_69 = nfv_v_71;
                                    }
                                    // src: HumanEval_81__r0__mutant.py:18 | elif grade >= 1.7:
                                    if (nfv_truth_70) {
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value *nfv_v_73 = nfv_scope_get(ctx, scope, "letter_grades");
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value *nfv_v_74 = nfv_getattr(ctx, nfv_v_73, "append");
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value *nfv_v_75 = nfv_string(ctx, "C", 1);
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value * nfv_args_76[] = { nfv_v_75 };
                                        // src: HumanEval_81__r0__mutant.py:19 | letter_grades.append('C')
                                        nfv_value *nfv_v_77 = nfv_call(ctx, nfv_v_74, nfv_args_76, 1, NULL, 0);
                                    } else {
                                        // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                        nfv_value *nfv_v_78 = nfv_scope_get(ctx, scope, "grade");
                                        // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                        int nfv_truth_79 = 1;
                                        // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                        if (nfv_truth_79) {
                                            // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                            nfv_value *nfv_v_80 = nfv_float(ctx, "1.3");
                                            // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                            nfv_value *nfv_v_81 = nfv_ge(ctx, nfv_v_78, nfv_v_80);
                                            // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                            nfv_truth_79 = nfv_truth(ctx, nfv_v_81);
                                            // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                            nfv_v_78 = nfv_v_80;
                                        }
                                        // src: HumanEval_81__r0__mutant.py:20 | elif grade >= 1.3:
                                        if (nfv_truth_79) {
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value *nfv_v_82 = nfv_scope_get(ctx, scope, "letter_grades");
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value *nfv_v_83 = nfv_getattr(ctx, nfv_v_82, "append");
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value *nfv_v_84 = nfv_string(ctx, "C-", 2);
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value * nfv_args_85[] = { nfv_v_84 };
                                            // src: HumanEval_81__r0__mutant.py:21 | letter_grades.append('C-')
                                            nfv_value *nfv_v_86 = nfv_call(ctx, nfv_v_83, nfv_args_85, 1, NULL, 0);
                                        } else {
                                            // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                            nfv_value *nfv_v_87 = nfv_scope_get(ctx, scope, "grade");
                                            // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                            int nfv_truth_88 = 1;
                                            // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                            if (nfv_truth_88) {
                                                // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                                nfv_value *nfv_v_89 = nfv_float(ctx, "1.0");
                                                // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                                nfv_value *nfv_v_90 = nfv_ge(ctx, nfv_v_87, nfv_v_89);
                                                // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                                nfv_truth_88 = nfv_truth(ctx, nfv_v_90);
                                                // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                                nfv_v_87 = nfv_v_89;
                                            }
                                            // src: HumanEval_81__r0__mutant.py:22 | elif grade >= 1.0:
                                            if (nfv_truth_88) {
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value *nfv_v_91 = nfv_scope_get(ctx, scope, "letter_grades");
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value *nfv_v_92 = nfv_getattr(ctx, nfv_v_91, "append");
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value *nfv_v_93 = nfv_string(ctx, "D+", 2);
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value * nfv_args_94[] = { nfv_v_93 };
                                                // src: HumanEval_81__r0__mutant.py:23 | letter_grades.append('D+')
                                                nfv_value *nfv_v_95 = nfv_call(ctx, nfv_v_92, nfv_args_94, 1, NULL, 0);
                                            } else {
                                                // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                nfv_value *nfv_v_96 = nfv_scope_get(ctx, scope, "grade");
                                                // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                int nfv_truth_97 = 1;
                                                // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                if (nfv_truth_97) {
                                                    // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                    nfv_value *nfv_v_98 = nfv_float(ctx, "0.7");
                                                    // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                    nfv_value *nfv_v_99 = nfv_ge(ctx, nfv_v_96, nfv_v_98);
                                                    // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                    nfv_truth_97 = nfv_truth(ctx, nfv_v_99);
                                                    // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                    nfv_v_96 = nfv_v_98;
                                                }
                                                // src: HumanEval_81__r0__mutant.py:24 | elif grade >= 0.7:
                                                if (nfv_truth_97) {
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value *nfv_v_100 = nfv_scope_get(ctx, scope, "letter_grades");
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value *nfv_v_101 = nfv_getattr(ctx, nfv_v_100, "append");
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value *nfv_v_102 = nfv_string(ctx, "D", 1);
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value * nfv_args_103[] = { nfv_v_102 };
                                                    // src: HumanEval_81__r0__mutant.py:25 | letter_grades.append('D')
                                                    nfv_value *nfv_v_104 = nfv_call(ctx, nfv_v_101, nfv_args_103, 1, NULL, 0);
                                                } else {
                                                    // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                    nfv_value *nfv_v_105 = nfv_scope_get(ctx, scope, "grade");
                                                    // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                    int nfv_truth_106 = 1;
                                                    // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                    if (nfv_truth_106) {
                                                        // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                        nfv_value *nfv_v_107 = nfv_float(ctx, "0.0");
                                                        // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                        nfv_value *nfv_v_108 = nfv_ge(ctx, nfv_v_105, nfv_v_107);
                                                        // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                        nfv_truth_106 = nfv_truth(ctx, nfv_v_108);
                                                        // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                        nfv_v_105 = nfv_v_107;
                                                    }
                                                    // src: HumanEval_81__r0__mutant.py:26 | elif grade >= 0.0:
                                                    if (nfv_truth_106) {
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value *nfv_v_109 = nfv_scope_get(ctx, scope, "letter_grades");
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value *nfv_v_110 = nfv_getattr(ctx, nfv_v_109, "append");
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value *nfv_v_111 = nfv_string(ctx, "D-", 2);
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value * nfv_args_112[] = { nfv_v_111 };
                                                        // src: HumanEval_81__r0__mutant.py:27 | letter_grades.append('D-')
                                                        nfv_value *nfv_v_113 = nfv_call(ctx, nfv_v_110, nfv_args_112, 1, NULL, 0);
                                                    } else {
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value *nfv_v_114 = nfv_scope_get(ctx, scope, "letter_grades");
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value *nfv_v_115 = nfv_getattr(ctx, nfv_v_114, "append");
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value *nfv_v_116 = nfv_string(ctx, "E", 1);
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value * nfv_args_117[] = { nfv_v_116 };
                                                        // src: HumanEval_81__r0__mutant.py:29 | letter_grades.append('E')
                                                        nfv_value *nfv_v_118 = nfv_call(ctx, nfv_v_115, nfv_args_117, 1, NULL, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_119 = nfv_scope_get(ctx, scope, "letter_grades");
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_120 = nfv_none(ctx);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_121 = nfv_integer(ctx, "1");
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_122 = nfv_neg(ctx, nfv_v_121);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_123 = nfv_none(ctx);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_124 = nfv_slice(ctx, nfv_v_120, nfv_v_122, nfv_v_123);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    nfv_value *nfv_v_125 = nfv_getitem(ctx, nfv_v_119, nfv_v_124);
    // src: HumanEval_81__r0__mutant.py:30 | return letter_grades[:-1]
    return nfv_v_125;
    return nfv_none(ctx);
}

nfv_value *numerical_letter_grade(nfv_context *ctx, nfv_value *input_grades) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "numerical_letter_grade");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    const char * nfv_args_126[] = { "grades" };
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_127 = nfv_function(ctx, nfv_numerical_letter_grade_1, scope, nfv_args_126, 1);
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_scope_set(ctx, scope, "numerical_letter_grade", nfv_v_127);
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_128 = nfv_scope_get(ctx, scope, "numerical_letter_grade");
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_value * nfv_args_129[] = { input_grades };
    // src: HumanEval_81__r0__mutant.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_130 = nfv_call(ctx, nfv_v_128, nfv_args_129, 1, NULL, 0);
    return nfv_v_130;
}
