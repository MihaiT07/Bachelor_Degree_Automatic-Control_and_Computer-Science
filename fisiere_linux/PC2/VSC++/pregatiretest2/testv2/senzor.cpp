#include "senzor.h"
#include <iostream>

Senzor::Senzor()
{
    nume = " ";
    tip = " ";
    pret = 0;
}

Senzor::Senzor(std::string newnume, std::string newtip, double newpret):
nume(newnume), tip(newtip), pret(newpret)
{
}

Senzor::~Senzor()
{
    std::cout << "Destructorul pentru Senzor" << std::endl;
}

std::string Senzor::getTip()
{
    return tip;
}

double Senzor::getPret()
{
    return pret;
}

void Senzor::afisareSenzor()
{
    std::cout << "Nume senzor: " << nume << std::endl;
    std::cout << "Tip: " << tip << std::endl;
    std::cout << "Pret: " << pret << std::endl;
}

bool operator==(Senzor s1, Senzor s2)
{
    if (s1.getTip() == s2.getTip())
    {
        return s1.getPret() == s2.getPret();
    }
    else
    {
        std::cout << "Cei doi senzori nu sunt de acelasi tip" << std::endl;
    }
}
