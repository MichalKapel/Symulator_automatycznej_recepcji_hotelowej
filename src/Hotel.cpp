#include "Hotel.h"

#include <utility>
#include <stdexcept>

Hotel::Hotel()
{
}

void Hotel::dodajPokoj(std::unique_ptr<Pokoj> pokoj)
{
    if (!pokoj)
    {
        throw std::invalid_argument("Nie mozna dodac pustego pokoju.");
    }

    for (const auto& istniejacyPokoj : pokoje)
    {
        if (istniejacyPokoj->pobierzNumer() == pokoj->pobierzNumer())
        {
            throw std::invalid_argument(
                "Pokoj o podanym numerze juz istnieje."
            );
        }
    }

    pokoje.push_back(std::move(pokoj));
}

void Hotel::usunPokoj(int numerPokoju)
{
    for (auto it = pokoje.begin(); it != pokoje.end(); ++it)
    {
        if ((*it)->pobierzNumer() == numerPokoju)
        {
            pokoje.erase(it);
            return;
        }
    }
}

void Hotel::zmienCenePokoju(int numerPokoju, double nowaCena)
{
    for (auto& pokoj : pokoje)
    {
        if (pokoj->pobierzNumer() == numerPokoju)
        {
            pokoj->zmienCene(nowaCena);
            return;
        }
    }
}

bool Hotel::sprawdzDostepnosc(int numerPokoju) const
{
    bool pokojIstnieje = false;

    for (const auto& pokoj : pokoje)
    {
        if (pokoj->pobierzNumer() == numerPokoju)
        {
            pokojIstnieje = true;
            break;
        }
    }

    if (!pokojIstnieje)
    {
        return false;
    }

    for (const auto& rezerwacja : aktywnePobyty)
    {
        if (rezerwacja.pobierzNumerPokoju() == numerPokoju
            && rezerwacja.czyAktywna())
        {
            return false;
        }
    }

    return true;
}

double Hotel::obliczCenePokoju(
    int numerPokoju,
    int liczbaDni,
    int liczbaOsob
) const
{
    for (const auto& pokoj : pokoje)
    {
        if (pokoj->pobierzNumer() == numerPokoju)
        {
            return pokoj->obliczCenePobytu(
                liczbaDni,
                liczbaOsob
            );
        }
    }

    throw std::invalid_argument("Pokoj o podanym numerze nie istnieje.");
}

void Hotel::zameldowanie(
    const Gosc& gosc,
    int numerPokoju,
    int liczbaDni,
    int liczbaOsob
)
{
    if (!sprawdzDostepnosc(numerPokoju))
    {
        throw std::invalid_argument(
            "Pokoj nie istnieje lub jest juz zajety."
        );
    }

    if (liczbaDni <= 0)
    {
        throw std::invalid_argument(
            "Liczba dni pobytu musi byc wieksza od zera."
        );
    }

    double cenaCalkowita = obliczCenePokoju(
        numerPokoju,
        liczbaDni,
        liczbaOsob
    );

    Rezerwacja nowaRezerwacja(
        gosc,
        numerPokoju,
        liczbaDni,
        liczbaOsob,
        cenaCalkowita
    );

    aktywnePobyty.push_back(nowaRezerwacja);
}

void Hotel::wymeldowanie(int numerPokoju)
{
    for (auto& rezerwacja : aktywnePobyty)
    {
        if (rezerwacja.pobierzNumerPokoju() == numerPokoju
            && rezerwacja.czyAktywna())
        {
            rezerwacja.zakonczPobyt();
            return;
        }
    }

    throw std::invalid_argument(
        "Nie znaleziono aktywnego pobytu w podanym pokoju."
    );
}