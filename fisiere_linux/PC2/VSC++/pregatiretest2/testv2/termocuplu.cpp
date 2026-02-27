#include "termocuplu.h"
#include <iostream>

Termocuplu::Termocuplu()
{
    Senzor();
    toleranta = 0;
    valoare = 0;
}

Termocuplu::Termocuplu(std::string newnume, std::string newtip, double newpret, double newtoleranta, double newvaloare):
Senzor(newnume, newtip, newpret), toleranta(newtoleranta), valoare(newvaloare)
{
}

Termocuplu::~Termocuplu()
{
    std::cout << "Destructorul pentru Termocuplu" << std::endl;
}

double Termocuplu::getToleranta()
{
    return toleranta;
}

double Termocuplu::getValoare()
{
    return valoare;
}

void Termocuplu::afisareTermocuplu()
{
    this->afisareSenzor();
    std::cout << "Toleranta: " << toleranta << std::endl;
    std::cout << "Valoare" << valoare << std::endl;
}

std::ostream &operator<<(std::ostream &stream, const Termocuplu &t1)
{   
    stream << "Toleranta: " << t1.toleranta << std::endl;
    stream << "Valoare" << t1.valoare << std::endl;
}
