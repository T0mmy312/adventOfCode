#include <part1.h>
#include <part2.h>
#include <chrono>

int main() {
    std::chrono::high_resolution_clock::time_point start = std::chrono::high_resolution_clock::now();
    
    try {
        auto solution = DAY::part1::solve(INPUT);
        std::cout << DAY_STR << " part1 solution: " << solution << std::endl;
    } catch (std::runtime_error e) {
        std::cout << DAY_STR << " part1 failed with: " << e.what() << std::endl;
    }

    try {
        auto solution = DAY::part2::solve(INPUT);
        std::cout << DAY_STR << " part2 solution: " << solution << std::endl;
    } catch (std::runtime_error e) {
        std::cout << DAY_STR << " part2 failed with: " << e.what() << std::endl;
    }

    std::cout << "took " << std::chrono::duration<float, std::milli>(
        std::chrono::high_resolution_clock::now() - start
    ).count() << "ms" << std::endl;
}