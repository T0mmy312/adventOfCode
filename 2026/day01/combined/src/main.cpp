#include <part1.h>
#include <part2.h>

int main() {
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
}