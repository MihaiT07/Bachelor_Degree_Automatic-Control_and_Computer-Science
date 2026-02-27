#include <iostream>

struct Element{
    int data;
    Element *succ;
};

void adaugaelement(Element *&cap, int val)
{
    if(cap == nullptr)
    {
        Element *p = new Element;
        p->data = val;
        p->succ = nullptr;
        cap = p;
        return;
    }

    Element *curent = cap;
    while(curent->succ != nullptr)
    {
        curent = curent->succ;
    }

    Element *p = new Element;
    p->data = val;
    p->succ = nullptr;
    curent->succ = p;

}

void initializare_recursiva(Element *&cap, int dim)
{
    int val; 

    if(dim >= 1)
    {
        std::cout << "Element = ";
        std::cin >> val;
        adaugaelement(cap, val);
        initializare_recursiva(cap, dim - 1);
    }
}

void afisare_recursiva(Element *cap)
{
    if(cap == nullptr)
    {
        std::cout << "nullptr";
    }
    if(cap)
    {
        afisare_recursiva(cap->succ);
        int val = cap->data;
        std::cout << " <- " << val;
    }
}

int main()
{
    Element *cap = nullptr;

    int dim;
    std::cout << "Introduceti dimensiunea listei: ";
    std::cin >> dim;

    initializare_recursiva(cap, dim);

    Element *curent = cap;
    afisare_recursiva(curent);
}