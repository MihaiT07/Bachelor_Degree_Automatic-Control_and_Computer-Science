#include "func.h"
#include <iostream>

void init(Queue &q)
{
    q.head = nullptr;
    q.tail = nullptr;
}

void put(Queue &q, int val)
{
    if(q.head == nullptr)
    {
        q.head->data = val;
        q.head->succ = q.tail;
        return;
    }

    if(q.tail == nullptr)
    {
        q.tail->data = val;
        q.tail->succ = nullptr;
        return;
    }

    Element *p = new Element;
    p->data = val;
    p->succ = nullptr;
    q.tail->succ = p;
    q.tail = q.tail->succ;
}

int get(Queue &q)
{
    if(q.head == nullptr)
    {
        std::cout << "Coada este goala!" << std::endl;
        return -1;
    }

    if(q.head->succ == q.tail)
    {
        int val = q.head->data;
        q.head = q.tail;
        return val;
    }

    if(q.head->succ == nullptr)
    {
        int val = q.head->data;
        q.head = nullptr;
        q.tail = nullptr;
        return val;
    }

    int val = q.head->data;
    Element *p = q.head;
    q.head = q.head->succ;
    delete p;
    return val;
}

int front(Queue &q)
{
    return q.head->data;
}

bool empty(Queue &q)
{
    return (q.head == nullptr) ? true : false;
}

void afisare(Queue &q)
{
    Element *p = q.head;
    while(p != nullptr)
    {
        std::cout << p->data << " ";
        p = p->succ;
    }
    std::cout << std::endl;
}
