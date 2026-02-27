#pragma once
#include "termocuplu.h"
#include <vector>

class Vehicul
{
    unsigned int nrItems;
    std::vector<Termocuplu> senzoristica;

    public:

    Vehicul(std::vector<Termocuplu>);
    void addSenzor(Termocuplu);
    void stergereSenzor(unsigned int);
    void sortarenuma();
    void afisaresenzori();
};