#include <iostream>

struct Element{
    int data;
    Element *succ, *pred;
};

void adaugalacoada(Element *&cap, int val)
{
    Element *p = new Element;
    p->data = val;
    p->succ = nullptr;
    p->pred = cap;
    cap->succ = p;
    cap = p;
}

void initializare(Element *&cap, int dim)
{
    cap = nullptr;
    int val;

    std::cout << "Element[1] = ";
    std::cin >> val;

    Element *p = new Element;
    p->data = val;
    p->pred = nullptr;
    p->succ = nullptr;
    cap = p;
    Element *curent = cap;

    for(unsigned int i = 2; i <= dim; i ++)
    {
        std::cout << "Element[" << i << "] = ";
        std::cin >> val;
        adaugalacoada(curent, val);
    }
}

void afisare(Element *cap)
{
    if(cap == nullptr)
    {
        std::cout << "Lista este goala!" << std::endl;
        return;
    }

    Element *curent = cap;
    std::cout << "nullptr <-> ";

    while(curent != nullptr)
    {
        std::cout << curent->data << " <-> ";
        curent = curent->succ;
    }
    std::cout << "nullptr" << std::endl;
}

void inserare(Element *&cap, int val, int poz, int &dim)
{
    if(cap == nullptr)
    {
        std::cout << "Lista este goala!" << std::endl;
        return;
    }

    if(poz > dim)
    {
        std::cout << "Pozitia data depaseste dimensiunea listei!";
        return;
    }

    Element *curent = cap;

    if(poz == 1)
    {
        Element *p = new Element;
        p->data = val;
        p->pred = nullptr;
        p->succ = curent;
        curent->pred = p;
        cap = p;
        dim = dim + 1;
        return;
    }

    if(poz == dim)
    {
        while(curent->succ != nullptr)
        {
            curent = curent->succ;
        }
        adaugalacoada(curent, val);
        dim = dim + 1;
        return;
    }

    int i = 2;
    while(i != poz)
    {
        curent = curent->succ;
        i = i + 1;
    }

    Element *p = new Element;
    p->data = val;
    p->succ = curent->succ;
    p->pred = curent;
    curent->succ->pred = p;
    curent->succ = p;
    dim = dim + 1;
}

void stergere(Element *&cap, int poz, int &dim)
{
    if(cap == nullptr)
    {
        std::cout << "Lista este goala!" << std::endl;
        return;
    }

    if(poz > dim)
    {
        std::cout << "Pozitia depaseste dimensiunea listei!" << std::endl;
        return;
    }

    Element *curent = cap;
    if(poz == 1)
    {
        curent = curent->succ;
        curent->pred = nullptr;
        cap = curent;
        dim = dim - 1;
    }
    
    if(poz == dim)
    {
        return;
    }

    int i = 2;
    while(i != poz)
    {
        curent = curent->succ;
        i = i + 1;
    }

    if(curent->succ->succ == nullptr)
    {
        curent->succ = nullptr;
        return;
    }

    curent->pred->succ = curent->succ;
    curent->succ->pred = curent->pred;
    delete curent;
    dim = dim - 1;
}

int main()
{
    Element *lista;
    int dim;

    std::cout << "Introduceti dimensiunea listei: ";
    std::cin >> dim;

    initializare(lista, dim);

    afisare(lista);

    int val,poz;

    std::cout << "Introduceti valoarea pe care doriti sa o inserati si pozitia acesteia." << std::endl;
    std::cout << "Valoare = ";
    std::cin >> val;
    std::cout << "Pozitia = ";
    std::cin >> poz; 

    inserare(lista, val, poz, dim);
    afisare(lista);

    std::cout << "Intoduceti pozitia de pe care doriti sa stergeti un element." << std::endl;
    std::cout << "Pozitia = ";
    std::cin >> poz;

    stergere(lista, poz, dim);

    afisare(lista);
}