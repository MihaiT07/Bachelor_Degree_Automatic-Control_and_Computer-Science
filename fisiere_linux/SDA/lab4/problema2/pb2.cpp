#include <iostream>

struct Element{
    int data;
    Element *succ, *pred;
};

void adaugaelement(Element *&cap, int elem)
{
    if(cap == nullptr)
    {   
        Element *p = new Element;
        p->data = elem;
        p->succ = nullptr;
        p->pred = nullptr;
        cap = p;
        return;
    }
    
    Element *curent = cap;
    while(curent->succ != nullptr)
    {
        curent = curent->succ;
    }
    Element *q = new Element;
    q->data = elem;
    q->succ = nullptr;
    q->pred = curent;
    curent->succ = q;
}

void initializare(Element *&cap, int dim)
{
    int elem;

    for(unsigned int i = 1; i <= dim; i++)
    {
        std::cout << "Element[" << i << "] = ";
        std::cin >> elem;
        adaugaelement(cap, elem);
    }
}

void afisare(Element *cap)
{

    if(cap == nullptr)
    {
        std::cout << "Lista este goala." << std::endl;
        return;
    }

    std::cout << "nullptr <-> ";
    Element *curent = cap;
    while(curent != nullptr)
    {
        std::cout << curent->data << " <-> ";
        curent = curent->succ;
    }
    
    std::cout << "nullptr" << std::endl;

}

void concatenare(Element *&cap, Element *lista1, Element *lista2)
{
    cap = nullptr;
    Element *curent = lista1;
    while(curent != nullptr)
    {
        adaugaelement(cap, curent->data);
        curent = curent->succ;
    }
    curent = cap;
    while(curent->succ != nullptr)
    {
        curent = curent->succ;
    }
    curent->succ = lista2;
    lista2->pred = curent;
}

void interclasare(Element *&cap, Element *lista1, int dim1, Element *lista2, int dim2)
{
    cap = nullptr;
    Element *curent1 = lista1;
    Element *curent2 = lista2;

    if(dim1 == dim2)
    {
        while(curent1 != nullptr)
        {
            adaugaelement(cap, curent1->data);
            adaugaelement(cap, curent2->data);
            curent1 = curent1->succ;
            curent2 = curent2->succ;
        }
        return;
    }

    if(dim1 > dim2)
    {
        while(curent2 != nullptr)
        {
            adaugaelement(cap, curent1->data);
            adaugaelement(cap, curent2->data);
            curent1 = curent1->succ;
            curent2 = curent2->succ;
        }
        while(curent1 != nullptr)
        {
            adaugaelement(cap, curent1->data);
            curent1 = curent1->succ;
        }
    }
    else
    {
        while(curent1 != nullptr)
        {
            adaugaelement(cap, curent1->data);
            adaugaelement(cap, curent2->data);
            curent1 = curent1->succ;
            curent2 = curent2->succ;
        }
        while(curent2 != nullptr)
        {
            adaugaelement(cap, curent2->data);
            curent2 = curent2->succ;
        }
    }
}

int main()
{
    Element *lista1 = nullptr;
    Element *lista2 = nullptr;

    int dim1, dim2;
    std::cout << "Introduceti dimensiunile listelor." << std::endl;
    std::cout << std::endl << "Dimensiune lista1 = ";
    std::cin >> dim1;
    std::cout << "Initializare lista1." << std::endl;
    initializare(lista1, dim1);
    std::cout << std::endl << "Dimensiune lista2 = ";
    std::cin >> dim2;
    std::cout<< "Initializare lista2." << std::endl;
    initializare(lista2, dim2);

    std::cout << std::endl;
    afisare(lista1);
    afisare(lista2);

    Element *z = nullptr;
    concatenare(z, lista1, lista2);
    std::cout << std::endl << "Concatenarea celor doua liste:" << std::endl;
    afisare(z);
    std::cout << std::endl;

    Element *con = nullptr;
    interclasare(con, lista1, dim1, lista2, dim2);
    std::cout << "Interclasarea celor doua liste:" << std::endl;
    afisare(con);

    return 0;

}