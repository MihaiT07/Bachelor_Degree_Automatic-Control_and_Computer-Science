#include <iostream>
#include "autoturism.h"

int Autoturism::nrautoturisme = 0;

Autoturism::Autoturism()
{
    capacitate = 0;
    consum = 0;
    nrautoturisme++;
}   

Autoturism::Autoturism(unsigned int newcap, double newcon) : capacitate(newcap), consum(newcon) { nrautoturisme++; }

Autoturism::~Autoturism()
{
    std::cout << "S-a apelat destructorul" << std::endl;
}

std::ostream &operator<<(std::ostream& stream, const Autoturism& m)
{
    stream << "Capacitatea = " << m.capacitate << std::endl << "Consum = " << m.consum << std::endl;
    return stream;
}

std::istream &operator>>(std::istream &input, Autoturism &m)
{
    std::cout << "Capacitate = ";
    input >> m.capacitate;
    std::cout << "Consum = ";
    input >> m.consum;
    return input;
}