#ifndef APARTAMENT_H
#define APARTAMENT_H

#include "Pokoj.h"

class Apartament : public Pokoj
{
public:
    Apartament(int numer, double cenaZaDobe);

    int pobierzMinimalnaLiczbeOsob() const override;
    int pobierzMaksymalnaLiczbeOsob() const override;

    double obliczCenePobytu(
        int liczbaDni,
        int liczbaOsob
    ) const override;
};

#endif