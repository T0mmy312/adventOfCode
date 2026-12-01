cmake_minimum_required(VERSION 3.20)

set(DAY 01)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/out)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED true)

project(day${DAY}-proj LANGUAGES C CXX)

add_compile_definitions(
    PART1_EXAMPLE_RES=186276
    PART2_EXAMPLE_RES=193050
)

add_compile_definitions(
    DAY=day${DAY}
    DAY_STR="day${DAY}"
    EXAMPLE_INPUT="${CMAKE_SOURCE_DIR}/input/example.txt"
    INPUT="${CMAKE_SOURCE_DIR}/input/input.txt"
    P1_TEST_TEXT="testing day${DAY} part1"
    P2_TEST_TEXT="testing day${DAY} part2"
)

include(${CMAKE_SOURCE_DIR}/global/CMakeLists.txt)
include(${CMAKE_SOURCE_DIR}/part1/CMakeLists.txt)
include(${CMAKE_SOURCE_DIR}/part2/CMakeLists.txt)

# combined executable:
add_executable(day${DAY}
    combined/src/main.cpp
)

target_link_libraries(day${DAY}
    day${DAY}-p1-lib
    day${DAY}-p2-lib
)

# combined tests:
add_executable(day${DAY}-tests
    tests/src/main.cpp
)

target_link_libraries(day${DAY}-tests
    day${DAY}-p1-test-lib
    day${DAY}-p2-test-lib
)