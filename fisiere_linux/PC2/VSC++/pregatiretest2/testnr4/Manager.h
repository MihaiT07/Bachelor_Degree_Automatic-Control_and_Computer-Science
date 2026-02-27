#pragma once
#include "Angajat.h"

class Manager: public Angajat
{
    unsigned int nrSublterni;

    public:

    Manager();
    Manager(unsigned int, std::string, unsigned int, std::string, unsigned int);
    ~Manager();
    void afisareManager();
};
