#pragma once

#include <iostream>
#include <chrono>

#define START \
    std::chrono::high_resolution_clock::time_point start = std::chrono::high_resolution_clock::now();

#define END \
    std::cout << "took " \
    << std::chrono::duration<float, std::milli>( \
        std::chrono::high_resolution_clock::now() - start \
    ).count() << "ms" << std::endl;

#define PRINT_PART_OUTPUT(day, input, part, partStr) \
    do { \
        try { \
            auto solution = day::part::solve(input); \
            std::cout << "\t" << partStr << " solution: " << solution << '\n'; \
        } catch (std::runtime_error e) { \
            std::cout << "\t" << partStr << " failed with: " << e.what() << '\n'; \
        } \
    } while (0)

#define PRINT_OUTPUT(day, dayStr, input) \
    do { \
        std::cout << dayStr << ":" << '\n'; \
        std::chrono::high_resolution_clock::time_point partStart = std::chrono::high_resolution_clock::now(); \
        PRINT_PART_OUTPUT(day, input, part1, "part1"); \
        PRINT_PART_OUTPUT(day, input, part2, "part2"); \
        std::cout << "\ttook " \
        << std::chrono::duration<float, std::milli>( \
            std::chrono::high_resolution_clock::now() - partStart \
        ).count() << "ms" << std::endl; \
    } while (0)