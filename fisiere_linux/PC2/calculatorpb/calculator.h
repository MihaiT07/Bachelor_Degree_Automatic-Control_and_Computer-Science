#include <iostream>
#include "memorie.h"

class Calculator
{
    double frecventa;
    Memorie *ram[4];
    unsigned int nrram = 0;

    public:

    Calculator();
    Calculator(double newfrec);
    ~Calculator();
    void SetFrecventa(double);
    double GetFrecventa() const;

    friend bool operator > (const Calculator c1, const Calculator c2);

    void AddRam(Memorie *ram1);

    int MemorieTotala() const;

    void afisare();
    
};