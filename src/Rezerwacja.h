#ifndef REZERWACJA_H
#define REZERWACJA_H

#include "Gosc.h"
#include "PIN.h"
#include <string>

class Rezerwacja
{
private:
    Gosc gosc;
    int numerPokoju;
    int liczbaDni;
    int liczbaOsob;
    double cenaCalkowita;
    PIN pin;
    bool aktywna;

public:
    Rezerwacja(
        const Gosc& gosc,
        int numerPokoju,
        int liczbaDni,
        int liczbaOsob,
        double cenaCalkowita
    );

    std::string pobierzDaneGoscia() const;
    int pobierzNumerPokoju() const;
    int pobierzLiczbeDni() const;
    int pobierzLiczbeOsob() const;
    double pobierzCeneCalkowita() const;

    PIN& pobierzPIN();
    bool czyAktywna() const;

    void zakonczPobyt();
};

#endif