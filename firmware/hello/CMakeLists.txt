# SPDX-License-Identifier: MIT
cmake_minimum_required(VERSION 3.13)

set(PICO_BOARD rp2350b_board CACHE STRING "Board type")
list(APPEND PICO_BOARD_HEADER_DIRS ${CMAKE_CURRENT_LIST_DIR}/../boards)
include($ENV{PICO_SDK_PATH}/external/pico_sdk_import.cmake)

project(hello C CXX ASM)
set(CMAKE_C_STANDARD 11)
pico_sdk_init()

add_executable(hello main.c)
target_link_libraries(hello pico_stdlib)
pico_enable_stdio_usb(hello 1)
pico_enable_stdio_uart(hello 1)
pico_add_extra_outputs(hello)
