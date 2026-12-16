#include "PokojDwuosobowy.h"
#include <stdexcept>

PokojDwuosobowy::PokojDwuosobowy(
    int numer,
    double cenaZaDobe
)
    : Pokoj(numer, cenaZaDobe)
{
}

int PokojDwuosobowy::pobierzMinimalnaLiczbeOsob() const
{
    return 1;
}

int PokojDwuosobowy::pobierzMaksymalnaLiczbeOsob() const
{
    return 2;
}

double PokojDwuosobowy::obliczCenePobytu(
    int liczbaDni,
    int liczbaOsob
) const
{
    if (liczbaDni <= 0 || !czyLiczbaOsobPoprawna(liczbaOsob))
    {
        throw std::invalid_argument("Nieprawidlowa liczba dni lub osob.");
    }

    double cenaZaDobePoDoliczeniuOsob =
        cenaZaDobe * (1.0 + 0.1 * (liczbaOsob - 1));

    return cenaZaDobePoDoliczeniuOsob * liczbaDni;
}