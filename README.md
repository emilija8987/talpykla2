# Studentų galutinių balų skaičiavimo ir rūšiavimo programa

Objektinio programavimo projekto v2.0 versija, kurioje realizuota abstrakti klasė `Zmogus`, išvestinė klasė `studentas`, Doxygen HTML dokumentacija ir unit testai su Catch2.

---

## Projekto struktūra

* `kodas/` – pagrindinės programos išeities failai (`main.cpp`, `studentas.h`, `studentas.cpp`, `pagalbine.h`, `pagalbine.cpp`), `Makefile` ir `CMakeLists.txt`
* `testai/` – unit testai (`testai.cpp`), Catch2 biblioteka (`CATCH/`) ir testų `CMakeLists.txt`
* `html/` – Doxygen sugeneruota HTML dokumentacija
* `nuotraukos/` – ekrano nuotraukos (`paleidimas.png`, `testai.png`, `html.png`), iliustruojančios programos, testų ir dokumentacijos veikimą
* `README.md` – projekto aprašymas, versijų istorija, įdiegimo ir naudojimo instrukcija

---

## Įdiegimo ir kompiliavimo instrukcija

### Reikalavimai
* C++17 standartą palaikantis kompiliatorius (pvz., `g++` / MinGW)
* `CMake` (MinGW aplinkoje)
* `Doxygen` (jei norima iš naujo sugeneruoti dokumentaciją)

### 1. Pagrindinės programos kompiliavimas ir paleidimas (CMake)

Iš `kodas/` katalogo:

```bash
cmake -S . -B build
cmake --build build
```

Paleidimas (Windows):

```cmd
build\studentai.exe
```

### 2. Unit testų kompiliavimas ir paleidimas (CMake)

Iš `testai/` katalogo:

```bash
cmake -S . -B build
cmake --build build
```

Testų paleidimas (Windows):

```cmd
build\testai.exe
```

### 4. Doxygen dokumentacija

Sugeneruotas HTML katalogas įkeltas į repoziciją (`html/index.html`). 

![Doxygen HTML dokumentacija](nuotraukos/html.png)

---

## Naudojimosi instrukcija

Paleidus pagrindinę programą (`studentai.exe`), ekrane pasirodo pagrindinis režimų pasirinkimo meniu:

1. **Automatinė spartos analizė:** sugeneruoja (jei dar nėra) studentų duomenų failus (1 000, 10 000, 100 000, 1 000 000 įrašų), kelis kartus matuoja nuskaitymo, rūšiavimo, dalijimo į „vargšiukus“ ir „kietiakius“ bei išvedimo į failus (`vargsiukai.txt`, `kietiakiai.txt`) laikus skirtingiems konteineriams (`std::vector`, `std::list`) ir dalijimo strategijoms.
2. **Įprastas programos vykdymas:** leidžia pasirinkti paruoštą failą, nurodyti savo failo pavadinimą arba įvesti studentų duomenis ranka (tiesiogiai arba su atsitiktiniais balais), pasirinkti rūšiavimo kriterijų (vardas, pavardė, galutinis vidurkis arba mediana) ir išvesti rezultatus į ekraną bei failus.
3. **Klasės `Zmogus` ir `studentas` demonstracija:** parodo abstrakčios klasės savybes (`std::is_abstract`), polimorfinį išvedimą per `Zmogus*`, įvesties/išvesties operatorius (`>>`, `<<`), kopijavimo konstruktorių, priskyrimo operatorių (`=`) ir objektų gyvavimo ciklą.

![Programos paleidimas ir meniu](nuotraukos/paleidimas.png)

---

## Unit testai (Catch2)

Paleidus testų vykdomąjį failą (`testai.exe`), atlikta **31 patikra** (`assertions`) **10 testų atvejų** (`test cases`) – visi testai sėkmingai praėjo. Testai tikrina numatytąjį, parametrizuotą ir kopijavimo konstruktorius, priskyrimo operatorių (`=`), galutinio balo skaičiavimą, nuskaitymą iš srauto (`operator>>`), pagalbines funkcijas (`vidurkis`, `mediana`), seterius, rūšiavimą ir dalijimą į grupes.

![Unit testų vykdymo rezultatas](nuotraukos/testai.png)
