cmake_minimum_required(VERSION 3.20)

# part library:
add_library(day${DAY}-p1-lib
    part1/src/part1.cpp
)

target_include_directories(day${DAY}-p1-lib PUBLIC
    part1/include
)

target_link_libraries(day${DAY}-p1-lib
    global
)

# part executable:
add_executable(day${DAY}-p1
    part1/src/main.cpp
)

target_link_libraries(day${DAY}-p1
    day${DAY}-p1-lib
)

# part test library:
add_library(day${DAY}-p1-test-lib OBJECT
    part1/test/test.cpp
)

target_include_directories(day${DAY}-p1-test-lib PUBLIC
    tests/include
)

target_link_libraries(day${DAY}-p1-test-lib
    day${DAY}-p1-lib
)

# part test executable:
add_executable(day${DAY}-p1-test
    tests/src/main.cpp
)

target_link_libraries(day${DAY}-p1-test
    day${DAY}-p1-test-lib
)