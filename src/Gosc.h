
#ifndef GOSC_H
#define GOSC_H

#include <string>

class Gosc
{
private:
    std::string imie;
    std::string nazwisko;

public:
    Gosc(const std::string& imie, const std::string& nazwisko);

    std::string pobierzImie() const;
    std::string pobierzNazwisko() const;
};

#endif
