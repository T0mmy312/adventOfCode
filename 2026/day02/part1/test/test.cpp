#include <doctest.h>
#include <part1.h>
#include <string>

TEST_CASE(P1_TEST_TEXT) {
    CHECK(DAY::part1::solve(EXAMPLE_INPUT_P1_1) == PART1_1_EXAMPLE_RES);
    CHECK(DAY::part1::solve(EXAMPLE_INPUT_P1_2) == PART1_2_EXAMPLE_RES);
    CHECK(DAY::part1::solve(EXAMPLE_INPUT_P1_3) == PART1_3_EXAMPLE_RES);
}