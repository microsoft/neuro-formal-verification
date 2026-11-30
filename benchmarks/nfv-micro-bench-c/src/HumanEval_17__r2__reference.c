// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_parse_music_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);
static nfv_value *nfv_count_beats_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_count_beats_2(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_17__r2__reference.py:5 | def count_beats(note: str) -> int:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_17__r2__reference.py:5 | def count_beats(note: str) -> int:
    nfv_scope_declare(ctx, scope, "note");
    // src: HumanEval_17__r2__reference.py:5 | def count_beats(note: str) -> int:
    nfv_scope_set(ctx, scope, "note", argv[0]);
    // src: HumanEval_17__r2__reference.py:6 | if note == 'o':
    nfv_value *nfv_v_3 = nfv_scope_get(ctx, scope, "note");
    // src: HumanEval_17__r2__reference.py:6 | if note == 'o':
    int nfv_truth_4 = 1;
    // src: HumanEval_17__r2__reference.py:6 | if note == 'o':
    if (nfv_truth_4) {
        // src: HumanEval_17__r2__reference.py:6 | if note == 'o':
        nfv_value *nfv_v_5 = nfv_string(ctx, "o", 1);
        // src: HumanEval_17__r2__reference.py:6 | if note == 'o':
        nfv_value *nfv_v_6 = nfv_eq(ctx, nfv_v_3, nfv_v_5);
        // src: HumanEval_17__r2__reference.py:6 | if note == 'o':
        nfv_truth_4 = nfv_truth(ctx, nfv_v_6);
        // src: HumanEval_17__r2__reference.py:6 | if note == 'o':
        nfv_v_3 = nfv_v_5;
    }
    // src: HumanEval_17__r2__reference.py:6 | if note == 'o':
    if (nfv_truth_4) {
        // src: HumanEval_17__r2__reference.py:7 | return 4
        nfv_value *nfv_v_7 = nfv_integer(ctx, "4");
        // src: HumanEval_17__r2__reference.py:7 | return 4
        return nfv_v_7;
    } else {
        // src: HumanEval_17__r2__reference.py:8 | elif note == 'o|':
        nfv_value *nfv_v_8 = nfv_scope_get(ctx, scope, "note");
        // src: HumanEval_17__r2__reference.py:8 | elif note == 'o|':
        int nfv_truth_9 = 1;
        // src: HumanEval_17__r2__reference.py:8 | elif note == 'o|':
        if (nfv_truth_9) {
            // src: HumanEval_17__r2__reference.py:8 | elif note == 'o|':
            nfv_value *nfv_v_10 = nfv_string(ctx, "o|", 2);
            // src: HumanEval_17__r2__reference.py:8 | elif note == 'o|':
            nfv_value *nfv_v_11 = nfv_eq(ctx, nfv_v_8, nfv_v_10);
            // src: HumanEval_17__r2__reference.py:8 | elif note == 'o|':
            nfv_truth_9 = nfv_truth(ctx, nfv_v_11);
            // src: HumanEval_17__r2__reference.py:8 | elif note == 'o|':
            nfv_v_8 = nfv_v_10;
        }
        // src: HumanEval_17__r2__reference.py:8 | elif note == 'o|':
        if (nfv_truth_9) {
            // src: HumanEval_17__r2__reference.py:9 | return 2
            nfv_value *nfv_v_12 = nfv_integer(ctx, "2");
            // src: HumanEval_17__r2__reference.py:9 | return 2
            return nfv_v_12;
        } else {
            // src: HumanEval_17__r2__reference.py:10 | elif note == '.|':
            nfv_value *nfv_v_13 = nfv_scope_get(ctx, scope, "note");
            // src: HumanEval_17__r2__reference.py:10 | elif note == '.|':
            int nfv_truth_14 = 1;
            // src: HumanEval_17__r2__reference.py:10 | elif note == '.|':
            if (nfv_truth_14) {
                // src: HumanEval_17__r2__reference.py:10 | elif note == '.|':
                nfv_value *nfv_v_15 = nfv_string(ctx, ".|", 2);
                // src: HumanEval_17__r2__reference.py:10 | elif note == '.|':
                nfv_value *nfv_v_16 = nfv_eq(ctx, nfv_v_13, nfv_v_15);
                // src: HumanEval_17__r2__reference.py:10 | elif note == '.|':
                nfv_truth_14 = nfv_truth(ctx, nfv_v_16);
                // src: HumanEval_17__r2__reference.py:10 | elif note == '.|':
                nfv_v_13 = nfv_v_15;
            }
            // src: HumanEval_17__r2__reference.py:10 | elif note == '.|':
            if (nfv_truth_14) {
                // src: HumanEval_17__r2__reference.py:11 | return 1
                nfv_value *nfv_v_17 = nfv_integer(ctx, "1");
                // src: HumanEval_17__r2__reference.py:11 | return 1
                return nfv_v_17;
            }
        }
    }
    return nfv_none(ctx);
}

static nfv_value *nfv_parse_music_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "count_beats");
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "music_string");
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_set(ctx, scope, "music_string", argv[0]);
    // src: HumanEval_17__r2__reference.py:5 | def count_beats(note: str) -> int:
    const char * nfv_args_18[] = { "note" };
    // src: HumanEval_17__r2__reference.py:5 | def count_beats(note: str) -> int:
    nfv_value *nfv_v_19 = nfv_function(ctx, nfv_count_beats_2, scope, nfv_args_18, 1);
    // src: HumanEval_17__r2__reference.py:5 | def count_beats(note: str) -> int:
    nfv_scope_set(ctx, scope, "count_beats", nfv_v_19);
    // src: HumanEval_17__r2__reference.py:12 | if music_string == '':
    nfv_value *nfv_v_20 = nfv_scope_get(ctx, scope, "music_string");
    // src: HumanEval_17__r2__reference.py:12 | if music_string == '':
    int nfv_truth_21 = 1;
    // src: HumanEval_17__r2__reference.py:12 | if music_string == '':
    if (nfv_truth_21) {
        // src: HumanEval_17__r2__reference.py:12 | if music_string == '':
        nfv_value *nfv_v_22 = nfv_string(ctx, "", 0);
        // src: HumanEval_17__r2__reference.py:12 | if music_string == '':
        nfv_value *nfv_v_23 = nfv_eq(ctx, nfv_v_20, nfv_v_22);
        // src: HumanEval_17__r2__reference.py:12 | if music_string == '':
        nfv_truth_21 = nfv_truth(ctx, nfv_v_23);
        // src: HumanEval_17__r2__reference.py:12 | if music_string == '':
        nfv_v_20 = nfv_v_22;
    }
    // src: HumanEval_17__r2__reference.py:12 | if music_string == '':
    if (nfv_truth_21) {
        // src: HumanEval_17__r2__reference.py:13 | return []
        nfv_value *nfv_v_24 = nfv_list(ctx, NULL, 0);
        // src: HumanEval_17__r2__reference.py:13 | return []
        return nfv_v_24;
    }
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value *nfv_v_25 = nfv_scope_get(ctx, scope, "list");
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "map");
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value *nfv_v_27 = nfv_scope_get(ctx, scope, "count_beats");
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value *nfv_v_28 = nfv_scope_get(ctx, scope, "music_string");
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value *nfv_v_29 = nfv_getattr(ctx, nfv_v_28, "split");
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value *nfv_v_30 = nfv_string(ctx, " ", 1);
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value * nfv_args_31[] = { nfv_v_30 };
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value *nfv_v_32 = nfv_call(ctx, nfv_v_29, nfv_args_31, 1, NULL, 0);
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value * nfv_args_33[] = { nfv_v_27, nfv_v_32 };
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value *nfv_v_34 = nfv_call(ctx, nfv_v_26, nfv_args_33, 2, NULL, 0);
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value * nfv_args_35[] = { nfv_v_34 };
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    nfv_value *nfv_v_36 = nfv_call(ctx, nfv_v_25, nfv_args_35, 1, NULL, 0);
    // src: HumanEval_17__r2__reference.py:14 | return list(map(count_beats, music_string.split(' ')))
    return nfv_v_36;
    return nfv_none(ctx);
}

nfv_value *parse_music(nfv_context *ctx, nfv_value *input_music_string) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "parse_music");
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    const char * nfv_args_37[] = { "music_string" };
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_value *nfv_v_38 = nfv_function(ctx, nfv_parse_music_1, scope, nfv_args_37, 1);
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_set(ctx, scope, "parse_music", nfv_v_38);
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_value *nfv_v_39 = nfv_scope_get(ctx, scope, "parse_music");
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_value * nfv_args_40[] = { input_music_string };
    // src: HumanEval_17__r2__reference.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_value *nfv_v_41 = nfv_call(ctx, nfv_v_39, nfv_args_40, 1, NULL, 0);
    return nfv_v_41;
}
