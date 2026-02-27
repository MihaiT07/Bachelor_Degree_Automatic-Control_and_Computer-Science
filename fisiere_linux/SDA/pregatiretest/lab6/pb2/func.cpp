#include <iostream>
#include "func.h"

void init(Element *&s)
{
    s = nullptr;
}

bool isempty(Element *&s)
{
    return (s == nullptr) ? true : false;
}

int top(Element *&s)
{
    if(s == nullptr)
    {
        std::cout << "Stiva este goala!" << std::endl;
        return 0;
    }

    return s->data;
}

void push(Element *&s, int val)
{
    if(s == nullptr)
    {
        Element *p = new Element;
        p->data = val;
        p->succ = nullptr;
        s = p;
        return;
    }

    Element *p = new Element;
    p->data = val;
    p->succ = s;
    s = p;
}

void pop(Element *&s)
{
    if(s == nullptr)
    {
        std::cout << "Stiva este goala!" << std::endl;
        return;
    }

    if(s->succ == nullptr)
    {
        init(s);
    }
    Element *p = s;
    s = s->succ;
    delete p;
}

void afisare(Element *&s)
{
    if(s == nullptr)
    {
        std::cout << "Stiva este goala!" << std::endl;
        return;
    }

    Element *curent = s;
    while(curent != nullptr)
    {
        std::cout << curent->data << " ";
        curent = curent->succ; 
    }
    std::cout << std::endl;
}
