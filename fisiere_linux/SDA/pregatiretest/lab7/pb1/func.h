#ifndef FUNC_H
#define FUNC_H

#define DIM_MAX 8

struct Queue{
    int head, tail;
    int vect[DIM_MAX];
};

void init(Queue &q);
void put(Queue &q, int val);
int get(Queue &q);
int front(const Queue &q);
bool empty(const Queue &q);
bool full(const Queue &q);
int nextpoz(int index);
void afisare(const Queue &q);

#endif