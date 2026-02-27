#pragma once
#include <string>

class Persoana
{
    unsigned int varsta;
    std::string prenume;

    public:

    Persoana();
    Persoana(unsigned int, std::string);
    ~Persoana();
    std::string GetPrenume();
    void afisarePersoana();
};