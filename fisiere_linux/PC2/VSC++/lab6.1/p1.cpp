#include <iostream>
#include "p1.h"

Complex::Complex(int r, int i) : re(r), im(i) {}
Complex Complex ::operator+(Complex c)
{
    return Complex(re + c.re, im + c.im);
}

void Complex ::afiseaza()
{
    std::cout << re << "+ i*" << im << std::endl;
}

Complex::~Complex()
{
    std::cout <<"S-a apelat destructorul"<< std ::endl;
}