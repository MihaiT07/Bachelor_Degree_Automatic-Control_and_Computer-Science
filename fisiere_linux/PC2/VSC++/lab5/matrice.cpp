#include <iostream>
#include "matrice.h"

void Matrice::citireMatrice()
{   
    int l,c,e[10][10];

    std::cout << "nr de linii = ";
    std::cin >> l;
    std::cout << "nr de coloane = ";
    std::cin >> c;
    for(int i = 0; i < l; i++)
    {
        for(int j = 0; j < c; j++)
        {   
            std::cout << "a[" << i << "][" << j << "] =";
            std::cin >> e[i][j];
        }
    }
    std::cout << std::endl;
}

void afisareMatrice

//Matrice::Matrice(): nrL(0), nrC(0), elemente[10][10] = {0}