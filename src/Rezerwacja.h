
#ifndef REZERWACJA_H
#define REZERWACJA_H

#include "Gosc.h"
#include "PIN.h"

class Rezerwacja
{
private:
    Gosc gosc;
    int numerPokoju;
    int liczbaDni;
    double cenaCalkowita;
    PIN pin;
    bool aktywna;

public:
    Rezerwacja(
        const Gosc& gosc,
        int numerPokoju,
        int liczbaDni,
        double cenaCalkowita
    );

    std::string pobierzDaneGoscia() const;
    int pobierzNumerPokoju() const;
    int pobierzLiczbeDni() const;
    double pobierzCeneCalkowita() const;

    PIN& pobierzPIN();
    bool czyAktywna() const;

    void zakonczPobyt();
};

#endif
