#include <doctest.h>
#include <part1.h>
#include <string>

TEST_CASE(P1_TEST_TEXT) {
    CHECK(DAY::part1::solve(EXAMPLE_INPUT) == PART1_EXAMPLE_RES);
}