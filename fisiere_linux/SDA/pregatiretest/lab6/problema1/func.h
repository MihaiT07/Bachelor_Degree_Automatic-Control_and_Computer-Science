#ifndef FUNC_H
#define FUNC_H

#define DIM_MAX 5

struct Stiva{
    int vf;
    int vect[DIM_MAX];
};

void init(Stiva &s);
void push(Stiva &s, int val);
void pop(Stiva &s);
int top(const Stiva &s);
bool isempty(const Stiva &s);
bool isfull(const Stiva &s);
void afisare(const Stiva &s);

#endif