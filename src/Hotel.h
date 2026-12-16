#ifndef HOTEL_H
#define HOTEL_H

#include <vector>
#include <memory>

#include "Pokoje/Pokoj.h"
#include "Rezerwacja.h"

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

    bool sprawdzDostepnosc(int numerPokoju) const;

    void zameldowanie(const Rezerwacja& rezerwacja);
    void wymeldowanie(int numerPokoju);
};

#endif