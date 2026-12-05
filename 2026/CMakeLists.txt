cmake_minimum_required(VERSION 3.20)

set(DAYS
    day01
    day02
    day03
    day04
    day05
)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_LIST_DIR}/out)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED true)

project(aoc-2026-proj LANGUAGES C CXX)

# add all of the subdirectories:
foreach (DAY ${DAYS})
    message("adding ${DAY}")
    add_subdirectory(${CMAKE_CURRENT_LIST_DIR}/${DAY})
endforeach()

set(AOC_MAIN ${CMAKE_CURRENT_LIST_DIR}/general/src/main.cpp)

# write aoc main file:
file(WRITE ${AOC_MAIN} "// This file is entirely automatically generated\n")
file(APPEND ${AOC_MAIN} "// To change the contents of this file please edit CMakeLists.txt or filegen_helpers.h\n\n")
file(APPEND ${AOC_MAIN} "#include <filegen_helpers.h>\n\n")
foreach(DAY ${DAYS})
    file(APPEND ${AOC_MAIN} "#undef DAY\n")
    file(APPEND ${AOC_MAIN} "#define DAY ${DAY}\n")
    file(APPEND ${AOC_MAIN} "#include <${DAY}/part1/include/part1.h>\n")
    file(APPEND ${AOC_MAIN} "#include <${DAY}/part2/include/part2.h>\n")
endforeach()
file(APPEND ${AOC_MAIN} "\nint main() {\n")
file(APPEND ${AOC_MAIN} "\tSTART\n")
foreach(DAY ${DAYS})
    file(APPEND ${AOC_MAIN} "\tPRINT_OUTPUT(${DAY}, \"${DAY}\", \"${CMAKE_CURRENT_LIST_DIR}/${DAY}/input/input.txt\");\n")
endforeach()
file(APPEND ${AOC_MAIN} "\tEND\n")
file(APPEND ${AOC_MAIN} "}")

add_executable(aoc-2026
    ${AOC_MAIN}
)

target_include_directories(aoc-2026 PRIVATE
    ${CMAKE_CURRENT_LIST_DIR}
    ${CMAKE_CURRENT_LIST_DIR}/general/include
)

add_executable(aoc-2026-tests
    ${CMAKE_CURRENT_LIST_DIR}/general/tests/main.cpp
)

# link all of the needed libraries:
foreach (DAY ${DAYS})
    target_link_libraries(aoc-2026
        ${DAY}-p1-lib
        ${DAY}-p2-lib
    )

    target_link_libraries(aoc-2026-tests
        ${DAY}-p1-test-lib
        ${DAY}-p2-test-lib
    )
endforeach()