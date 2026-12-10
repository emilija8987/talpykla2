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
* `CMake` (3.10 ar naujesnė versija) arba `make` (Unix / MinGW aplinkoje)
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

*(Linux / macOS sistemoje: `./build/studentai`.)*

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

*(Linux / macOS sistemoje: `./build/testai`.)*

### 3. Kompiliavimas su `Makefile` (Unix / MinGW)

Iš `kodas/` katalogo:

```bash
make
```

Išvalyti sugeneruotus failus:

```bash
make clean
```

### 4. Doxygen dokumentacijos generavimas

Sugeneruotas HTML katalogas įkeltas į repoziciją (`html/index.html`). Jei norite sugeneruoti iš naujo:

```bash
doxygen Doxyfile
```

![Doxygen HTML dokumentacija](nuotraukos/html.png)

---

## Naudojimosi instrukcija

Paleidus pagrindinę programą (`studentai.exe`), ekrane pasirodo pagrindinis režimų pasirinkimo meniu:

1. **Automatinė spartos analizė:** sugeneruoja (jei dar nėra) studentų duomenų failus (1 000, 10 000, 100 000, 1 000 000 įrašų), kelis kartus matuoja nuskaitymo, rūšiavimo, dalijimo į „vargšiukus“ ir „kietiakius“ bei išvedimo į failus (`vargsiukai.txt`, `kietiakiai.txt`) laikus skirtingiems konteineriams (`std::vector`, `std::list`) ir dalijimo strategijoms.
2. **Įprastas programos vykdymas:** leidžia pasirinkti paruoštą failą, nurodyti savo failo pavadinimą arba įvesti studentų duomenis ranka (tiesiogiai arba su atsitiktiniais balais), pasirinkti rūšiavimo kriterijų (vardas, pavardė, galutinis vidurkis arba mediana) ir išvesti rezultatus į ekraną bei failus.
3. **Klasės `Zmogus` ir `studentas` demonstracija:** parodo abstrakčios klasės savybes (`std::is_abstract`), polimorfinį išvedimą per `Zmogus*`, įvesties/išvesties operatorius (`>>`, `<<`), kopijavimo konstruktorių, priskyrimo operatorių (`=`) ir objektų gyvavimo ciklą.

![Programos paleidimas ir meniu](nuotraukos/paleidimas.png)

---

## Versijų (Release) istorija

* **v0.1 – v0.4:** pradinė programos struktūra, galutinio balo skaičiavimas pagal vidurkį ir medianą, duomenų skaitymas iš failų, atsitiktinių studentų failų generavimas, skirstymas į „vargšiukus“ ir „kietiakius“ bei pirminiai spartos matavimai.
* **v1.0:** `std::vector` ir `std::list` konteinerių bei trijų studentų dalijimo strategijų palyginimas, paruoštas `Makefile` ir `CMakeLists.txt`.
* **v1.1 – v1.2:** `struct studentas` pakeistas į `class studentas`, įvertintos kompiliatoriaus optimizavimo vėliavėlės, realizuoti *Rule of Three* metodai (destruktorius, kopijavimo konstruktorius, priskyrimo operatorius) ir srauto operatoriai (`>>`, `<<`).
* **v1.5 – v2.0 (dabartinė versija):**
  * Realizuota abstrakti bazinė klasė `Zmogus` ir išvestinė klasė `studentas`.
  * Paruošta Doxygen dokumentacija ir įkeltas HTML katalogas (`html/`).
  * Parašyti unit testai su Catch2 (`testai/testai.cpp`), tikrinantys konstruktorius, operatorius, vidurkio/medianos skaičiavimą, nuskaitymą iš srauto, rūšiavimą ir dalijimą.
  * Sutvarkyta repozicija, pašalinti IDE ir laikini kompiliavimo failai, pridėtos kompiliavimo ir naudojimo instrukcijos.

---

## Unit testai (Catch2)

Paleidus testų vykdomąjį failą (`testai.exe`), atlikta **31 patikra** (`assertions`) **10 testų atvejų** (`test cases`) – visi testai sėkmingai praėjo. Testai tikrina numatytąjį, parametrizuotą ir kopijavimo konstruktorius, priskyrimo operatorių (`=`), galutinio balo skaičiavimą, nuskaitymą iš srauto (`operator>>`), pagalbines funkcijas (`vidurkis`, `mediana`), seterius, rūšiavimą ir dalijimą į grupes.

![Unit testų vykdymo rezultatas](nuotraukos/testai.png)
