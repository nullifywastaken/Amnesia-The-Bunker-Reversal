cmake_minimum_required(VERSION 3.16)

project(amnesia_reversal LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(amnesia_reversal INTERFACE)

target_include_directories(amnesia_reversal INTERFACE
        ${CMAKE_SOURCE_DIR}
)

file(GLOB_RECURSE HEADERS
        "${CMAKE_SOURCE_DIR}/HPL/**/*.h"
        "${CMAKE_SOURCE_DIR}/Game/**/*.h"
)

source_group(TREE ${CMAKE_SOURCE_DIR} FILES ${HEADERS})

add_executable(amnesia_reversal_ide_anchor
        Game/dummy.cpp
)