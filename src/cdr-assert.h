/// @file cdr-expected.h
// Copyright (c) 2025 Matthew T. Bucknall
// SPDX-License-Identifier: MIT
//
// This file is part of Caledra and is licensed under the MIT License.
// See the LICENSE file in the project root for details.

#pragma once

#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>


/**
 * Performs system abort if given expression evaluates to false.
 *
 * @param expr      Expression to evaluate
 *
 * @note    If NDEBUG is defined, this macro does nothing.
 */
#define CDR_ASSERT(expr)                CDR_ASSERT_(expr)


/**
 * Declares an object tag member, for use inside struct declarations.
 *
 * @note    If NDEBUG is defined, this macro does nothing.
 */
#define CDR_DECL_OBJ_TAG                CDR_DECL_OBJ_TAG_


/**
 * Sets an object's tag ID.
 *
 * @param obj       Pointer to object containing tag member.
 *
 * @param id        Value to set tag.
 *
 * @note    If NDEBUG is defined, this macro does nothing.
 */
#define CDR_SET_OBJ_TAG(obj, id)        CDR_SET_OBJ_TAG_((obj), (id))


/**
 * Unsets an object's tag ID.
 *
 * @param obj       Pointer to object containing tag member.
 *
 * @note    If NDEBUG is defined, this macro does nothing.
 */
#define CDR_UNSET_OBJ_TAG(obj)          CDR_UNSET_OBJ_TAG_(obj)


/**
 * Asserts that an object's tag ID is identical to the given ID. Performs system abort if there is a mismatch.
 *
 * @param obj       Pointer to object containing tag member to check.
 *
 * @param id        Expected ID assigned to object's tag member.
 *
 * @note    If NDEBUG is defined, this macro does nothing.
 */
#define CDR_ASSERT_OBJ_TAG(obj, id)      CDR_ASSERT_OBJ_TAG_((obj), (id))


/// @cond private

#ifndef NDEBUG

#define CDR_ASSERT_(expr)                   do { if (!(expr)) { abort(); } } while(0)
#define CDR_DECL_OBJ_TAG_                   uint32_t tag;
#define CDR_SET_OBJ_TAG_(obj, id)           do { (obj)->tag = (id); } while(0)
#define CDR_UNSET_OBJ_TAG_(obj)             do { (obj)->tag = 0; } while(0)

#else // NDEBUG

#define CDR_ASSERT_(expr)                   do {} while(0)
#define CDR_DECL_OBJ_TAG_
#define CDR_SET_OBJ_TAG_(obj, id)           do {} while(0)
#define CDR_UNSET_OBJ_TAG_(obj)             do {} while(0)
#define CDR_DECL_INIT_FLAG_
#define CDR_SET_INIT_FLAG_                  do {} while(0)

#endif // NDEBUG

#define CDR_ASSERT_OBJ_TAG_(obj, id)        CDR_ASSERT_((obj) && (obj)->tag == (id))

/// @endcond
