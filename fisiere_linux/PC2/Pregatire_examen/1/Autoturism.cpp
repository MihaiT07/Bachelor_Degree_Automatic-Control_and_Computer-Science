#include "Autoturism.h"
#include <iostream>

int Autoturism::incrementare = 0;

Autoturism::Autoturism():capacitate(0),consum(0)
{
    incrementare++;
}

Autoturism::Autoturism(unsigned int newcap, double newcons) : capacitate(newcap), consum(newcons)
{
    std::cout << "S-a apelat constructorul" << std::endl;
    incrementare++;
}

Autoturism::~Autoturism()
{
    std::cout << "S-a apelat destructorul" << std::endl;
    incrementare--;
}

std::ostream &operator<<(std::ostream &stream, const Autoturism &a)
{
    stream << a.capacitate << ", " << a.consum;
    return stream;
}

std::istream &operator>>(std::istream &input, Autoturism &a)
{
    std::cout << "Capacitate=";
    input >> a.capacitate;
    std::cout << "Consum = ";
    input >> a.consum;
    return input;
}
