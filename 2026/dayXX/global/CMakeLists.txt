cmake_minimum_required(VERSION 3.20)

add_library(global
    global/src/temp.cpp
)

target_include_directories(global PUBLIC
    global/include
)