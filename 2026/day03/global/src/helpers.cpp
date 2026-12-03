#include <helpers.h>

bool inBounds(const std::vector<std::string>& field, int x, int y) {
    if (y < 0 || y >= field.size())
        return false;
    if (x < 0 || x >= field[y].size())
        return false;
    return true;
}

bool checkSquare(const std::vector<std::string>& field, int x, int y, int dx, int dy) {
    int x1 = x + dx - dy;
    int y1 = y + dy + dx;
    //if (!inBounds(field, x1, y1))
    //    return false;
    int x2 = x - dy;
    int y2 = y + dx;
    //if (!inBounds(field, x2, y2))
    //    return false;
    return field[y1][x1] == '#' && field[y2][x2] == '#';
}