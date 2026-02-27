#include <iostream>

#define DIMMAX 4

struct Queue
{
    int head, tail;
    int vect[DIMMAX];
};

void initQueue(Queue &Q)
{
    Q.head = -1;
    Q.tail = -1;

    for (unsigned int i = 0; i < DIMMAX; i++)
    {
        Q.vect[i] = 0;
    }
}

void put(Queue &Q, int a)
{
    if (Q.head == -1)
    {
        Q.head = 1;
        Q.vect[Q.head] = a;
        return;
    }
    if(Q.tail == -1)
    {
        Q.tail = nextPoz(Q.head);
        Q.vect[Q.tail] = a;
        return;
    }

    Q.tail = nextPoz(Q.tail);
    Q.vect[Q.tail] = a;
}

int nextPoz(int index)
{
    if (index < DIMMAX - 1)
    {
        return index + 1;
    }
    else
    {
        return 0;
    }
}

int get(Queue &Q)
{
    int primul = Q.vect[Q.head];
    Q.head = nextPoz(Q.head);
    return primul;
}

int front(const Queue &Q)
{
    return Q.vect[Q.head];
}

bool isEmpty(const Queue &Q)
{
    return Q.head == Q.tail;
}

bool isFull(const Queue &Q)
{
    return nextPoz(Q.tail) == Q.head; 
}

int main()
{
    Queue coada;

    initQueue(coada);

    put(coada, 5);
    put(coada, 6);
    put(coada, 9);
    put(coada, 23);
}