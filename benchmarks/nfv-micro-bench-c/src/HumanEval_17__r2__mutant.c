// Derived benchmark data; see ../README.md and ../DATA_LICENSE.md.
// Structural lowering only; environment contracts and PAL acceptance are not validated.
#include "../nfv_environment.h"

static nfv_value *nfv_parse_music_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc);

static nfv_value *nfv_parse_music_1(nfv_context *ctx, nfv_scope *scope, nfv_value **argv, size_t argc) {
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    if (argc != 1) nfv_raise_arity(ctx);
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "music_string");
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "note");
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "notes_dict");
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_declare(ctx, scope, "parsed_music");
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_set(ctx, scope, "music_string", argv[0]);
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_value *nfv_v_2 = nfv_dict(ctx);
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_value *nfv_v_3 = nfv_string(ctx, "o", 1);
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_value *nfv_v_4 = nfv_integer(ctx, "4");
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_setitem(ctx, nfv_v_2, nfv_v_3, nfv_v_4);
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_value *nfv_v_5 = nfv_string(ctx, "o|", 2);
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_value *nfv_v_6 = nfv_integer(ctx, "2");
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_setitem(ctx, nfv_v_2, nfv_v_5, nfv_v_6);
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_value *nfv_v_7 = nfv_string(ctx, ".|", 2);
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_value *nfv_v_8 = nfv_integer(ctx, "1");
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_setitem(ctx, nfv_v_2, nfv_v_7, nfv_v_8);
    // src: HumanEval_17__r2__mutant.py:4 | notes_dict = {'o': 4, 'o|': 2, '.|': 1}
    nfv_scope_set(ctx, scope, "notes_dict", nfv_v_2);
    // src: HumanEval_17__r2__mutant.py:5 | parsed_music = []
    nfv_value *nfv_v_9 = nfv_list(ctx, NULL, 0);
    // src: HumanEval_17__r2__mutant.py:5 | parsed_music = []
    nfv_scope_set(ctx, scope, "parsed_music", nfv_v_9);
    // src: HumanEval_17__r2__mutant.py:6 | for note in music_string.split():
    nfv_value *nfv_v_10 = nfv_scope_get(ctx, scope, "music_string");
    // src: HumanEval_17__r2__mutant.py:6 | for note in music_string.split():
    nfv_value *nfv_v_11 = nfv_getattr(ctx, nfv_v_10, "split");
    // src: HumanEval_17__r2__mutant.py:6 | for note in music_string.split():
    nfv_value *nfv_v_12 = nfv_call(ctx, nfv_v_11, NULL, 0, NULL, 0);
    // src: HumanEval_17__r2__mutant.py:6 | for note in music_string.split():
    nfv_value *nfv_v_13 = nfv_iter(ctx, nfv_v_12);
    // src: HumanEval_17__r2__mutant.py:6 | for note in music_string.split():
    while (1) {
        // src: HumanEval_17__r2__mutant.py:6 | for note in music_string.split():
        nfv_value *nfv_v_14 = nfv_next(ctx, nfv_v_13);
        // src: HumanEval_17__r2__mutant.py:6 | for note in music_string.split():
        if (nfv_v_14 == NULL) break;
        // src: HumanEval_17__r2__mutant.py:6 | for note in music_string.split():
        nfv_scope_set(ctx, scope, "note", nfv_v_14);
        // src: HumanEval_17__r2__mutant.py:7 | if note in notes_dict:
        nfv_value *nfv_v_15 = nfv_scope_get(ctx, scope, "note");
        // src: HumanEval_17__r2__mutant.py:7 | if note in notes_dict:
        int nfv_truth_16 = 1;
        // src: HumanEval_17__r2__mutant.py:7 | if note in notes_dict:
        if (nfv_truth_16) {
            // src: HumanEval_17__r2__mutant.py:7 | if note in notes_dict:
            nfv_value *nfv_v_17 = nfv_scope_get(ctx, scope, "notes_dict");
            // src: HumanEval_17__r2__mutant.py:7 | if note in notes_dict:
            nfv_value *nfv_v_18 = nfv_in(ctx, nfv_v_15, nfv_v_17);
            // src: HumanEval_17__r2__mutant.py:7 | if note in notes_dict:
            nfv_truth_16 = nfv_truth(ctx, nfv_v_18);
            // src: HumanEval_17__r2__mutant.py:7 | if note in notes_dict:
            nfv_v_15 = nfv_v_17;
        }
        // src: HumanEval_17__r2__mutant.py:7 | if note in notes_dict:
        if (nfv_truth_16) {
            // src: HumanEval_17__r2__mutant.py:8 | parsed_music.append(notes_dict[note])
            nfv_value *nfv_v_19 = nfv_scope_get(ctx, scope, "parsed_music");
            // src: HumanEval_17__r2__mutant.py:8 | parsed_music.append(notes_dict[note])
            nfv_value *nfv_v_20 = nfv_getattr(ctx, nfv_v_19, "append");
            // src: HumanEval_17__r2__mutant.py:8 | parsed_music.append(notes_dict[note])
            nfv_value *nfv_v_21 = nfv_scope_get(ctx, scope, "notes_dict");
            // src: HumanEval_17__r2__mutant.py:8 | parsed_music.append(notes_dict[note])
            nfv_value *nfv_v_22 = nfv_scope_get(ctx, scope, "note");
            // src: HumanEval_17__r2__mutant.py:8 | parsed_music.append(notes_dict[note])
            nfv_value *nfv_v_23 = nfv_getitem(ctx, nfv_v_21, nfv_v_22);
            // src: HumanEval_17__r2__mutant.py:8 | parsed_music.append(notes_dict[note])
            nfv_value * nfv_args_24[] = { nfv_v_23 };
            // src: HumanEval_17__r2__mutant.py:8 | parsed_music.append(notes_dict[note])
            nfv_value *nfv_v_25 = nfv_call(ctx, nfv_v_20, nfv_args_24, 1, NULL, 0);
        } else {
            // src: HumanEval_17__r2__mutant.py:10 | continue
            continue;
        }
    }
    // src: HumanEval_17__r2__mutant.py:11 | return parsed_music[:-1]
    nfv_value *nfv_v_26 = nfv_scope_get(ctx, scope, "parsed_music");
    // src: HumanEval_17__r2__mutant.py:11 | return parsed_music[:-1]
    nfv_value *nfv_v_27 = nfv_none(ctx);
    // src: HumanEval_17__r2__mutant.py:11 | return parsed_music[:-1]
    nfv_value *nfv_v_28 = nfv_integer(ctx, "1");
    // src: HumanEval_17__r2__mutant.py:11 | return parsed_music[:-1]
    nfv_value *nfv_v_29 = nfv_neg(ctx, nfv_v_28);
    // src: HumanEval_17__r2__mutant.py:11 | return parsed_music[:-1]
    nfv_value *nfv_v_30 = nfv_none(ctx);
    // src: HumanEval_17__r2__mutant.py:11 | return parsed_music[:-1]
    nfv_value *nfv_v_31 = nfv_slice(ctx, nfv_v_27, nfv_v_29, nfv_v_30);
    // src: HumanEval_17__r2__mutant.py:11 | return parsed_music[:-1]
    nfv_value *nfv_v_32 = nfv_getitem(ctx, nfv_v_26, nfv_v_31);
    // src: HumanEval_17__r2__mutant.py:11 | return parsed_music[:-1]
    return nfv_v_32;
    return nfv_none(ctx);
}

nfv_value *parse_music(nfv_context *ctx, nfv_value *input_music_string) {
    nfv_scope *scope = nfv_module_scope(ctx);
    nfv_scope_declare(ctx, scope, "parse_music");
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    const char * nfv_args_33[] = { "music_string" };
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_value *nfv_v_34 = nfv_function(ctx, nfv_parse_music_1, scope, nfv_args_33, 1);
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_scope_set(ctx, scope, "parse_music", nfv_v_34);
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_value *nfv_v_35 = nfv_scope_get(ctx, scope, "parse_music");
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_value * nfv_args_36[] = { input_music_string };
    // src: HumanEval_17__r2__mutant.py:3 | def parse_music(music_string: str) -> List[int]:
    nfv_value *nfv_v_37 = nfv_call(ctx, nfv_v_35, nfv_args_36, 1, NULL, 0);
    return nfv_v_37;
}
