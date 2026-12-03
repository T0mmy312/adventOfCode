#pragma once

#include <vector>
#include <string>

bool inBounds(const std::vector<std::string>& field, int x, int y);
bool checkSquare(const std::vector<std::string>& field, int x, int y, int dx, int dy);