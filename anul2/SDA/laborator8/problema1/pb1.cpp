#include <iostream>
#include <fstream>
#include <cstring>

#define DIM_MAX 1000

struct Dictionar
{
    char *key;
    Dictionar *succ;
};

void initializare(Dictionar *HT[])
{
    for (unsigned int i = 0; i < DIM_MAX; i++)
    {
        HT[i] = nullptr;
    }
}

int dispersia_modulara(char *key)
{
    int i, suma;
    suma = 0;
    for (i = 0; i < strlen(key); i++)
    {
        suma = suma + *(key + i);
    }
    return suma % DIM_MAX;
}

void HashTable(Dictionar *HT[])
{
    std::ifstream fisier("dictionar_termeni_PC.txt");
    char cuvant[100];

    while (fisier >> cuvant)
    {
        int i = dispersia_modulara(cuvant);
        Dictionar *p = new Dictionar;
        p->key = strdup(cuvant);
        p->succ = HT[i];
        HT[i] = p;
    }
}

/*void afisareHT(Dictionar *HT[])
{
    for (int i = 0; i < DIM_MAX; ++i)
    {
        char cuvant[100];
        Dictionar *p = HT[i];
        if (p != nullptr)
        {
            std::cout << "HT[" << i << "] = " << p->key << std::endl;
        }
    }
}*/

void afisareHT(Dictionar *HT[])
{
    int iter = 0;
    for (int i = 0; i < DIM_MAX; ++i)
    {
        Dictionar *p = HT[i];
        if (p != nullptr)
        {
            iter++;
            std::cout << "HT[" << i << "] = ";
            while (p != nullptr)
            {
                std::cout << p->key << " -> ";
                p = p->succ;
            }
            std::cout << "NULL\n";
        }
    }
    std::cout << "Nr cuvinte din HT = " << iter << std::endl;
}


int main()
{
    Dictionar *HT[DIM_MAX];
    initializare(HT);
    HashTable(HT);
    afisareHT(HT);
}