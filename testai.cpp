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

TEST_CASE("Parameterized konstruktorius", "[Parameterized][Constructor]")
{
    studentas s1("Vardas1", "Pavarde1", {5, 8, 7}, 5);
    REQUIRE(s1 == studentas("Vardas1", "Pavarde1", {5, 8, 7}, 5));
}

TEST_CASE("Copy konstruktorius", "[Copy][Constructor]")
{
    studentas s1("Vardas1", "Pavarde1", {5, 8, 7}, 5);
    studentas s2(s1);
    REQUIRE(s1 == s2);
}

TEST_CASE("Copy Assignment Operator", "[Copy][Assignment][Operator]")
{
    studentas s1("Vardas1", "Pavarde1", {5, 8, 7}, 5);
    studentas s2;
    s2 = s1;
    REQUIRE(s1 == s2);

    s2 = s2;
    REQUIRE(s1 == s2);
}

TEST_CASE("Galutinio balo skaiciavimas (vidurkis ir mediana)", "[Galutinis][Balas]")
{
    studentas s1("Vardas1", "Pavarde1", {6, 8, 10}, 9);
    REQUIRE(s1.galutinis_vid() == Approx(8.6));
    REQUIRE(s1.galutinis_med() == Approx(8.6));

    studentas s2("Vardas2", "Pavarde2", {}, 10);
    REQUIRE(s2.galutinis_vid() == Approx(6.0));
    REQUIRE(s2.galutinis_med() == Approx(6.0));
}

TEST_CASE("Nuskaitymas is srauto (operator>>)", "[Stream][Input]")
{
    std::istringstream ss("Vardas1 Pavarde1 6 8 10 9\n");
    studentas s1;
    ss >> s1;

    REQUIRE(!ss.fail());
    REQUIRE(s1 == studentas("Vardas1", "Pavarde1", {6, 8, 10}, 9));
    REQUIRE(s1.galutinis_vid() == Approx(8.6));

    std::istringstream blogas_ss("Vardas1 Pavarde1 6 11 9\n");
    studentas s2;
    blogas_ss >> s2;
    REQUIRE(blogas_ss.fail());
}

TEST_CASE("Pagalbines funkcijos: vidurkis ir mediana", "[Pagalbine]")
{
    REQUIRE(vidurkis({}) == Approx(0.0));
    REQUIRE(mediana({}) == Approx(0.0));

    REQUIRE(vidurkis({5, 8, 7, 10}) == Approx(7.5));
    REQUIRE(mediana({8, 5, 10, 7}) == Approx(7.5));
    REQUIRE(mediana({10, 5, 7}) == Approx(7.0));
}

TEST_CASE("Studentu dalijimas i vargsiukus ir kietiakius", "[Dalijimas]")
{
    studentas s1("Vardas1", "Pavarde1", {2, 3, 4}, 3);
    studentas s2("Vardas2", "Pavarde2", {8, 9, 10}, 9);

    std::vector<studentas> grupe = {s1, s2};
    std::vector<studentas> vargsiukai;
    std::vector<studentas> kietiakiai;

    dalinti1Strategija(grupe, vargsiukai, kietiakiai);

    REQUIRE(vargsiukai.size() == 1);
    REQUIRE(kietiakiai.size() == 1);
    REQUIRE(vargsiukai[0] == s1);
    REQUIRE(kietiakiai[0] == s2);
}

TEST_CASE("Seteriu patikrinimas", "[Seteriai]")
{
    studentas s1;
    s1.setVardas("Vardas1");
    s1.setPavarde("Pavarde1");
    s1.setNd({6, 8});
    s1.pridetiNd(10);
    s1.setEgz(9);

    REQUIRE(s1 == studentas("Vardas1", "Pavarde1", {6, 8, 10}, 9));
    REQUIRE(s1.galutinis_vid() == Approx(8.6));
}

TEST_CASE("Studentu rusiavimas (rusiuotiStudentus)", "[Rusiavimas]")
{
    studentas s1("Vardas2", "Pavarde2", {6, 6}, 6);
    studentas s2("Vardas1", "Pavarde1", {9, 9}, 9);

    std::vector<studentas> grupe = {s1, s2};

    rusiuotiStudentus(grupe, 1);
    REQUIRE(grupe[0] == s2);
    REQUIRE(grupe[1] == s1);

    rusiuotiStudentus(grupe, 3);
    REQUIRE(grupe[0] == s2);
    REQUIRE(grupe[1] == s1);
}
