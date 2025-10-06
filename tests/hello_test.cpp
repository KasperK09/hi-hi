#include <sstream>
#include <iostream>

#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"
#include "../src/hello.cpp"

TEST_CASE("compare_two_strings prints correct result", "[compare_two_strings]") {
    // Redirect cout
    std::stringstream buffer;
    std::streambuf* oldCout = std::cout.rdbuf(buffer.rdbuf());

    // Set globals
    string1 = "HELLO world";
    string2 = "hello world";
    compare_two_strings();
    REQUIRE(buffer.str() == "string 1 and 2 are the same");

    // Reset buffer
    buffer.str("");
    buffer.clear();

    string1 = "HELLO";
    string2 = "world";
    compare_two_strings();
    REQUIRE(buffer.str() == "string 1 and 2 NOT the same");

    // Restore cout
    std::cout.rdbuf(oldCout);
}
