#include "vehicul.h"
#include <iostream>
#include <algorithm>

bool myComp(Termocuplu t1, Termocuplu t2)
{
    return t1.getToleranta() < t2.getToleranta();
}

Vehicul::Vehicul(std::vector<Termocuplu> newsenzori): senzoristica(newsenzori)
{
    nrItems = newsenzori.size();
}

void Vehicul::addSenzor(Termocuplu t)
{
    senzoristica.push_back(t);
    nrItems = nrItems + 1;
}

void Vehicul::stergereSenzor(unsigned int pozitie)
{
    if (pozitie >= 1 && pozitie <= senzoristica.size())
    {
        senzoristica.erase(senzoristica.begin() + pozitie - 1);
        nrItems = nrItems - 1;
    }
    else
    {
        std::cout << "Termocuplul " << pozitie << " nu exista" << std::endl; 
    }
}

void Vehicul::sortarenuma()
{
    std::sort(senzoristica.begin(), senzoristica.end(), myComp);
}

void Vehicul::afisaresenzori()
{
    for(int i = 0; i < senzoristica.size(); i++)
    {
        senzoristica[i].afisareTermocuplu();
        std::cout << std::endl;
    }
}
