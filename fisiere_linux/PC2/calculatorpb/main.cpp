#include "calculator.h"

int main()
{
    Calculator a;
    Calculator b(400.54);

    a.SetFrecventa(450.564);

    std::cout << (a > b) << "  " << (b > a) << std::endl;

    a.afisare();
    b.afisare();

    Memorie *d = new Memorie(8);
    Memorie *e = new Memorie(16);

    a.AddRam(d);
    a.AddRam(e);

    a.afisare();

    int suma = a.MemorieTotala();

    std::cout << "Memoria totala a calculatorului a este = " << suma << std::endl;

    delete d;
    d = 0;
    delete e;
    e = 0;

    return 0;
}