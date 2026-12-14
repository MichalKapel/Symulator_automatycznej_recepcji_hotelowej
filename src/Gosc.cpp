
#include "Gosc.h"

Gosc::Gosc(const std::string& imie, const std::string& nazwisko)
    : imie(imie), nazwisko(nazwisko)
{
}

std::string Gosc::pobierzImie() const
{
    return imie;
}

std::string Gosc::pobierzNazwisko() const
{
    return nazwisko;
}
