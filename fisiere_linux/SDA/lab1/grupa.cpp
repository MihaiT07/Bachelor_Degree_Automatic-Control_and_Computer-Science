#include <iostream>
#include <cstring>
#include "grupa.h"

void InitGrupa(Grupa &g)
{   

    std::cout << "Nr studenti: ";
    std::cin >> g.nr;
    std::cout << std::endl;

    std::cout << "Nr grupa: ";
    std::cin >> g.id;
    std::cout << std::endl;

    g.tab = new Student[g.nr];

    for (int i = 0; i < g.nr; i++)
    {
        InitStudent(g.tab[i]);
    }

}

void AfisGrupa(Grupa g)
{
    std::cout << "Nr grupa: " << g.id << std::endl;
    std::cout << "Nr studenti: " << g.nr << std::endl;

    for(int i = 0; i < g.nr ; i++)
    {
        AfisStudent(g.tab[i]);
    }
}

void StergeGrupa(Grupa &g)
{
    for (int i = 0; i < g.nr; i++)
    {
        StergeStudent(g.tab[i]);
    }

    delete[] g.tab;
}

void CautaStudent(const char* numeCautat, Grupa &grupa) {
    for (int i = 0; i < grupa.nr; ++i) {
        if (grupa.tab[i].nume != nullptr && std::strcmp(grupa.tab[i].nume, numeCautat) == 0) {
            std::cout << "Student găsit: " << grupa.tab[i].nume << ", Nota: " << grupa.tab[i].nota << "\n";
            return;
        }
    }
    std::cout << "Studentul cu numele " << numeCautat << " nu a fost găsit.\n";
}