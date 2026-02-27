#include "Angajat.h"
#include <iostream>

Angajat::Angajat()
{
    Persoana();
    vechime = 0;
    numeFirma = ""; 
}

Angajat::Angajat(unsigned int newvarsta, std::string newnume, unsigned int newvechime, std::string Firmanoua):
Persoana(newvarsta, newnume), vechime(newvechime), numeFirma(Firmanoua)
{
}

Angajat::~Angajat()
{
    std::cout << "Destructorul pentru Angajat" << std::endl;
}

void Angajat::afisareAngajat()
{
    afisarePersoana();
    std::cout << "Vechime: " << vechime << std::endl;
    std::cout << "Nume Firma: " << numeFirma << std::endl;
}

bool Angajat::operator==(Angajat a1)
{
    return this->GetPrenume() == a1.GetPrenume();
}
