#include "PokojJednoosobowy.h"
#include <stdexcept>

PokojJednoosobowy::PokojJednoosobowy(
    int numer,
    double cenaZaDobe
)
    : Pokoj(numer, cenaZaDobe)
{
}

int PokojJednoosobowy::pobierzMinimalnaLiczbeOsob() const
{
    return 1;
}

int PokojJednoosobowy::pobierzMaksymalnaLiczbeOsob() const
{
    return 1;
}

double PokojJednoosobowy::obliczCenePobytu(
    int liczbaDni,
    int liczbaOsob
) const
{
    if (liczbaDni <= 0 || liczbaOsob != 1)
    {
        throw std::invalid_argument("Nieprawidlowa liczba dni lub osob.");
    }

    return cenaZaDobe * liczbaDni;
}