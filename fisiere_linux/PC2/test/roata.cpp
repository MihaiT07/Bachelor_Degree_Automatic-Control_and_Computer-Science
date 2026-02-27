#include <iostream>
#include "roata.h"

Roata::Roata()
{
    this->Dimensiune = 0;
}

Roata::Roata(unsigned int newdim) : Dimensiune(newdim) {}

Roata::~Roata()
{
    std::cout << "S-a apelat destructorul" << std::endl;
}

unsigned int Roata::Getdim()
{
    return Dimensiune;
}

void Roata::Setdim(unsigned int newdim)
{
    Dimensiune = newdim;
}
