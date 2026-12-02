#include <helpers.h>

size_t distance(uint8_t pos, uint8_t waypoint) {
    if (waypoint <= pos)
        return waypoint + 6 - pos;
    return waypoint - pos;
}

uint8_t colorToInt(char c) {
    switch (c) {
    case 'r': return 0;
    case 'o': return 1;
    case 'y': return 2;
    case 'g': return 3;
    case 'b': return 4;
    case 'v': return 5;
    };
    throw std::runtime_error("Could not parse input, invalid char!");
}