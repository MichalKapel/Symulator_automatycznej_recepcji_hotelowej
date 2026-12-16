#ifndef POKOJ_JEDNOOSOBOWY_H
#define POKOJ_JEDNOOSOBOWY_H

#include "Pokoj.h"

class PokojJednoosobowy : public Pokoj
{
public:
    PokojJednoosobowy(int numer, double cenaZaDobe);

    int pobierzMinimalnaLiczbeOsob() const override;
    int pobierzMaksymalnaLiczbeOsob() const override;

    double obliczCenePobytu(
        int liczbaDni,
        int liczbaOsob
    ) const override;
};

#endif