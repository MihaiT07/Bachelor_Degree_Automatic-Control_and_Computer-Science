#include <iostream>
#include "func.h"

void init(Stiva &s)
{
    for(unsigned int i = 0; i < DIM_MAX; i++)
    {
        s.vect[i] = 0;
    }
    s.vf = -1;
}

void push(Stiva &s, int val)
{
    if(s.vf == DIM_MAX-1)
    {
        std::cout << "Stiva este plina" << std::endl;
        return;
    }

    s.vf = s.vf + 1;
    s.vect[s.vf] = val; 
}

void pop(Stiva &s)
{
    if(s.vf == -1 && s.vect[s.vf] == 0)
    {
        std::cout << "Lista este goala" << std::endl;
        return;
    }

    if(s.vf == 0 && s.vect[s.vf] != 0)
    {
        s.vect[s.vf] = 0;
        return;
    }

    s.vect[s.vf] = 0;
    s.vf--;
}

int top(const Stiva &s)
{
    if(s.vf == -1 && s.vect[s.vf] == 0)
    {
        std::cout << "Stiva este goala!" << std::endl;
        return 0;
    }
    return s.vect[s.vf];
}

bool isempty(const Stiva &s)
{
    return (s.vf == -1) ? true : false;
}

bool isfull(const Stiva &s)
{
    return (s.vf == DIM_MAX-1) ? true : false;
}

void afisare(const Stiva &s)
{
    if(s.vf == -1)
    {
        std::cout << "Stiva este goala!" << std::endl;
        return;
    }

    for(unsigned int i = 0; i <= s.vf; i++)
    {
        std::cout << s.vect[i] << " ";
    }
    std::cout << std::endl;
}
