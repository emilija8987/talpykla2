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
