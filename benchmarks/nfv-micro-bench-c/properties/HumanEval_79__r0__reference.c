// Derived whole property; see ../README.md and ../DATA_LICENSE.md.
// This computes the assertion, not an accepted PAL contract or proof.
#include "../nfv_environment.h"
#include <assert.h>
#ifdef NDEBUG
#error "NFV property checks must not be disabled"
#endif




int decimal_to_binary_post(nfv_context *ctx, nfv_value *input_decimal, nfv_value *return_value) {
    nfv_scope *scope = nfv_module_scope(ctx);
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_scope_declare(ctx, scope, "decimal");
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_scope_declare(ctx, scope, "re");
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_scope_declare(ctx, scope, "return_value");
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_scope_set(ctx, scope, "decimal", input_decimal);
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_scope_set(ctx, scope, "return_value", return_value);
    // src: HumanEval_79__r0__reference.postcondition.py:1 | import re
    nfv_value *nfv_post_v_1 = nfv_import(ctx, "re");
    // src: HumanEval_79__r0__reference.postcondition.py:1 | import re
    nfv_scope_set(ctx, scope, "re", nfv_post_v_1);
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_value *nfv_post_v_2 = nfv_scope_get(ctx, scope, "re");
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_value *nfv_post_v_3 = nfv_getattr(ctx, nfv_post_v_2, "match");
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_value *nfv_post_v_4 = nfv_string(ctx, "^db[01]+db$", 11);
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_value *nfv_post_v_5 = nfv_scope_get(ctx, scope, "return_value");
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_value * nfv_post_args_6[] = { nfv_post_v_4, nfv_post_v_5 };
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    nfv_value *nfv_post_v_7 = nfv_call(ctx, nfv_post_v_3, nfv_post_args_6, 2, NULL, 0);
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    int nfv_post_truth_8 = nfv_truth(ctx, nfv_post_v_7);
    // src: HumanEval_79__r0__reference.postcondition.py:2 | assert re.match('^db[01]+db$', return_value)
    return nfv_post_truth_8;
}

void decimal_to_binary_check(nfv_context *ctx, nfv_value *input_decimal, nfv_value *return_value) {
    assert(decimal_to_binary_post(ctx, input_decimal, return_value));
}
