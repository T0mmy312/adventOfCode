#include <part2.h>
#include <iostream>
#include <fstream>
#include <unordered_map>
#include <array>

namespace DAY::part2 {

    size_t solve(const std::string& filepath) {
        std::ifstream file(filepath);

        if (!file.good())
            throw std::runtime_error("Could not read file!");

        std::unordered_map<int, size_t> id_count;
        int id;
        while (!file.eof()) {
            file >> id;

            size_t count = 0;
            if (id_count.contains(id))
                count = id_count[id];
            id_count[id] = ++count;
        }

        std::array<std::pair<int, size_t>, 3> least_ids({std::pair<int, size_t>(0, 0xFFFFFFFF)});
        for (std::pair<const int, size_t>& elem : id_count) {
            for (int i = 0; i < least_ids.size(); i++) {
                if (elem.second > least_ids[i].second)
                    continue;
                for (int j = least_ids.size() - 1; j > i; j--)
                    least_ids[j] = least_ids[j - 1];
                least_ids[i] = elem;
                break;
            }
        }

        size_t multiple = 1;
        for (int i = 0; i < least_ids.size(); i++)
            multiple *= least_ids[i].first;

        return multiple;
    }

}