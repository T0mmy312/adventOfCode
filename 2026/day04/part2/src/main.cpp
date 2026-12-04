#include <part2.h>
#include <iostream>
#include <chrono>

int main() {
    std::chrono::high_resolution_clock::time_point start = std::chrono::high_resolution_clock::now();
    try {
        auto solution = DAY::part2::solve(INPUT);
        std::cout << solution << std::endl;
    } catch (std::runtime_error e) {
        std::cout << "Failed with: " << e.what() << std::endl;
    }
    std::cout << "took " << std::chrono::duration<float, std::milli>(
        std::chrono::high_resolution_clock::now() - start
    ).count() << "ms" << std::endl;
}