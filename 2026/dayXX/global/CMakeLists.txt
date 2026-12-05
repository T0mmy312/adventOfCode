cmake_minimum_required(VERSION 3.20)

add_library(day${DAY}-global
    ${CMAKE_CURRENT_LIST_DIR}/src/helpers.cpp
)

target_include_directories(day${DAY}-global PUBLIC
    ${CMAKE_CURRENT_LIST_DIR}/include
)