#pragma once
#include "senzor.h"
#include <iostream>

class Termocuplu: public Senzor
{   
    double toleranta;
    double valoare;

    public:
    
    Termocuplu();
    Termocuplu(std::string, std::string, double, double, double);
    ~Termocuplu();
    double getToleranta();
    double getValoare();
    void afisareTermocuplu();
    friend std::ostream& operator << (std::ostream& stream, const Termocuplu& t1);
};
