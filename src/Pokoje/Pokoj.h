#ifndef POKOJ_H
#define POKOJ_H


class Pokoj
{
protected:
    int numer;
    double cenaZaDobe;

public:
    bool czyLiczbaOsobPoprawna(int liczbaOsob) const;
    Pokoj(int numer, double cenaZaDobe);

    virtual ~Pokoj() = default;

    int pobierzNumer() const;
    double pobierzCene() const;

    void zmienCene(double nowaCena);

    virtual int pobierzMinimalnaLiczbeOsob() const = 0;
    virtual int pobierzMaksymalnaLiczbeOsob() const = 0;

    virtual double obliczCenePobytu(
        int liczbaDni,
        int liczbaOsob
    ) const = 0;
};

#endif