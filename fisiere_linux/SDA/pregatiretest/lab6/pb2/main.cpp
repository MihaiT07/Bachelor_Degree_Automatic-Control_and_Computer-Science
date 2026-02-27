#include <iostream>
#include "func.h"

int main()
{
    Element *s;

    init(s);

    int dim;
    std::cout << "Intoduceti nr de elemnte pe care doriti sa le introduceti in stiva." << std::endl;
    std::cout << "Nr elem = ";
    std::cin >> dim;
    std::cout << std::endl;

    for(unsigned int i = 0; i < dim; i++)
    {
        int val;
        std::cout << "elem[" << i+1 << "] = ";
        std::cin >> val;
        push(s, val);
    }

    afisare(s);
    std::cout << std::endl;

    pop(s);
    pop(s);

    afisare(s);

    std::cout << std::endl << "Top = " << top(s) << std::endl;

    if(isempty(s))
    {
        std::cout << "Stiva este goala" << std::endl;
    }
    else
    {
        std::cout << "Stiva nu este goala" << std::endl;
    }
}