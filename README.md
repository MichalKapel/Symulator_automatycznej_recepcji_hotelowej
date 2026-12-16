# Automatyczna Recepcja Hotelowa

## 1. Opis projektu

Projekt polega na stworzeniu systemu automatycznej recepcji hotelowej w języku C++17.

Aplikacja umożliwi samodzielne zameldowanie i wymeldowanie gości, zarządzanie pokojami oraz generowanie indywidualnych kodów PIN.

Rezerwacja będzie tworzona wyłącznie podczas zameldowania. System nie będzie przechowywał historii zakończonych pobytów.

## 2. Główne funkcjonalności

- Zameldowanie gościa i wybór dostępnego pokoju.
- Tworzenie rezerwacji podczas zameldowania.
- Zarządzanie pokojami i ich cenami.
- Obsługa różnych rodzajów pokoi.
- Przechowywanie danych gości i aktualnych pobytów.
- Generowanie i dezaktywowanie kodów PIN.
- Wymeldowanie gości.
- Panel administracyjny do zarządzania pokojami.

**Rodzaje pokoi i zasady naliczania cen:**
- Pokój jednoosobowy – maksymalnie 1 osoba.
- Pokój dwuosobowy – od 1 do 2 osób.
- Apartament – od 1 do 4 osób.
- Każda osoba powyżej minimalnej liczby osób zwiększa cenę podstawową za dobę o 10%.

## 3. Technologie

- C++17
- CMake
- GoogleTest (testy jednostkowe)
- Git i GitHub
- GitHub Actions (automatyczna kompilacja i publikacja wydań)
- Qt Widgets (planowany interfejs graficzny)

## 4. Struktura projektu

```text
src/
├── pokoje/
│   ├── Pokoj.h
│   ├── Pokoj.cpp
│   ├── PokojJednoosobowy.h
│   ├── PokojJednoosobowy.cpp
│   ├── PokojDwuosobowy.h
│   ├── PokojDwuosobowy.cpp
│   ├── Apartament.h
│   └── Apartament.cpp
├── Gosc.h
├── Gosc.cpp
├── PIN.h
├── PIN.cpp
├── Rezerwacja.h
├── Rezerwacja.cpp
├── Hotel.h
├── Hotel.cpp
└── main.cpp
```

## 5. Kompilacja i uruchomienie

Wymagane narzędzia: CMake oraz kompilator C++17.

**Windows (MinGW):**

```powershell
cmake -S . -B build -G "MinGW Makefiles" -DCMAKE_CXX_COMPILER=g++ -DCMAKE_MAKE_PROGRAM=mingw32-make
cmake --build build
.\build\AutomatycznaRecepcja.exe
```

**Linux (Ubuntu):**

```bash
cmake -S . -B build
cmake --build build
./build/AutomatycznaRecepcja
```

## 6. Programowanie obiektowe

Projekt wykorzystuje następujące koncepcje OOP:

- Hermetyzacja.
- Abstrakcja – abstrakcyjna klasa `Pokoj`.
- Dziedziczenie – trzy konkretne rodzaje pokoi.
- Polimorfizm – różne implementacje obliczania ceny pobytu.
- Kompozycja.

## 7. Etapy realizacji

- **v0.1.0** – podstawowa struktura projektu, klasy i konfiguracja CI.
- **v0.2.0** – implementacja głównej logiki systemu i testy jednostkowe.
- **v1.0.0** – panel administracyjny, pełne testy, dokumentacja, interfejs graficzny GUI i finalizacja procesu wydawania aplikacji.