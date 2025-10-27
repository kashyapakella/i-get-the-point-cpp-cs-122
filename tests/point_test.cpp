#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/point.hpp"

TEST_CASE("Distance")
{

    Point p1(1.0, 2.0);
    Point p2(4.0, 6.0);

    REQUIRE(p1 - p2 == 5);
}

TEST_CASE("Point Operator")
{

    Point p1(3.0, 4.0);
    Point p2(6.0, 8.0);
    Point p3(3.0, 4.0);

    REQUIRE(p1 == p3);
    REQUIRE(!(p1 == p2));
}

TEST_CASE("Midpoint")
{

    Point p1(3.0, 4.0);
    Point p2(6.0, 8.0);

    Point midpoint = p1 / p2;
    Point expected{(3.0 + 6.0) / 2.0, (4.0 + 8.0) / 2.0};

    REQUIRE(midpoint == expected);
}
