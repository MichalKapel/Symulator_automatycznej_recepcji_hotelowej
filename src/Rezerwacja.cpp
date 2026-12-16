#include "Rezerwacja.h"

Rezerwacja::Rezerwacja(
    const Gosc& gosc,
    int numerPokoju,
    int liczbaDni,
    int liczbaOsob,
    double cenaCalkowita
)
    : gosc(gosc),
      numerPokoju(numerPokoju),
      liczbaDni(liczbaDni),
      liczbaOsob(liczbaOsob),
      cenaCalkowita(cenaCalkowita),
      pin(),
      aktywna(true)
{
}

std::string Rezerwacja::pobierzDaneGoscia() const
{
    return gosc.pobierzImie() + " " + gosc.pobierzNazwisko();
}

int Rezerwacja::pobierzNumerPokoju() const
{
    return numerPokoju;
}

int Rezerwacja::pobierzLiczbeDni() const
{
    return liczbaDni;
}

int Rezerwacja::pobierzLiczbeOsob() const
{
    return liczbaOsob;
}

double Rezerwacja::pobierzCeneCalkowita() const
{
    return cenaCalkowita;
}

PIN& Rezerwacja::pobierzPIN()
{
    return pin;
}

bool Rezerwacja::czyAktywna() const
{
    return aktywna;
}

void Rezerwacja::zakonczPobyt()
{
    pin.dezaktywuj();
    aktywna = false;
}