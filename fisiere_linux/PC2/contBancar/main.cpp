#include <iostream>
#include "banca.h"

int main()
{
    contBancar* a = new contBancar(25,3);
    contBancar* b = new contBancar(31,4);
    Banca c;

    c.adaugarecont(a);
    c.adaugarecont(b);

    c.afisare();

    c.comision(30);

    c.afisare();

    return 0;
}