#include <iostream>
#include <algorithm>
#include "Arbore.h"

void inordine(Nod *arbore)
{
	if (arbore != nullptr)
	{
		inordine(arbore->stg);
		std::cout << arbore->data << " ";
		inordine(arbore->drt);
	}
}

void postordine(Nod *arbore)
{
	if(arbore != nullptr)
	{
		inordine(arbore->stg);
		inordine(arbore->drt);
		std::cout << arbore->data << " ";
	}
}

int adancime(Nod *arbore)
{
	if(arbore == nullptr)
	{
		return 0;
	}
	int ads = adancime(arbore->stg);
	int add = adancime(arbore->drt);
	return ads > add ? ads : add;
}

int nrnoduri(Nod *arbore)
{
	if(arbore == nullptr)
	{
		return 0;
	}
	return 1 + nrnoduri(arbore->stg) + nrnoduri(arbore->drt);
}

void comutaSubarbori(Nod *arbore) {

    if (arbore == nullptr)
	{
        return;
    }
    std::swap(arbore->stg, arbore->drt);
    comutaSubarbori(arbore->stg);
    comutaSubarbori(arbore->drt);
}

void afiseazaArbore(Nod *arbore)
{
    if (arbore == nullptr)
	{
        return;
    }

    std::cout << "(";
    afiseazaArbore(arbore->stg);
    std::cout << arbore->data;
    afiseazaArbore(arbore->drt);
    std::cout << ")";
}

int main()
{
	Nod *root = creareArbore();

	inordine(root);
	std::cout << std::endl;
	postordine(root);
	std::cout << std::endl;

	int ad = adancime(root);
	std::cout << "Adancimea arborelui este :" << ad << std::endl;

	int nrn = nrnoduri(root);
	std::cout << "Nr de noduri ale arborului: " << nrn << std::endl;

	std::cout << std::endl << "Arborele: " << std::endl;
	afiseazaArbore(root);

	comutaSubarbori(root);
	std::cout << std::endl << "Arborele dupa comutarea subarborilor: " << std::endl;
	afiseazaArbore(root);

	return 0;
}	