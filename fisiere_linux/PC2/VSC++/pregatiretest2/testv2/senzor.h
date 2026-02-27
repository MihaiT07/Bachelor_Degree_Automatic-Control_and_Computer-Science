#pragma once
#include <string>

class Senzor
{
    std::string nume;
    std::string tip;
    double pret;

    public:

    Senzor();
    Senzor(std::string, std::string, double);
    ~Senzor();
    std::string getTip();
    double getPret();
    void afisareSenzor();
    friend bool operator == (Senzor s1, Senzor s2);
};