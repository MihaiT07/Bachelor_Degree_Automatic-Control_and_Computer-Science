#include "Persoana.h"
#include <iostream>

Persoana::Persoana()
{
    varsta = 0;
    prenume = "";
}

Persoana::Persoana(unsigned int newvarsta, std::string newprenume):
varsta(newvarsta), prenume(newprenume) 
{
}

Persoana::~Persoana()
{
    std::cout << "Destructorul pentru Persoana" << std::endl;
}

std::string Persoana::GetPrenume()
{
    return prenume;
}

void Persoana::afisarePersoana()
{
    std::cout << "Prenume: " << prenume << std::endl;
    std::cout << "Varta: " << varsta << std::endl;
}
