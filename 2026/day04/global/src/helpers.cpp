#include <helpers.h>

#include <vector>
#include <string>
#include <list>

bool verifyPrinter(const std::string& instr, const std::string& barcode) {
    for (int i = 0; i < barcode.size(); i++) {
        if (barcode[i] == '?')
            continue;
        if (instr[i % instr.size()] != barcode[i])
            return false;
    }
    return true;
}

size_t solveBarcode(const std::string& barcode) {
    std::list<std::pair<std::string, size_t>> candidates;
    auto addCandidate = [&](const std::pair<std::string, size_t>& can) {
        if (candidates.empty())
            candidates.push_back(can);
        for (auto it = candidates.begin();; ++it) {
            if (it->first.size() >= can.first.size() && it != candidates.end())
                continue;
            candidates.insert(it, can);
            break;
        }
    };
    auto addDefaultCandidate = [&](std::pair<std::string, size_t> can) {
        if (can.first.size() != can.second)
            return;
        can.first.push_back(barcode[can.second]);
        addCandidate(std::pair<std::string, size_t>(can.first, can.second + 1));
    };

    candidates.push_back(std::pair(std::string(1, barcode[0]), 1));
    while (!candidates.empty()) {
        std::pair<std::string, size_t> can = candidates.back();
        candidates.pop_back();
        if (verifyPrinter(can.first, barcode))
            return can.first.size();
        addDefaultCandidate(can);
        if (can.first[can.second % can.first.size()] == barcode[can.second]) { // instruction allready works
            addCandidate(std::pair<std::string, size_t>(can.first, can.second + 1));
            continue;
        }
        if (can.first[can.second % can.first.size()] == '?' && barcode[can.second] != '?') { // instruction can be changed to make it work
            std::string newInst = can.first;
            newInst[can.second % can.first.size()] = barcode[can.second];
            addCandidate(std::pair<std::string, size_t>(newInst, can.second + 1));
            continue;
        }
        if (barcode[can.second] == '?') {
            addCandidate(std::pair<std::string, size_t>(can.first, can.second + 1));
        }
    }
    return 0;
}