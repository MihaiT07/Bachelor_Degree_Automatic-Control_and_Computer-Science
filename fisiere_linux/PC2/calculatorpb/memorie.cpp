#include "memorie.h"

Memorie::Memorie(unsigned int newcap) : capacitate(newcap) {}

Memorie::~Memorie()
{
    std::cout << "S-a apelat destructorul pentru rami" << std::endl;
}

void Memorie::afisare()
{
    std::cout << "Memorie = " << capacitate << std::endl;
}



unsigned int Memorie::GetMemorie()
{
    return capacitate;
}

void Memorie::SetMemorie(unsigned int newcapacitate)
{
    capacitate = newcapacitate;
}
