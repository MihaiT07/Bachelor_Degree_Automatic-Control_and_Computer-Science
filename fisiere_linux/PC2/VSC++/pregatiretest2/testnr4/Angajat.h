#pragma once
#include "Persoana.h"
#include <iostream>

class Angajat: public Persoana
{
    unsigned int vechime;
    std::string numeFirma;

    public:

    Angajat();
    Angajat(unsigned int, std::string, unsigned int, std::string);
    ~Angajat();
    void afisareAngajat();
    bool operator == (Angajat);
};