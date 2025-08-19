/// @file cdr-expected.h
// Copyright (c) 2025 Matthew T. Bucknall
// SPDX-License-Identifier: MIT
//
// This file is part of Caledra and is licensed under the MIT License.
// See the LICENSE file in the project root for details.

#pragma once

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#include <cdr-assert.h>
#include <cdr-result.h>


/**
 * Defines an 'expected' type that can hold a scalar value or a cdr_result_t error code.
 *
 * @param Name          Name of type.
 * @param ValueType     Scalar type.
 */
#define CDR_DEFINE_EXPECTED_TYPE(Name, ValueType)                                                                      \
    typedef struct {                                                                                                   \
        bool has_value;                                                                                                \
        union {                                                                                                        \
            ValueType value;                                                                                           \
            cdr_result_t error;                                                                                        \
        };                                                                                                             \
    } Name;


/**
 * Macro for returning an expected type containing a scalar value.
 *
 * @param Type      Expected type.
 *
 * @param Value     Value for expected type to contain.
 */
#define cdr_expected_make_value(Type, Value) ((Type){.has_value = true, .value = (Value)})


/**
 * Macro for returning an expected type containing an error code.
 *
 * @param Type      Expected type.
 *
 * @param Error     Error code.
 */
#define cdr_expected_make_error(Type, Error) ((Type){.has_value = false, .error = (Error)})


/**
 * @param e     Expected type instance to evaluate.
 * @return      true if instance contains scalar value, false if it contains error code.
 */
#define cdr_expected_has_value(e) ((e).has_value)


/**
 * @param e     Expected type instance to evaluate.
 * @return      true if instance contains an error code, false if it contains a scalar value.
 */
#define cdr_expected_has_error(e) (!(e).has_value)


/**
 * @param e     Expected type instance to evaluate.
 * @return      Expected type instance's scalar value (only valid if `cdr_expected_has_value` returned true).
 */
#define cdr_expected_value(e)                                                                                          \
    ({                                                                                                                 \
        const typeof(e) _e = (e);                                                                                      \
        CDR_ASSERT(_e.has_value);                                                                                      \
        _e.value;                                                                                                      \
    })


/**
 * @param e     Expected type instance to evaluate.
 * @return      Expected type instance's error code (only valid if `cdr_expected_has_value` returned false).
 */
#define cdr_expected_error(e)                                                                                          \
    ({                                                                                                                 \
        const typeof(e) _e = (e);                                                                                      \
        CDR_ASSERT(!_e.has_value);                                                                                     \
        _e.error;                                                                                                      \
    })


/**
 * Expected type for int values.
 */
CDR_DEFINE_EXPECTED_TYPE(cdr_expected_int_t, int);


/**
 * Expected type for size_t values.
 */
CDR_DEFINE_EXPECTED_TYPE(cdr_expected_size_t, size_t);


/**
 * Expected type for uint8_t values.
 */
CDR_DEFINE_EXPECTED_TYPE(cdr_expected_uint8_t, uint8_t);


/**
 * Expected type for uint16_t values.
 */
CDR_DEFINE_EXPECTED_TYPE(cdr_expected_uint16_t, uint16_t);


/**
 * Expected type for uint32_t values.
 */
CDR_DEFINE_EXPECTED_TYPE(cdr_expected_uint32_t, uint32_t);
