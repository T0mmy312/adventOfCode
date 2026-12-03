#include <part1.h>
#include <helpers.h>
#include <iostream>
#include <fstream>
#include <vector>
#include <string>

namespace DAY::part1 {

    size_t solve(const std::string& filepath) {
        std::ifstream file(filepath);
        if (!file.good())
            throw std::runtime_error("Couldn't open file!");

        std::vector<std::string> field;
        std::string line;
        while (std::getline(file, line)) {
            field.push_back(line);
        }
        file.close();

        size_t numSquares = 0;
        for (int y = 0; y + 1 < field.size(); y++) {
            for (int x = 0; x < field[y].size(); x++) {
                if (field[y][x] != '#')
                    continue;
                for (int dx = 1; x + dx < field[y].size() && dx + y < field.size(); dx++) {
                    if (field[y][x + dx] != '#')
                        continue;
                    if (checkSquare(field, x, y, dx, 0))
                        numSquares++;
                }
            }
        }

        return numSquares;
    }

}