#define CATCH_CONFIG_MAIN
#include "CATCH/catch.hpp"
#include "studentas.h"
#include "pagalbine.h"
#include <vector>
#include <sstream>

TEST_CASE("Default konstruktorius", "[Default][Constructor]") {
    studentas s1;

    REQUIRE(s1.vardas() == "");
    REQUIRE(s1.pavarde() == "");
    REQUIRE(s1.nd().empty());
    REQUIRE(s1.egz() == 0);
}
TEST_CASE("Parameterized Constructor", "[Parameterized][Constructor]")
{
    studentas s1("Vardas1", "Pavarde1", {5, 8, 7}, 5);
    REQUIRE(s1 == studentas("Vardas1", "Pavarde1", {5, 8, 7}, 5));
}

TEST_CASE("Copy Constructor", "[Copy][Constructor]")
{
    studentas s1("Vardas1", "Pavarde1", {5, 8, 7}, 5);
    studentas s2(s1);
    REQUIRE(s1 == s2);
}
