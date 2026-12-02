#include <doctest.h>
#include <part2.h>

TEST_CASE(P2_TEST_TEXT) {
    CHECK(DAY::part2::solve(EXAMPLE_INPUT_P2_1) == PART2_1_EXAMPLE_RES);
    CHECK(DAY::part2::solve(EXAMPLE_INPUT_P2_2) == PART2_2_EXAMPLE_RES);
    CHECK(DAY::part2::solve(EXAMPLE_INPUT_P2_3) == PART2_3_EXAMPLE_RES);
}