#include <part1.h>
#include <helpers.h>
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <list>

namespace DAY::part1 {

    size_t solve(const std::string& filepath) {
        std::ifstream file(filepath);
        
        if (!file.good())
            throw std::runtime_error("Couldn't open file!");

        std::vector<std::string> barcodes;
        std::string line;
        while (std::getline(file, line))
            barcodes.push_back(line);
        file.close();

        size_t instructions = 0;

        for (size_t bar = 0; bar < barcodes.size(); bar++) {
            instructions += solveBarcode(barcodes[bar]);
        }

        return instructions;
    }

}