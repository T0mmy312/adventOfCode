#include <helpers.h>

#include <vector>
#include <string>
#include <list>

size_t solveBarcode(const std::string& barcode) {
    for (size_t size = 1; size <= barcode.size(); size++) {
        std::string instr(size, '?');
        bool worked = true;
        for (size_t i = 0; i < barcode.size(); i++) {
            if (barcode[i] == '?')
                continue;
            if (instr[i % size] == barcode[i])
                continue;
            if (instr[i % size] == '?') {
                instr[i % size] = barcode[i];
                continue;
            }
            worked = false;
            break;
        }
        if (worked)
            return size;
    }
    return 0;
}