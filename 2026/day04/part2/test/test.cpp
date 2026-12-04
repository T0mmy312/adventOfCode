#include <doctest.h>
#include <part2.h>

TEST_CASE(P2_TEST_TEXT) {
    CHECK(DAY::part2::solve(EXAMPLE_INPUT_P2) == PART2_EXAMPLE_RES);
}