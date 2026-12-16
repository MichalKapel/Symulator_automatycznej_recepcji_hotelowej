#ifndef POKOJ_DWUOSOBOWY_H
#define POKOJ_DWUOSOBOWY_H

#include "Pokoj.h"

class PokojDwuosobowy : public Pokoj
{
public:
    PokojDwuosobowy(int numer, double cenaZaDobe);

    int pobierzMinimalnaLiczbeOsob() const override;
    int pobierzMaksymalnaLiczbeOsob() const override;

    double obliczCenePobytu(
        int liczbaDni,
        int liczbaOsob
    ) const override;
};

#endif