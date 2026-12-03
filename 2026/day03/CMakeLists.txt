cmake_minimum_required(VERSION 3.20)

set(DAY 03)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_LIST_DIR}/out)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED true)

project(day${DAY}-proj LANGUAGES C CXX)

add_compile_definitions(
    PART1_1_EXAMPLE_RES=1
    PART1_2_EXAMPLE_RES=1
    PART1_3_EXAMPLE_RES=1
    PART1_4_EXAMPLE_RES=1
    PART1_5_EXAMPLE_RES=2
    PART1_6_EXAMPLE_RES=2
    PART1_7_EXAMPLE_RES=2
    PART1_8_EXAMPLE_RES=2
    PART1_9_EXAMPLE_RES=5
    PART1_10_EXAMPLE_RES=30

    PART2_1_EXAMPLE_RES=1
    PART2_2_EXAMPLE_RES=1
    PART2_3_EXAMPLE_RES=1
    PART2_4_EXAMPLE_RES=1
    PART2_5_EXAMPLE_RES=6
    PART2_6_EXAMPLE_RES=6
    PART2_7_EXAMPLE_RES=5
    PART2_8_EXAMPLE_RES=196
)

add_compile_definitions(
    DAY=day${DAY}
    DAY_STR="day${DAY}"

    EXAMPLE_INPUT_P1_1="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example1.txt"
    EXAMPLE_INPUT_P1_2="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example2.txt"
    EXAMPLE_INPUT_P1_3="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example3.txt"
    EXAMPLE_INPUT_P1_4="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example4.txt"
    EXAMPLE_INPUT_P1_5="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example5.txt"
    EXAMPLE_INPUT_P1_6="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example6.txt"
    EXAMPLE_INPUT_P1_7="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example7.txt"
    EXAMPLE_INPUT_P1_8="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example8.txt"
    EXAMPLE_INPUT_P1_9="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example9.txt"
    EXAMPLE_INPUT_P1_10="${CMAKE_CURRENT_LIST_DIR}/input/examples/part1/example10.txt"

    EXAMPLE_INPUT_P2_1="${CMAKE_CURRENT_LIST_DIR}/input/examples/part2/example1.txt"
    EXAMPLE_INPUT_P2_2="${CMAKE_CURRENT_LIST_DIR}/input/examples/part2/example2.txt"
    EXAMPLE_INPUT_P2_3="${CMAKE_CURRENT_LIST_DIR}/input/examples/part2/example3.txt"
    EXAMPLE_INPUT_P2_4="${CMAKE_CURRENT_LIST_DIR}/input/examples/part2/example4.txt"
    EXAMPLE_INPUT_P2_5="${CMAKE_CURRENT_LIST_DIR}/input/examples/part2/example5.txt"
    EXAMPLE_INPUT_P2_6="${CMAKE_CURRENT_LIST_DIR}/input/examples/part2/example6.txt"
    EXAMPLE_INPUT_P2_7="${CMAKE_CURRENT_LIST_DIR}/input/examples/part2/example7.txt"
    EXAMPLE_INPUT_P2_8="${CMAKE_CURRENT_LIST_DIR}/input/examples/part2/example8.txt"

    INPUT="${CMAKE_CURRENT_LIST_DIR}/input/input.txt"
    P1_TEST_TEXT="testing day${DAY} part1"
    P2_TEST_TEXT="testing day${DAY} part2"
)

include(${CMAKE_CURRENT_LIST_DIR}/global/CMakeLists.txt)
include(${CMAKE_CURRENT_LIST_DIR}/part1/CMakeLists.txt)
include(${CMAKE_CURRENT_LIST_DIR}/part2/CMakeLists.txt)

# combined executable:
add_executable(day${DAY}
    ${CMAKE_CURRENT_LIST_DIR}/combined/src/main.cpp
)

target_link_libraries(day${DAY}
    day${DAY}-p1-lib
    day${DAY}-p2-lib
)

# combined tests:
add_executable(day${DAY}-tests
    ${CMAKE_CURRENT_LIST_DIR}/tests/src/main.cpp
)

target_link_libraries(day${DAY}-tests
    day${DAY}-p1-test-lib
    day${DAY}-p2-test-lib
)