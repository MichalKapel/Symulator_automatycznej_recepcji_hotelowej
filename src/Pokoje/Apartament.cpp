#include "Apartament.h"
#include <stdexcept>

Apartament::Apartament(int numer, double cenaZaDobe)
    : Pokoj(numer, cenaZaDobe)
{
}

int Apartament::pobierzMinimalnaLiczbeOsob() const
{
    return 1;
}

int Apartament::pobierzMaksymalnaLiczbeOsob() const
{
    return 4;
}

double Apartament::obliczCenePobytu(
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