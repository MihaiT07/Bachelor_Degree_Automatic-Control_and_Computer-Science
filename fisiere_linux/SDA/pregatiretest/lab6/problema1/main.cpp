#include <iostream>
#include "func.h"

int main()
{
    Stiva s;
    init(s);

    int dim;
    std::cout << "Introduceti nr de elemente pe care doriti sa le introduceti in stiva!" << std::endl;
    std::cout << "NR = ";
    std::cin >> dim;

    for(unsigned int i = 0; i < dim; i++)
    {
        int val;
        std::cout << "s[" << i+1 << "] = ";
        std::cin >> val;
        push(s, val);
    }

    afisare(s);
    std::cout << std::endl;

    pop(s);

    afisare(s);

    std::cout << "Top = " << top(s) << std::endl;

    if(isfull(s))
    {
        std::cout << "Stiva este plina" << std::endl;
    }
    else
    {
        std::cout << "Stiva nu este plina" << std::endl;
    }

    if(isempty(s))
    {
        std::cout << "Stiva este goala" << std::endl;
    }
    else
    {
        std::cout << "Stiva nu este goala" << std::endl;
    }
}