#include "Pokoj.h"

Pokoj::Pokoj(int numer, const std::string& rodzaj, double cenaZaDobe)
    : numer(numer), rodzaj(rodzaj), cenaZaDobe(cenaZaDobe)
{
}

int Pokoj::pobierzNumer() const
{
    return numer;
}

std::string Pokoj::pobierzRodzaj() const
{
    return rodzaj;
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
