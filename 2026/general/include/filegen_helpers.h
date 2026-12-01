#pragma once

#include <iostream>

#define PRINT_PART_OUTPUT(day, input, part, partStr) \
    do { \
        try { \
            auto solution = day::part::solve(input); \
            std::cout << "\t" << partStr << " solution: " << solution << std::endl; \
        } catch (std::runtime_error e) { \
            std::cout << "\t" << partStr << " failed with: " << e.what() << std::endl; \
        } \
    } while (0)

#define PRINT_OUTPUT(day, dayStr, input) \
    do { \
        std::cout << dayStr << ":" << std::endl; \
        PRINT_PART_OUTPUT(day, input, part1, "part1"); \
        PRINT_PART_OUTPUT(day, input, part2, "part2"); \
    } while (0)