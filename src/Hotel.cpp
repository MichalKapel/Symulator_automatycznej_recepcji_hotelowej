
#include "Hotel.h"

Hotel::Hotel()
{
}

void Hotel::dodajPokoj(const Pokoj& pokoj)
{
    pokoje.push_back(pokoj);
}

void Hotel::usunPokoj(int numerPokoju)
{
    for (auto it = pokoje.begin(); it != pokoje.end(); ++it)
    {
        if (it->pobierzNumer() == numerPokoju)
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
        if (pokoj.pobierzNumer() == numerPokoju)
        {
            pokoj.zmienCene(nowaCena);
            return;
        }
    }
}

bool Hotel::sprawdzDostepnosc(int numerPokoju) const
{
    for (const auto& pokoj : pokoje)
    {
        if (pokoj.pobierzNumer() == numerPokoju)
        {
            return true;
        }
    }

    return false;
    //Dalsza implementacja w wersji v0.2.0
}

void Hotel::zameldowanie(const Rezerwacja& rezerwacja)
{
    // Implementacja w wersji v0.2.0
}

void Hotel::wymeldowanie(int numerPokoju)
{
    // Implementacja w wersji v0.2.0
}
