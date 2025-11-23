#include "../src/tri.hpp"

#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

TEST_CASE( "value returns 0 for n=0" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.value(0) == 0 );
}

TEST_CASE( "value returns 1 for n=1" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.value(1) == 1 );
}

TEST_CASE( "value returns correct triangular number for n=2" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.value(2) == 3 );
}

TEST_CASE( "value returns correct triangular number for n=3" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.value(3) == 6 );
}

TEST_CASE( "value returns correct triangular number for n=5" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.value(5) == 15 );
}

TEST_CASE( "value returns correct triangular number for n=10" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.value(10) == 55 );
}

TEST_CASE( "value handles large triangular numbers" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.value(100) == 5050 );
}

TEST_CASE( "add returns 0 when adding T(0) and T(0)" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.add(0, 0) == 0 );
}

TEST_CASE( "add returns correct sum for T(1) + T(1)" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.add(1, 1) == 2 );
}

TEST_CASE( "add returns correct sum for T(2) + T(3)" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.add(2, 3) == 9 ); // 3 + 6
}

TEST_CASE( "add returns correct sum for T(5) + T(4)" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.add(5, 4) == 25 ); // 15 + 10
}

TEST_CASE( "add works with one zero value" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.add(0, 5) == 15 );
    REQUIRE( calc.add(5, 0) == 15 );
}

TEST_CASE( "subtract returns 0 when subtracting T(0) from T(0)" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.subtract(0, 0) == 0 );
}

TEST_CASE( "subtract returns 0 when subtracting T(1) from T(1)" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.subtract(1, 1) == 0 );
}

TEST_CASE( "subtract returns correct difference for T(5) - T(3)" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.subtract(5, 3) == 9 ); // 15 - 6
}

TEST_CASE( "subtract returns correct difference for T(10) - T(5)" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.subtract(10, 5) == 40 ); // 55 - 15
}

TEST_CASE( "subtract returns negative when second number is larger" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.subtract(3, 5) == -9 ); // 6 - 15
}

TEST_CASE( "subtract works with zero" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.subtract(5, 0) == 15 );
    REQUIRE( calc.subtract(0, 5) == -15 );
}

TEST_CASE( "multiple operations on same calculator instance" )
{
    TriangleNumberCalculator calc {};
    REQUIRE( calc.value(4) == 10 );
    REQUIRE( calc.add(3, 2) == 9 );
    REQUIRE( calc.subtract(4, 2) == 7 );
}
