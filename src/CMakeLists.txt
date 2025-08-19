# Copyright (c) 2025 Matthew T. Bucknall
# SPDX-License-Identifier: MIT
#
# This file is part of Caledra and is licensed under the MIT License.
# See the LICENSE file in the project root for details.

set(caldera_SOURCES
        cdr-result.c
)

set(caldera_HEADERS
        cdr-assert.h
        cdr-expected.h
        cdr-result.h
)

add_library(caldera STATIC ${caldera_SOURCES})

target_include_directories(caldera PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
