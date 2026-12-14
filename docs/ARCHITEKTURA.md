# Architektura projektu

## 1. Podział na klasy

Projekt składa się z pięciu podstawowych klas:

- **Pokoj** – przechowuje numer, rodzaj i cenę pokoju oraz umożliwia zmianę ceny.
- **Gosc** – przechowuje imię i nazwisko gościa.
- **PIN** – odpowiada za przechowywanie, generowanie i dezaktywowanie kodu PIN.
- **Rezerwacja** – łączy dane gościa, numer pokoju, długość pobytu, cenę całkowitą i kod PIN.
- **Hotel** – zarządza kolekcją pokoi oraz aktualnych pobytów.

## 2. Diagram klas

```mermaid
classDiagram
    class Pokoj {
        -int numer
        -string rodzaj
        -double cenaZaDobe
        +pobierzNumer()
        +pobierzRodzaj()
        +pobierzCene()
        +zmienCene()
    }

    class Gosc {
        -string imie
        -string nazwisko
        +pobierzImie()
        +pobierzNazwisko()
    }

    class PIN {
        -string kod
        -bool aktywny
        +generuj()
        +pobierzKod()
        +dezaktywuj()
        +czyAktywny()
    }

    class Rezerwacja {
        -Gosc gosc
        -int numerPokoju
        -int liczbaDni
        -double cenaCalkowita
        -PIN pin
        -bool aktywna
        +pobierzDaneGoscia()
        +pobierzNumerPokoju()
        +zakonczPobyt()
    }

    class Hotel {
        -vector~Pokoj~ pokoje
        -vector~Rezerwacja~ aktywnePobyty
        +dodajPokoj()
        +usunPokoj()
        +zmienCenePokoju()
        +sprawdzDostepnosc()
        +zameldowanie()
        +wymeldowanie()
    }

    Rezerwacja *-- Gosc
    Rezerwacja *-- PIN
    Hotel o-- Pokoj
    Hotel o-- Rezerwacja
```

## 3. Zastosowane koncepcje OOP

### Hermetyzacja
Pola klas są prywatne (`private`). Dostęp do danych odbywa się za pomocą publicznych metod, co pozwala kontrolować sposób ich odczytu i modyfikacji.

### Abstrakcja
Klasy udostępniają publiczne metody opisujące ich funkcjonalności, ukrywając szczegóły wewnętrznej implementacji.

### Kompozycja
Klasa `Rezerwacja` zawiera obiekty `Gosc` i `PIN`. Klasa `Hotel` przechowuje kolekcje obiektów `Pokoj` i `Rezerwacja`.

## 4. Rozwój architektury

Architektura będzie rozwijana wraz z kolejnymi wersjami projektu. W szczególności zostaną uzupełnione mechanizmy zameldowania, wymeldowania, sprawdzania dostępności pokoi oraz obsługi błędów.