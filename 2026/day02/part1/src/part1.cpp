#include <part1.h>
#include <helpers.h>
#include <iostream>
#include <fstream>
#include <unordered_map>

namespace DAY::part1 {

    size_t solve(const std::string& filepath) {
        std::ifstream file(filepath);
        if (!file.good())
            throw std::runtime_error("Couldn't open file!");

        char c;
        uint8_t pos = 0;
        size_t dist = 0;
        while (file >> c) {
            uint8_t w = colorToInt(c);
            dist += distance(pos, w);
            pos = w;
        }
        file.close();

        return dist;
    }

}