# Automatyczna Recepcja hotelowa

1. Opis projektu
Głównym celem projektu jest stworzenie systemu odwzorowującego działanie nowoczesnej, automatycznej recepcji hotelowej, która pozwala na obsługę gości bez konieczności kontaktu z pracownikiem recepcji.

System nie umożliwia dokonywania wcześniejszych rezerwacji. Utworzenie rezerwacji jest integralną częścią procesu zameldowania i odbywa się bezpośrednio w automacie. Gość podaje swoje dane, wybiera dostępny pokój, określa długość pobytu. Po pomyślnym zakończeniu procesu system automatycznie tworzy rezerwację, generuje indywidualny kod PIN i przyznaje dostęp do pokoju.

Aplikacja umożliwia również przeprowadzenie procesu wymeldowania, podczas którego kod PIN zostaje dezaktywowany.

2. Główne funkcjonalności
2.1. Automatyczne zameldowanie
Rozpoczęcie procesu zameldowania przez gościa.
Wprowadzanie danych osobowych, takich jak imię, nazwisko.
Wyświetlanie aktualnie dostępnych pokoi.
Wybór rodzaju pokoju.
Określenie długości pobytu.
Automatyczne sprawdzanie dostępności wybranego pokoju.
Utworzenie rezerwacji w ramach procesu zameldowania.
Automatyczne przypisanie pokoju do gościa.
2.2. Zarządzanie pokojami hotelowymi
Przechowywanie informacji o pokojach hotelowych.
Obsługa różnych rodzajów pokoi, np. jednoosobowych, dwuosobowych i apartamentów.
Przechowywanie numeru pokoju, ceny oraz rodzaju pokoju.
Sprawdzanie dostępności pokoi.
2.3. Obsługa gości
Rejestrowanie danych gościa podczas zameldowania.
Przypisywanie gościa do wybranego pokoju.
Powiązanie danych gościa z aktualną rezerwacją.
Wyświetlanie informacji o bieżącym pobycie.
System nie przechowuje historii zakończonych pobytów.

2.4. Generowanie i obsługa kodów PIN
Automatyczne generowanie indywidualnego kodu PIN dla gościa.
Przypisywanie kodu do konkretnego pokoju i pobytu.
Dezaktywowanie kodu po zakończeniu pobytu.

2.5. Automatyczne wymeldowanie (Check-out)
Rozpoczęcie procesu wymeldowania.
Weryfikacja informacji o aktualnym pobycie.
Dezaktywacja kodu PIN.
Zakończenie aktualnego pobytu.
2.6. Panel administracyjny hotelu
Wyświetlanie listy wszystkich pokoi.
Dodawanie i zarządzanie pokojami.
Panel administracyjny nie zawiera historii zakończonych pobytów ani archiwum rezerwacji.

3. Zasady działania systemu
System działa w oparciu o kilka podstawowych zasad:

Rezerwacja nie może zostać utworzona bezpośrednio z menu głównego. Powstaje wyłącznie w ramach procesu zameldowania.
Gość może wybrać wyłącznie pokój dostępny w wybranym terminie.
Jeden pokój nie może być przypisany do dwóch gości w nakładających się terminach.
Kod PIN jest przypisany do konkretnego pokoju i okresu pobytu.
Po wymeldowaniu kod PIN zostaje dezaktywowany.
System nie przechowuje historii zakończonych pobytów.

 4. Technologie
- Język programowania: C++17
- Typ aplikacji: aplikacja konsolowa
- System budowania: CMake
- Testy jednostkowe: GoogleTest
- System kontroli wersji: Git
- Repozytorium: GitHub

5. Struktura projektu

6. Kompilacja i uruchomienie
Instrukcja kompilacji i uruchomienia aplikacji zostanie uzupełniona po przygotowaniu konfiguracji projektu.

7. Testy jednostkowe
Projekt będzie zawierał automatyczne testy jednostkowe sprawdzające poprawność działania logiki systemu, w tym przypadki brzegowe i nieprawidłowe dane.

8. Zastosowane koncepcje programowania obiektowego
W projekcie zostaną wykorzystane co najmniej trzy koncepcje programowania obiektowego. Szczegółowy opis ich zastosowania zostanie uzupełniony po implementacji.

