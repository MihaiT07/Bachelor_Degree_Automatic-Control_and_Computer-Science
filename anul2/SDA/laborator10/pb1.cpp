#include <iostream>

struct Nod
{
    int data;
    Nod *stg, *drt;
};

void adaugaelem(Nod *&arbore, int val)
{
    if (arbore == nullptr)
    {
        Nod *p = new Nod;
        p->data = val;
        p->stg = nullptr;
        p->drt = nullptr;
        arbore = p;
        return;
    }

    if (val == 0)
    {
        return;
    }

    int ok = 1;

    Nod *curent = arbore;

    while (ok)
    {
        if (val < curent->data)
        {
            if (curent->stg == nullptr)
            {
                Nod *p = new Nod;
                p->data = val;
                p->drt = nullptr;
                p->stg = nullptr;
                curent->stg = p;
                ok = 0;
                return;
            }
            curent = curent->stg;
        }
        else
        {
            if (curent->drt == nullptr)
            {
                Nod *p = new Nod;
                p->data = val;
                p->drt = nullptr;
                p->stg = nullptr;
                curent->drt = p;
                return;
            }
            curent = curent->drt;
        }
    }
}

void initializare_arbore(Nod *&arbore)
{
    arbore = nullptr;
    int val;

    std::cin >> val;

    do
    {

        adaugaelem(arbore, val);
        std::cout << " ";
        std::cin >> val;

    } while (val != 0);
}

void preordine_recursiv(Nod *arbore)
{

    if (arbore == nullptr)
    {
        return;
    }

    std::cout << arbore->data << " ";

    preordine_recursiv(arbore->stg);
    preordine_recursiv(arbore->drt);
}

void inordine_recursiv(Nod *arbore)
{
    if (arbore == nullptr)
    {
        return;
    }

    inordine_recursiv(arbore->stg);
    std::cout << arbore->data << " ";
    inordine_recursiv(arbore->drt);
}

void postordine_recursiv(Nod *arbore)
{
    if (arbore == nullptr)
    {
        return;
    }

    postordine_recursiv(arbore->stg);
    postordine_recursiv(arbore->drt);
    std::cout << arbore->data << " ";
}

void cauta(Nod *arbore, int val)
{
    if (arbore == nullptr)
    {
        return;
    }

    Nod *curent = arbore;

    while (curent)
    {
        if (val == curent->data)
        {
            std::cout << "Valoarea cautata se afla in arbore." << std::endl;
            return;
        }
        else
        {
            if (val < curent->data)
            {
                curent = curent->stg;
            }
            else
            {
                curent = curent->drt;
            }
        }
    }

    std::cout << "Valoarea cautata nu se afla in arbore." << std::endl;
}

void afisare(Nod *arbore)
{
    if (arbore == nullptr)
    {
        return;
    }

    std::cout << "(";
    afisare(arbore->stg);
    std::cout << arbore->data;
    afisare(arbore->drt);
    std::cout << ")";
}

int main()
{
    Nod *arbore;
    initializare_arbore(arbore);
    afisare(arbore);

    std::cout << std::endl << std::endl << "Preordine recursiv:" << std::endl;
    preordine_recursiv(arbore);
    std::cout << std::endl;

    std::cout << std::endl << "Inordine recursiv:" << std::endl;
    inordine_recursiv(arbore);
    std::cout << std::endl;

    std::cout << std::endl << "Postordine recursiv:" << std::endl;
    postordine_recursiv(arbore);
    std::cout << std::endl << std::endl

    int val;
    std::cout << "Introduceti valoarea pe care doriti sa o cautati in arbore: ";
    std::cin >> val;
    cauta(arbore, val);
}