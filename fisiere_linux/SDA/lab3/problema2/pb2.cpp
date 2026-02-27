#include <iostream>

struct Element
{
    int data;
    Element *succ;
};

void adaugaLaSfarsit(Element *&cap, int valoare)
{
    Element *nou = new Element{valoare, nullptr};

    if (cap == nullptr)
    {
        cap = nou;
    }
    else
    {
        Element *temp = cap;
        while (temp->succ != nullptr)
        {
            temp = temp->succ;
        }
        temp->succ = nou;
    }
}

void citireLista(Element *&cap, int n)
{
    std::cout << "Introdu " << n << " numere: ";
    for (int i = 0; i < n; i++)
    {
        int valoare;
        std::cin >> valoare;
        adaugaLaSfarsit(cap, valoare);
    }
}

void afisare(Element *cap)
{
    Element *curent = cap;
    while (curent)
    {
        std::cout << curent->data << " -> ";
        curent = curent->succ;
    }

    std::cout << "nullptr" << std::endl;
}

void Concatenare(Element *cap1, Element *cap2, Element *&cap3)
{
    cap3 = nullptr;

    Element *temp = cap1;

    while (temp != nullptr)
    {
        adaugaLaSfarsit(cap3, temp->data);
        temp = temp->succ;
    }

    temp = cap2;
    while (temp != nullptr)
    {
        adaugaLaSfarsit(cap3, temp->data);
        temp = temp->succ;
    }
}

void InterClasare(Element *cap1, Element *cap2, int dimcap1, int dimcap2, Element *&cap3)
{   
    Element *temp1 = cap1;
    Element *temp2 = cap2;
    cap3 = nullptr;

    if(dimcap2 <= dimcap1)
    {
        while(temp2 != nullptr)
        {
            adaugaLaSfarsit(cap3, temp1->data);
            adaugaLaSfarsit(cap3, temp2->data);
            temp1 = temp1->succ;
            temp2 = temp2->succ;
        }
        while(temp1 != nullptr)
        {
            adaugaLaSfarsit(cap3, temp1->data);
            temp1 = temp1->succ;
        }
    }
    else
    {
        while(temp1 != nullptr)
        {
            adaugaLaSfarsit(cap3, temp1->data);
            adaugaLaSfarsit(cap3, temp2->data);
            temp1 = temp1->succ;
            temp2 = temp2->succ;
        }
        while(temp2 != nullptr)
        {
            adaugaLaSfarsit(cap3, temp2->data);
            temp2 = temp2->succ;
        }
    }
}

int main()
{
    Element *x = nullptr;
    Element *y = nullptr;

    int dimx, dimy;

    std::cout << "Introduceti marimile listelor." << std::endl;
    std::cout << "Dimensiune lista x = ";
    std::cin >> dimx;
    std::cout << "Dimensiune lista y = ";
    std::cin >> dimy;

    citireLista(x, dimx);
    citireLista(y, dimy);
    afisare(x);
    afisare(y);
    std::cout << std::endl;

    Element *z1 = nullptr;
    Concatenare(x, y, z1);
    afisare(z1);
    std::cout << std::endl;

    Element *z2 = nullptr;
    InterClasare(x, y, dimx, dimy, z2);
    afisare(z2);
    std::cout << std::endl;

    return 0;
}