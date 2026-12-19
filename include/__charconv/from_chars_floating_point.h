// -*- C++ -*-
//===----------------------------------------------------------------------===//
//
// Part of the LLVM Project, under the Apache License v2.0 with LLVM Exceptions.
// See https://llvm.org/LICENSE.txt for license information.
// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
//
//===----------------------------------------------------------------------===//

#ifndef _LIBCPP___CHARCONV_FROM_CHARS_FLOATING_POINT_H
#define _LIBCPP___CHARCONV_FROM_CHARS_FLOATING_POINT_H

#include <__charconv/chars_format.h>
#include <__config>
#include <__system_error/errc.h>
#include <cstddef>

#if !defined(_LIBCPP_HAS_NO_PRAGMA_SYSTEM_HEADER)
#  pragma GCC system_header
#endif

_LIBCPP_PUSH_MACROS
#include <__undef_macros>

_LIBCPP_BEGIN_NAMESPACE_STD

#if _LIBCPP_STD_VER >= 17

// DARLING: ported from llvmorg-20.1.0 libcxx/include/__charconv/from_chars_floating_point.h. This is the ABI part
// only (the result struct and the two exported instantiations): apps built with libc++ 20 import them. The public
// std::from_chars(float/double) overloads are not ported: they need _LIBCPP_AVAILABILITY_FROM_CHARS_FLOATING_POINT,
// which this tree's availability header does not define, and nothing in the tree calls them.
// _LIBCPP_NOESCAPE does not exist in 19.1.7 and is dropped; it is an attribute with no effect on the mangling.
template <class _Fp>
struct __from_chars_result {
  _Fp __value;
  ptrdiff_t __n;
  errc __ec;
};

template <class _Fp>
_LIBCPP_EXPORTED_FROM_ABI __from_chars_result<_Fp>
__from_chars_floating_point(const char* __first, const char* __last, chars_format __fmt);

extern template __from_chars_result<float> __from_chars_floating_point(const char* __first, const char* __last, chars_format __fmt);

extern template __from_chars_result<double> __from_chars_floating_point(const char* __first, const char* __last, chars_format __fmt);

#endif // _LIBCPP_STD_VER >= 17

_LIBCPP_END_NAMESPACE_STD

_LIBCPP_POP_MACROS

#endif // _LIBCPP___CHARCONV_FROM_CHARS_FLOATING_POINT_H
