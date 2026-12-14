
#include "PIN.h"

PIN::PIN()
    : kod(""), aktywny(false)
{
}

void PIN::generuj()
{
    kod = "1234";
    aktywny = true;
}

std::string PIN::pobierzKod() const
{
    return kod;
}

void PIN::dezaktywuj()
{
    aktywny = false;
    kod = "";
}

bool PIN::czyAktywny() const
{
    return aktywny;
}
