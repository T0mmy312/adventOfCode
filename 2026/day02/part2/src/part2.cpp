#include <part2.h>
#include <helpers.h>
#include <iostream>
#include <fstream>
#include <unordered_map>
#include <functional>

namespace DAY::part2 {

    void distIterator(std::function<bool (uint8_t)> loop, uint8_t pos) {
        for (int w = pos - 1; w >= 0; w--)
            if (loop(w)) return;
        for (int w = 5; w > pos; w--)
            if (loop(w)) return;
    }

    size_t solve(const std::string& filepath) {
        std::ifstream file(filepath);
        if (!file.good())
            throw std::runtime_error("Couldn't open file!");

        size_t count[6] = {0, };

        char c;
        while (file >> c)
            count[colorToInt(c)]++;
        file.close();

        size_t dist = count[0] * 6;
        count[0] = 0;
        uint8_t pos = 0;
        bool found = true;
        while (found) {
            found = false;
            distIterator([&](uint8_t w) -> bool {
                if (count[w] == 0)
                    return false;
                dist += distance(pos, w) + (count[w] - 1) * 6;
                count[w] = 0;
                pos = w;
                found = true;
                return true;
            }, pos);
        }

        return dist;
    }

}