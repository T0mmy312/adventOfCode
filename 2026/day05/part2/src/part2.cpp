#include <part2.h>
#include <helpers.h>
#include <iostream>
#include <fstream>
#include <unordered_set>

namespace DAY::part2 {

    void recursive(const std::string& input, const std::vector<std::shared_ptr<Button>>& buttons, size_t& sum, std::unordered_set<std::string>& found) {
        for (size_t i = 0; i < buttons.size(); i++) {
            std::string newIput = input;
            buttons[i]->operate(newIput);
            if (newIput.size() > 4)
                continue;
            if (found.contains(newIput))
                continue;
            found.insert(newIput);
            sum += std::stoull(newIput);
            recursive(newIput, buttons, sum, found);
        }
    }

    size_t solve(const std::string& filepath) {
        std::ifstream file(filepath);

        if (!file.good())
            throw std::runtime_error("Couldn't open file!");

        std::vector<std::shared_ptr<Button>> buttons = parseInput(file);
        file.close();

        size_t sum = 0;
        std::unordered_set<std::string> found;
        recursive("0", buttons, sum, found);
        return sum;
    }

}