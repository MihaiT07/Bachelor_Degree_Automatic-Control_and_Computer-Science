#ifndef FUNC_H
#define FUNC_H

struct Element{
    int data;
    Element *succ;
};

void init(Element *&s);
bool isempty(Element *&s);
int top(Element *&s);
void push(Element *&s, int val);
void pop(Element *&s);
void afisare(Element *&s);

#endif