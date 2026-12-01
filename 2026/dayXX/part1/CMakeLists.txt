cmake_minimum_required(VERSION 3.20)

# part library:
add_library(day${DAY}-p1-lib
    ${CMAKE_CURRENT_LIST_DIR}/src/part1.cpp
)

target_include_directories(day${DAY}-p1-lib PUBLIC
    ${CMAKE_CURRENT_LIST_DIR}/include
)

target_link_libraries(day${DAY}-p1-lib
    day${DAY}-global
)

# part executable:
add_executable(day${DAY}-p1
    ${CMAKE_CURRENT_LIST_DIR}/src/main.cpp
)

target_link_libraries(day${DAY}-p1
    day${DAY}-p1-lib
)

# part test library:
add_library(day${DAY}-p1-test-lib OBJECT
    ${CMAKE_CURRENT_LIST_DIR}/test/test.cpp
)

target_include_directories(day${DAY}-p1-test-lib PUBLIC
    ${CMAKE_CURRENT_LIST_DIR}/../tests/include
)

target_link_libraries(day${DAY}-p1-test-lib
    day${DAY}-p1-lib
)

# part test executable:
add_executable(day${DAY}-p1-test
    ${CMAKE_CURRENT_LIST_DIR}/../tests/src/main.cpp
)

target_link_libraries(day${DAY}-p1-test
    day${DAY}-p1-test-lib
)