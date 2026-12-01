cmake_minimum_required(VERSION 3.20)

# part library:
add_library(day${DAY}-p2-lib
    part2/src/part2.cpp
)

target_include_directories(day${DAY}-p2-lib PUBLIC
    part2/include
)

target_link_libraries(day${DAY}-p2-lib
    global
)

# part executable:
add_executable(day${DAY}-p2
    part2/src/main.cpp
)

target_link_libraries(day${DAY}-p2
    day${DAY}-p2-lib
)

# part test library:
add_library(day${DAY}-p2-test-lib OBJECT
    part2/test/test.cpp
)

target_include_directories(day${DAY}-p2-test-lib PUBLIC
    tests/include
)

target_link_libraries(day${DAY}-p2-test-lib
    day${DAY}-p2-lib
)

# part test executable:
add_executable(day${DAY}-p2-test
    tests/src/main.cpp
)

target_link_libraries(day${DAY}-p2-test
    day${DAY}-p2-test-lib
)