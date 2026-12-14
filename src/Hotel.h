
#ifndef HOTEL_H
#define HOTEL_H

#include <vector>
#include "Pokoj.h"
#include "Rezerwacja.h"

class Hotel
{
private:
    std::vector<Pokoj> pokoje;
    std::vector<Rezerwacja> aktywnePobyty;

public:
    Hotel();

    void dodajPokoj(const Pokoj& pokoj);
    void usunPokoj(int numerPokoju);
    void zmienCenePokoju(int numerPokoju, double nowaCena);

    bool sprawdzDostepnosc(int numerPokoju) const;

    void zameldowanie(const Rezerwacja& rezerwacja);
    void wymeldowanie(int numerPokoju);

};

#endif
