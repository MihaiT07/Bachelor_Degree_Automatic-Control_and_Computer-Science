#include "func.h"
#include <iostream>

void init(Queue &q)
{
    q.head = 0;
    q.tail = 0;
    for(unsigned int i = 0; i < DIM_MAX; i++)
    {
        q.vect[i] = 0;
    }
}

void put(Queue &q, int val)
{
    if(q.head == q.tail && q.vect[q.tail] == 0)
    {
        q.vect[q.head] = val;
        return;
    }

    if(q.vect[q.head] != 0 && q.head == q.tail)
    {
        q.tail = nextpoz(q.tail);
        q.vect[q.tail] = val;
        return;
    }

    if(full(q))
    {
        std::cout << "Coada este plina!" << std::endl;
        return;
    }
    
    q.tail = nextpoz(q.tail);
    q.vect[q.tail] = val;

}

int get(Queue &q)
{
    int val = q.vect[q.head];
    q.vect[q.head] = 0;
    q.head = nextpoz(q.head);
    return val;
}

int front(const Queue &q)
{
    return q.vect[q.head];
}

bool empty(const Queue &q)
{
    return (q.head == q.tail && q.vect[q.head] == 0) ? true : false;
}

bool full(const Queue &q)
{
    return (nextpoz(q.tail) == q.head) ? true : false;
}

int nextpoz(int index)
{
    return (index < DIM_MAX-1) ? index+1 : 0;
}

void afisare(const Queue &q)
{
    for(unsigned int i = 0; i < DIM_MAX; i++)
    {
        if(i == q.head)
        {
            std::cout << " " << q.vect[i] << "<-(head) ";
        }
        if(i == q.tail)
        {
            std::cout << " " << q.vect[i] << "<-(tail) ";
        }
        if(q.vect[i] == 0)
        {
            std::cout << " - ";
        }
        if(i != q.head && i != q.tail && q.vect[i] != 0)
        {
            std::cout << " " << q.vect[i] << " ";
        }
    }
    std::cout << std::endl;
}
