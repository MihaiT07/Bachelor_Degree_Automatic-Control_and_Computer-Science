#pragma once
#include <iostream>
#include "roata.h"

class Autoturism
{
    unsigned int Capacitate;
    double Consum;
    Roata roti[4];

    public:
    static int nrautoturisme;
    Autoturism(unsigned int newcap, double newcon);

    Autoturism();
    
    ~Autoturism();

    friend std::ostream &operator<< (std::ostream &stream, const Autoturism &m);
    friend std::istream &operator>> (std::istream &input, Autoturism &m);
};