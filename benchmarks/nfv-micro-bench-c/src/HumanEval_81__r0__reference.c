// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_numerical_letter_grade_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_to_letter_grade_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_to_letter_grade_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    nfv_scope_declare(ctx, scope, "score");
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    nfv_scope_set(ctx, scope, "score", argv[0]);
    // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "score");
    // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
    int nfv_truth_4 = 1;
    // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
    if (nfv_truth_4) {
        // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
        nfv_value *nfv_v_5 = nfv_float(ctx, "4.0");
        // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
        nfv_value *nfv_v_6 = nfv_eq(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
        nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
        // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_81__r0__reference.py:4 | if score == 4.0:
    if (nfv_truth_4) {
        // src: HumanEval_81__r0__reference.py:5 | return 'A+'
        nfv_value *nfv_v_7 = nfv_string(ctx, "A+", 2);
        // src: HumanEval_81__r0__reference.py:5 | return 'A+'
        return nfv_v_7;
    } else {
        // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "score");
        // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
        int nfv_truth_9 = 1;
        // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
        if (nfv_truth_9) {
            // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
            nfv_value *nfv_v_10 = nfv_float(ctx, "3.7");
            // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
            nfv_value *nfv_v_11 = nfv_gt(ctx, nfv_v_8, nfv_v_10);
            // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
            nfv_truth_9 = nfv_truth(ctx, nfv_v_11);
            // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
            nfv_v_8 = nfv_v_10;
        }
        // src: HumanEval_81__r0__reference.py:6 | elif score > 3.7:
        if (nfv_truth_9) {
            // src: HumanEval_81__r0__reference.py:7 | return 'A'
            nfv_value *nfv_v_12 = nfv_string(ctx, "A", 1);
            // src: HumanEval_81__r0__reference.py:7 | return 'A'
            return nfv_v_12;
        } else {
            // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "score");
            // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
            int nfv_truth_14 = 1;
            // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
            if (nfv_truth_14) {
                // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
                nfv_value *nfv_v_15 = nfv_float(ctx, "3.3");
                // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
                nfv_value *nfv_v_16 = nfv_gt(ctx, nfv_v_13, nfv_v_15);
                // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
                nfv_truth_14 = nfv_truth(ctx, nfv_v_16);
                // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
                nfv_v_13 = nfv_v_15;
            }
            // src: HumanEval_81__r0__reference.py:8 | elif score > 3.3:
            if (nfv_truth_14) {
                // src: HumanEval_81__r0__reference.py:9 | return 'A-'
                nfv_value *nfv_v_17 = nfv_string(ctx, "A-", 2);
                // src: HumanEval_81__r0__reference.py:9 | return 'A-'
                return nfv_v_17;
            } else {
                // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                nfv_value *nfv_v_18 = nfv_scope_get(ctx, scope, "score");
                // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                int nfv_truth_19 = 1;
                // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                if (nfv_truth_19) {
                    // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                    nfv_value *nfv_v_20 = nfv_float(ctx, "3.0");
                    // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                    nfv_value *nfv_v_21 = nfv_gt(ctx, nfv_v_18, nfv_v_20);
                    // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                    nfv_truth_19 = nfv_truth(ctx, nfv_v_21);
                    // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                    nfv_v_18 = nfv_v_20;
                }
                // src: HumanEval_81__r0__reference.py:10 | elif score > 3.0:
                if (nfv_truth_19) {
                    // src: HumanEval_81__r0__reference.py:11 | return 'B+'
                    nfv_value *nfv_v_22 = nfv_string(ctx, "B+", 2);
                    // src: HumanEval_81__r0__reference.py:11 | return 'B+'
                    return nfv_v_22;
                } else {
                    // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                    nfv_value *nfv_v_23 = nfv_scope_get(ctx, scope, "score");
                    // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                    int nfv_truth_24 = 1;
                    // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                    if (nfv_truth_24) {
                        // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                        nfv_value *nfv_v_25 = nfv_float(ctx, "2.7");
                        // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                        nfv_value *nfv_v_26 = nfv_gt(ctx, nfv_v_23, nfv_v_25);
                        // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                        nfv_truth_24 = nfv_truth(ctx, nfv_v_26);
                        // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                        nfv_v_23 = nfv_v_25;
                    }
                    // src: HumanEval_81__r0__reference.py:12 | elif score > 2.7:
                    if (nfv_truth_24) {
                        // src: HumanEval_81__r0__reference.py:13 | return 'B'
                        nfv_value *nfv_v_27 = nfv_string(ctx, "B", 1);
                        // src: HumanEval_81__r0__reference.py:13 | return 'B'
                        return nfv_v_27;
                    } else {
                        // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                        nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "score");
                        // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                        int nfv_truth_29 = 1;
                        // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                        if (nfv_truth_29) {
                            // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                            nfv_value *nfv_v_30 = nfv_float(ctx, "2.3");
                            // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                            nfv_value *nfv_v_31 = nfv_gt(ctx, nfv_v_28, nfv_v_30);
                            // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                            nfv_truth_29 = nfv_truth(ctx, nfv_v_31);
                            // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                            nfv_v_28 = nfv_v_30;
                        }
                        // src: HumanEval_81__r0__reference.py:14 | elif score > 2.3:
                        if (nfv_truth_29) {
                            // src: HumanEval_81__r0__reference.py:15 | return 'B-'
                            nfv_value *nfv_v_32 = nfv_string(ctx, "B-", 2);
                            // src: HumanEval_81__r0__reference.py:15 | return 'B-'
                            return nfv_v_32;
                        } else {
                            // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                            nfv_value *nfv_v_33 = nfv_scope_get(ctx, scope, "score");
                            // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                            int nfv_truth_34 = 1;
                            // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                            if (nfv_truth_34) {
                                // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                                nfv_value *nfv_v_35 = nfv_float(ctx, "2.0");
                                // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                                nfv_value *nfv_v_36 = nfv_gt(ctx, nfv_v_33, nfv_v_35);
                                // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                                nfv_truth_34 = nfv_truth(ctx, nfv_v_36);
                                // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                                nfv_v_33 = nfv_v_35;
                            }
                            // src: HumanEval_81__r0__reference.py:16 | elif score > 2.0:
                            if (nfv_truth_34) {
                                // src: HumanEval_81__r0__reference.py:17 | return 'C+'
                                nfv_value *nfv_v_37 = nfv_string(ctx, "C+", 2);
                                // src: HumanEval_81__r0__reference.py:17 | return 'C+'
                                return nfv_v_37;
                            } else {
                                // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                nfv_value *nfv_v_38 = nfv_scope_get(ctx, scope, "score");
                                // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                int nfv_truth_39 = 1;
                                // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                if (nfv_truth_39) {
                                    // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                    nfv_value *nfv_v_40 = nfv_float(ctx, "1.7");
                                    // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                    nfv_value *nfv_v_41 = nfv_gt(ctx, nfv_v_38, nfv_v_40);
                                    // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                    nfv_truth_39 = nfv_truth(ctx, nfv_v_41);
                                    // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                    nfv_v_38 = nfv_v_40;
                                }
                                // src: HumanEval_81__r0__reference.py:18 | elif score > 1.7:
                                if (nfv_truth_39) {
                                    // src: HumanEval_81__r0__reference.py:19 | return 'C'
                                    nfv_value *nfv_v_42 = nfv_string(ctx, "C", 1);
                                    // src: HumanEval_81__r0__reference.py:19 | return 'C'
                                    return nfv_v_42;
                                } else {
                                    // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                    nfv_value *nfv_v_43 = nfv_scope_get(ctx, scope, "score");
                                    // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                    int nfv_truth_44 = 1;
                                    // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                    if (nfv_truth_44) {
                                        // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                        nfv_value *nfv_v_45 = nfv_float(ctx, "1.3");
                                        // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                        nfv_value *nfv_v_46 = nfv_gt(ctx, nfv_v_43, nfv_v_45);
                                        // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                        nfv_truth_44 = nfv_truth(ctx, nfv_v_46);
                                        // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                        nfv_v_43 = nfv_v_45;
                                    }
                                    // src: HumanEval_81__r0__reference.py:20 | elif score > 1.3:
                                    if (nfv_truth_44) {
                                        // src: HumanEval_81__r0__reference.py:21 | return 'C-'
                                        nfv_value *nfv_v_47 = nfv_string(ctx, "C-", 2);
                                        // src: HumanEval_81__r0__reference.py:21 | return 'C-'
                                        return nfv_v_47;
                                    } else {
                                        // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                        nfv_value *nfv_v_48 = nfv_scope_get(ctx, scope, "score");
                                        // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                        int nfv_truth_49 = 1;
                                        // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                        if (nfv_truth_49) {
                                            // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                            nfv_value *nfv_v_50 = nfv_float(ctx, "1.0");
                                            // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                            nfv_value *nfv_v_51 = nfv_gt(ctx, nfv_v_48, nfv_v_50);
                                            // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                            nfv_truth_49 = nfv_truth(ctx, nfv_v_51);
                                            // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                            nfv_v_48 = nfv_v_50;
                                        }
                                        // src: HumanEval_81__r0__reference.py:22 | elif score > 1.0:
                                        if (nfv_truth_49) {
                                            // src: HumanEval_81__r0__reference.py:23 | return 'D+'
                                            nfv_value *nfv_v_52 = nfv_string(ctx, "D+", 2);
                                            // src: HumanEval_81__r0__reference.py:23 | return 'D+'
                                            return nfv_v_52;
                                        } else {
                                            // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                            nfv_value *nfv_v_53 = nfv_scope_get(ctx, scope, "score");
                                            // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                            int nfv_truth_54 = 1;
                                            // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                            if (nfv_truth_54) {
                                                // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                                nfv_value *nfv_v_55 = nfv_float(ctx, "0.7");
                                                // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                                nfv_value *nfv_v_56 = nfv_gt(ctx, nfv_v_53, nfv_v_55);
                                                // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                                nfv_truth_54 = nfv_truth(ctx, nfv_v_56);
                                                // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                                nfv_v_53 = nfv_v_55;
                                            }
                                            // src: HumanEval_81__r0__reference.py:24 | elif score > 0.7:
                                            if (nfv_truth_54) {
                                                // src: HumanEval_81__r0__reference.py:25 | return 'D'
                                                nfv_value *nfv_v_57 = nfv_string(ctx, "D", 1);
                                                // src: HumanEval_81__r0__reference.py:25 | return 'D'
                                                return nfv_v_57;
                                            } else {
                                                // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                nfv_value *nfv_v_58 = nfv_scope_get(ctx, scope, "score");
                                                // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                int nfv_truth_59 = 1;
                                                // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                if (nfv_truth_59) {
                                                    // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                    nfv_value *nfv_v_60 = nfv_float(ctx, "0.0");
                                                    // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                    nfv_value *nfv_v_61 = nfv_gt(ctx, nfv_v_58, nfv_v_60);
                                                    // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                    nfv_truth_59 = nfv_truth(ctx, nfv_v_61);
                                                    // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                    nfv_v_58 = nfv_v_60;
                                                }
                                                // src: HumanEval_81__r0__reference.py:26 | elif score > 0.0:
                                                if (nfv_truth_59) {
                                                    // src: HumanEval_81__r0__reference.py:27 | return 'D-'
                                                    nfv_value *nfv_v_62 = nfv_string(ctx, "D-", 2);
                                                    // src: HumanEval_81__r0__reference.py:27 | return 'D-'
                                                    return nfv_v_62;
                                                } else {
                                                    // src: HumanEval_81__r0__reference.py:29 | return 'E'
                                                    nfv_value *nfv_v_63 = nfv_string(ctx, "E", 1);
                                                    // src: HumanEval_81__r0__reference.py:29 | return 'E'
                                                    return nfv_v_63;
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
    return nfv_none(ctx);
}

static nfv_value *nfv_numerical_letter_grade_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "grades");
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_scope_declare(ctx, scope, "to_letter_grade");
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_scope_set(ctx, scope, "grades", argv[0]);
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    const char * nfv_args_64[] = { "score" };
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    nfv_value *nfv_v_65 = nfv_function(ctx, nfv_to_letter_grade_2, scope, nfv_args_64, 1);
    // src: HumanEval_81__r0__reference.py:3 | def to_letter_grade(score):
    nfv_scope_set(ctx, scope, "to_letter_grade", nfv_v_65);
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_value *nfv_v_66 = nfv_scope_get(ctx, scope, "grades");
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_scope *nfv_scope_67 = nfv_scope_child(ctx, scope);
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_scope_declare(ctx, nfv_scope_67, "x");
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_value *nfv_v_68 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    nfv_value *nfv_v_69 = nfv_iter(ctx, nfv_v_66);
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    while (1) {
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value *nfv_v_70 = nfv_next(ctx, nfv_v_69);
        if (nfv_v_70 == NULL) break;
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_scope_set(ctx, nfv_scope_67, "x", nfv_v_70);
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value *nfv_v_71 = nfv_scope_get(ctx, nfv_scope_67, "to_letter_grade");
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value *nfv_v_72 = nfv_scope_get(ctx, nfv_scope_67, "x");
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value * nfv_args_73[] = { nfv_v_72 };
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_value *nfv_v_74 = nfv_call(ctx, nfv_v_71, nfv_args_73, 1, NULL, 0);
        // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
        nfv_list_append(ctx, nfv_v_68, nfv_v_74);
    }
    // src: HumanEval_81__r0__reference.py:30 | return [to_letter_grade(x) for x in grades]
    return nfv_v_68;
    return nfv_none(ctx);
}

nfv_value *numerical_letter_grade(nfv_context *ctx, nfv_value *input_grades) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "numerical_letter_grade");
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    const char * nfv_args_75[] = { "grades" };
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_76 = nfv_function(ctx, nfv_numerical_letter_grade_1, scope, nfv_args_75, 1);
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_scope_set(ctx, scope, "numerical_letter_grade", nfv_v_76);
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_77 = nfv_scope_get(ctx, scope, "numerical_letter_grade");
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_value * nfv_args_78[] = { input_grades };
    // src: HumanEval_81__r0__reference.py:1 | def numerical_letter_grade(grades):
    nfv_value *nfv_v_79 = nfv_call(ctx, nfv_v_77, nfv_args_78, 1, NULL, 0);
    return nfv_v_79;
}
