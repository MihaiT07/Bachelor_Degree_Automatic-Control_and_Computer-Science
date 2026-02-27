#include "auto.h"

int Autoturism::nrautoturisme = 0;

Autoturism::Autoturism(unsigned int newcap, double newcon) : Capacitate(newcap), Consum(newcon)
{
    nrautoturisme++;
}

Autoturism::~Autoturism()
{
    std::cout << "S-a apelat destructorul" << std::endl;
    nrautoturisme = 0;
}

Autoturism::Autoturism()
{
    Capacitate = 0;
    Consum = 0;
    nrautoturisme++;
}

std::ostream &operator<<(std::ostream &stream, const Autoturism &m)
{
    stream << "Capacitate = " << m.Capacitate <<std::endl << "Consum = " << m.Consum << std::endl; 
    for(int i = 0; i < 4; i++)
    {   
        unsigned int var = m.roti[i].Getdim();
        stream << "Roata " << i+1 << " = " << var << std::endl;
    }
    return stream;
}

std::istream &operator>>(std::istream &input, Autoturism &m)
{
    std::cout << "Capacitate = ";
    input >> m.Capacitate;
    std::cout << "Consum = ";
    input >> m.Consum;
    for(int i = 0; i < 4; i++)
    {   
        unsigned int var;
        std::cout << "Roata " << i+1 << " = ";
        input >> var;
        m.roti[i].Setdim(var);
    }
    return input;
}
