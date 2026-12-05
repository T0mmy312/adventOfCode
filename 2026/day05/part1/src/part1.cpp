#include <part1.h>
#include <helpers.h>
#include <iostream>
#include <fstream>
#include <unordered_set>

namespace DAY::part1 {

    size_t solve(const std::string& filepath) {
        std::ifstream file(filepath);

        if (!file.good())
            throw std::runtime_error("Couldn't open file!");

        std::vector<std::shared_ptr<Button>> buttons = parseInput(file);
        file.close();

        size_t sum = 0;
        std::unordered_set<size_t> found;
        for (size_t i = 0; i < buttons.size(); i++) {
            std::string iDisplay = "0";
            buttons[i]->operate(iDisplay);
            for (size_t j = 0; j < buttons.size(); j++) {
                std::string jDisplay = iDisplay;
                buttons[j]->operate(jDisplay);
                for (size_t k = 0; k < buttons.size(); k++) {
                    std::string kDisplay = jDisplay;
                    buttons[k]->operate(kDisplay);
                    size_t num = std::stoull(kDisplay);
                    if (found.contains(num))
                        continue;
                    found.insert(num);
                    sum += num;
                }
            }
        }
        return sum;
    }

}