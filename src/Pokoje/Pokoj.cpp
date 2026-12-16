#include "Pokoj.h"

Pokoj::Pokoj(int numer, double cenaZaDobe)
    : numer(numer), cenaZaDobe(cenaZaDobe)
{
}

int Pokoj::pobierzNumer() const
{
    return numer;
}

double Pokoj::pobierzCene() const
{
    return cenaZaDobe;
}

void Pokoj::zmienCene(double nowaCena)
{
    if (nowaCena > 0)
    {
        cenaZaDobe = nowaCena;
    }
}

bool Pokoj::czyLiczbaOsobPoprawna(int liczbaOsob) const
{
    return liczbaOsob >= pobierzMinimalnaLiczbeOsob()
        && liczbaOsob <= pobierzMaksymalnaLiczbeOsob();
}