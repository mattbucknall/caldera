# Copyright (c) 2025 Matthew T. Bucknall
# SPDX-License-Identifier: MIT
#
# This file is part of Caledra and is licensed under the MIT License.
# See the LICENSE file in the project root for details.

cmake_minimum_required(VERSION 3.25)

project(caldera LANGUAGES C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

find_package(PkgConfig REQUIRED)
pkg_check_modules(LIBURING REQUIRED IMPORTED_TARGET liburing)

set(CMAKE_MODULE_PATH "${CMAKE_MODULE_PATH};${CMAKE_SOURCE_DIR}/cmake")

add_subdirectory(src)
