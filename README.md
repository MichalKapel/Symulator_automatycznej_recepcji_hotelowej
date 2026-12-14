# Automatyczna Recepcja Hotelowa

## 1. Opis projektu

Projekt polega na stworzeniu konsolowego systemu automatycznej recepcji hotelowej w języku C++17.

Aplikacja docelowo umożliwi samodzielne zameldowanie i wymeldowanie gości, zarządzanie pokojami oraz generowanie indywidualnych kodów PIN.

Rezerwacja będzie tworzona wyłącznie podczas zameldowania. System nie będzie przechowywał historii zakończonych pobytów.

## 2. Główne funkcjonalności

- Zameldowanie gościa i wybór dostępnego pokoju.
- Tworzenie rezerwacji podczas zameldowania.
- Zarządzanie pokojami i ich cenami.
- Przechowywanie danych gości i aktualnych pobytów.
- Generowanie i dezaktywowanie kodów PIN.
- Wymeldowanie gości.
- Panel administracyjny do zarządzania pokojami.

## 3. Technologie

- C++17
- CMake
- GoogleTest (planowane testy jednostkowe)
- Git i GitHub
- GitHub Actions (automatyczna kompilacja)

## 4. Struktura projektu

```text
├── .github/workflows/  
├── docs/               
├── src/                
├── tests/              
├── .gitignore
├── CMakeLists.txt
└── README.md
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

- **Hermetyzacja** – prywatne pola i publiczne metody klas.
- **Abstrakcja** – udostępnianie interfejsu klas przy ukrywaniu szczegółów implementacji.
- **Kompozycja** – łączenie obiektów, np. gościa i PIN-u w rezerwacji.

## 7. Etapy realizacji

- **v0.1.0** – podstawowa struktura projektu, klasy i konfiguracja CI.
- **v0.2.0** – implementacja głównej logiki systemu i podstawowe testy.
- **v1.0.0** – panel administracyjny, pełne testy, dokumentacja i proces wydawania aplikacji.
