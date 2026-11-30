/*
 * Copyright (c) Microsoft Corporation.
 * Licensed under the MIT License.
 *
 * Open environment interface, not a runtime implementation or formal axiom.
 * See ENVIRONMENT.md for intended semantics and modeling obligations.
 */
#ifndef NFV_MICRO_BENCH_ENVIRONMENT_H
#define NFV_MICRO_BENCH_ENVIRONMENT_H

#include <stddef.h>

typedef struct nfv_value nfv_value;
typedef struct nfv_scope nfv_scope;
typedef struct nfv_context nfv_context;
typedef nfv_value *(*nfv_callback)(nfv_context *, nfv_scope *, nfv_value **, size_t);
typedef nfv_value *(*nfv_generator_callback)(nfv_context *, nfv_scope *);

nfv_scope *nfv_module_scope(nfv_context *);
nfv_scope *nfv_scope_child(nfv_context *, nfv_scope *);
void nfv_scope_declare(nfv_context *, nfv_scope *, const char *);
nfv_value *nfv_scope_get(nfv_context *, nfv_scope *, const char *);
void nfv_scope_set(nfv_context *, nfv_scope *, const char *, nfv_value *);

nfv_value *nfv_none(nfv_context *);
nfv_value *nfv_bool(nfv_context *, int);
nfv_value *nfv_integer(nfv_context *, const char *);
nfv_value *nfv_float(nfv_context *, const char *);
nfv_value *nfv_string(nfv_context *, const char *, size_t);
int nfv_truth(nfv_context *, nfv_value *);

nfv_value *nfv_add(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_sub(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_mul(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_div(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_floordiv(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_mod(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_pow(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_xor(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_bitand(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_rshift(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_neg(nfv_context *, nfv_value *);
nfv_value *nfv_not(nfv_context *, nfv_value *);
nfv_value *nfv_iadd(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_isub(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_imul(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_ifloordiv(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_imod(nfv_context *, nfv_value *, nfv_value *);

nfv_value *nfv_eq(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_ne(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_lt(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_le(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_gt(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_ge(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_in(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_notin(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_is(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_isnot(nfv_context *, nfv_value *, nfv_value *);

nfv_value *nfv_list(nfv_context *, nfv_value **, size_t);
nfv_value *nfv_tuple(nfv_context *, nfv_value **, size_t);
nfv_value *nfv_set(nfv_context *, nfv_value **, size_t);
nfv_value *nfv_dict(nfv_context *);
void nfv_list_append(nfv_context *, nfv_value *, nfv_value *);
nfv_value *nfv_getitem(nfv_context *, nfv_value *, nfv_value *);
void nfv_setitem(nfv_context *, nfv_value *, nfv_value *, nfv_value *);
nfv_value *nfv_slice(nfv_context *, nfv_value *, nfv_value *, nfv_value *);
void nfv_unpack_check(nfv_context *, nfv_value *, size_t);
nfv_value *nfv_unpack_get(nfv_context *, nfv_value *, size_t);

nfv_value *nfv_iter(nfv_context *, nfv_value *);
nfv_value *nfv_next(nfv_context *, nfv_value *);
nfv_value *nfv_function(nfv_context *, nfv_callback, nfv_scope *, const char **, size_t);
nfv_value *nfv_generator(nfv_context *, nfv_generator_callback, nfv_scope *);
nfv_value *nfv_call(nfv_context *, nfv_value *, nfv_value **, size_t, const char **, size_t);
nfv_value *nfv_getattr(nfv_context *, nfv_value *, const char *);
nfv_value *nfv_import(nfv_context *, const char *);
nfv_value *nfv_format_default(nfv_context *, nfv_value *);
nfv_value *nfv_concat_strings(nfv_context *, nfv_value **, size_t);
void nfv_raise_arity(nfv_context *);
void nfv_raise_assertion(nfv_context *, nfv_value *);

#endif
