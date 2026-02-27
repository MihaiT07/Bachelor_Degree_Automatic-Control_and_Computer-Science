#include <iostream>

struct Element
{
    int data;
    Element *pred, *succ;
};

void initializare(Element *&cap)
{
    Element *p = new Element;
    p = nullptr;
    cap = p;
}

void adaugaelemnte(Element *&cap, int dim)
{
    int val;
    if (cap == nullptr)
    {
        std::cout << "Lista[1] = ";
        std::cin >> val;
        Element *p = new Element;
        p->data = val;
        p->pred = nullptr;
        p->succ = nullptr;
        cap = p;
    }

    Element *curent = cap;

    for (unsigned int i = 1; i < dim; i++)
    {
        std::cout << "Lista[" << i + 1 << "] = ";
        std::cin >> val;
        Element *p = new Element;
        p->data = val;
        p->succ = nullptr;
        p->pred = curent;
        curent->succ = p;
        curent = curent->succ;
    }
}

void afisare(Element *cap)
{
    Element *curent = cap;

    std::cout << "nullptr <=> ";

    while (curent != nullptr)
    {
        std::cout << curent->data << " <=> ";
        curent = curent->succ;
    }
    std::cout << "nullptr" << std::endl;
}

void inserarevaloare(Element *&cap, int val, int poz, int dim)
{
    if (cap == nullptr)
    {
        std::cout << "Lista este goala!" << std::endl;
        return;
    }

    if (poz > dim)
    {
        std::cout << "Pozitia data depaseste dimensiunea listei!" << std::endl;
        return;
    }

    Element *curent = cap;

    for (unsigned int i = 1; i <= poz; i++)
    {
        curent = curent->succ;
    }

    if (poz == dim)
    {
        Element *p = new Element;
        p->data = val;
        p->succ = nullptr;
        p->pred = curent;
        curent->succ = p;
        return;
    }

    Element *p = new Element;
    p->data = val;
    p->succ = nullptr;
    p->pred = curent;
    curent->succ->pred = p;
    curent->succ = p;
}

int main()
{
    Element *lista;
    int dim;

    std::cout << "Introduceti dimensiunea listei: ";
    std::cin >> dim;

    initializare(lista);
    adaugaelemnte(lista, dim);
    afisare(lista);

    int val;
    int poz;
    std::cout << "Intoduceti pozitia si numarul pe care doriti sa il introduceti in lista." << std::endl;
    std::cout << "Pozitia: ";
    std::cin >> poz;
    std::cout << "Numarul: ";
    std::cin >> val;

    inserarevaloare(lista, val, poz, dim);
    afisare(lista);
}