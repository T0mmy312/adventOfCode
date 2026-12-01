cmake_minimum_required(VERSION 3.20)

# part library:
add_library(day${DAY}-p2-lib
    ${CMAKE_CURRENT_LIST_DIR}/src/part2.cpp
)

target_include_directories(day${DAY}-p2-lib PUBLIC
    ${CMAKE_CURRENT_LIST_DIR}/include
)

target_link_libraries(day${DAY}-p2-lib
    day${DAY}-global
)

# part executable:
add_executable(day${DAY}-p2
    ${CMAKE_CURRENT_LIST_DIR}/src/main.cpp
)

target_link_libraries(day${DAY}-p2
    day${DAY}-p2-lib
)

# part test library:
add_library(day${DAY}-p2-test-lib OBJECT
    ${CMAKE_CURRENT_LIST_DIR}/test/test.cpp
)

target_include_directories(day${DAY}-p2-test-lib PUBLIC
    ${CMAKE_CURRENT_LIST_DIR}/../tests/include
)

target_link_libraries(day${DAY}-p2-test-lib
    day${DAY}-p2-lib
)

# part test executable:
add_executable(day${DAY}-p2-test
    ${CMAKE_CURRENT_LIST_DIR}/../tests/src/main.cpp
)

target_link_libraries(day${DAY}-p2-test
    day${DAY}-p2-test-lib
)