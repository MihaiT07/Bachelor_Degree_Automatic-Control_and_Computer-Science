#include <iostream>

struct Nod{
    int data;
    Nod *stg, *drt;
};

void adauga_element(Nod *&arbore, int val)
{
    if(arbore == nullptr)
    {
        Nod *p = new Nod;
        p->data = val;
        p->drt = nullptr;
        p->stg = nullptr;
        arbore = p;
        return;
    }

    if(val < )

}

void inordine(Nod *arbore)
{

}

void init_arb(Nod *&arbore)
{

}

int main()
{

}