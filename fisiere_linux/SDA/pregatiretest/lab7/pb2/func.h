#ifndef FUNC_H
#define FUNC_H

struct Element{
    int data;
    Element *succ;
};

struct Queue{
    Element *head, *tail;
};

void init(Queue &q);
void put(Queue &q, int val);
int get(Queue &q);
int front(Queue &q);
bool empty(Queue &q);
void afisare(Queue &q);

#endif