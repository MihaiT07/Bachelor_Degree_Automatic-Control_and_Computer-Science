#include <iostream>

class Complex
{
    int re, im;

    public:
    Complex(int r = 0, int i = 0); 
    Complex operator+(Complex);
    void afiseaza() ; 
    ~Complex();

}; 


template <typename T>
    T aduna( T a, T b)
    {
        return a + b;
    }