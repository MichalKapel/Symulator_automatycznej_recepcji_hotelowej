
#ifndef PIN_H
#define PIN_H

#include <string>

class PIN
{
private:
    std::string kod;
    bool aktywny;

public:
    PIN();

    void generuj();
    std::string pobierzKod() const;
    void dezaktywuj();
    bool czyAktywny() const;
};

#endif
