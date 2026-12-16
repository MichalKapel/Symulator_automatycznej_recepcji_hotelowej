#ifndef HOTEL_H
#define HOTEL_H

#include <vector>
#include <memory>

#include "Pokoje/Pokoj.h"
#include "Rezerwacja.h"
#include "Gosc.h"

class Hotel
{
private:
    std::vector<std::unique_ptr<Pokoj>> pokoje;
    std::vector<Rezerwacja> aktywnePobyty;

public:
    Hotel();

    void dodajPokoj(std::unique_ptr<Pokoj> pokoj);
    void usunPokoj(int numerPokoju);
    void zmienCenePokoju(int numerPokoju, double nowaCena);
    double obliczCenePokoju(
    int numerPokoju,
    int liczbaDni,
    int liczbaOsob
     ) const;

    bool sprawdzDostepnosc(int numerPokoju) const;

    void zameldowanie(
    const Gosc& gosc,
    int numerPokoju,
    int liczbaDni,
    int liczbaOsob
);
    void wymeldowanie(int numerPokoju);
};

#endif