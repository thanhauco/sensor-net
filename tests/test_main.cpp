#define CATCH_CONFIG_MAIN
#include <catch2/catch.hpp>
TEST_CASE("1+1", "[math]") {
    REQUIRE(1 + 1 == 2);
}