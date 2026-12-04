#include <part2.h>
#include <helpers.h>
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <list>

namespace DAY::part2 {

    size_t solve(const std::string& filepath) {
        std::ifstream file(filepath);
        
        if (!file.good())
            throw std::runtime_error("Couldn't open file!");

        std::string bigBarcode;
        std::string line;
        while (std::getline(file, line))
            bigBarcode.append(line);
        file.close();

        return solveBarcode(bigBarcode);
    }

}