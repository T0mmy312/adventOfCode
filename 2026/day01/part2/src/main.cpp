#include <part2.h>
#include <iostream>

int main() {
    try {
        auto solution = DAY::part2::solve(INPUT);
        std::cout << solution << std::endl;
    } catch (std::runtime_error e) {
        std::cout << "Failed with: " << e.what() << std::endl;
    }
}