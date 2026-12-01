#include <part1.h>
#include <iostream>
#include <fstream>
#include <unordered_map>
#include <array>

namespace DAY::part1 {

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

        std::array<std::pair<int, size_t>, 3> largest_ids({std::pair<int, size_t>(0, 0)});
        for (std::pair<const int, size_t>& elem : id_count) {
            for (int i = 0; i < largest_ids.size(); i++) {
                if (elem.second < largest_ids[i].second)
                    continue;
                for (int j = largest_ids.size() - 1; j > i; j--)
                    largest_ids[j] = largest_ids[j - 1];
                largest_ids[i] = elem;
                break;
            }
        }

        size_t multiple = 1;
        for (int i = 0; i < largest_ids.size(); i++)
            multiple *= largest_ids[i].first;

        return multiple;
    }

}