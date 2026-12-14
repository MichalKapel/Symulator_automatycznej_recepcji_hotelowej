#ifndef POKOJ_H
#define POKOJ_H

#include <string>

class Pokoj
{
private:
    int numer;
    std::string rodzaj;
    double cenaZaDobe;

public:
    Pokoj(int numer, const std::string& rodzaj, double cenaZaDobe);

    int pobierzNumer() const;
    std::string pobierzRodzaj() const;
    double pobierzCene() const;

    void zmienCene(double nowaCena);
};

#endif
