#pragma once
#include <iostream>

class Autoturism
{
    unsigned int capacitate;
    double consum;
    static int incrementare;

    public: 
    Autoturism();
    Autoturism(unsigned int, double);
    ~Autoturism();

    friend std::ostream& operator << (std::ostream& stream, const Autoturism& a);
    friend std::istream& operator >> (std::istream& input , Autoturism& a);

};