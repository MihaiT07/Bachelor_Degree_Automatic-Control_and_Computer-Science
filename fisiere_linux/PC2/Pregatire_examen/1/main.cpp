#include "Autoturism.h"
#include <iostream>

int main()
{
    Autoturism a;
    Autoturism b(5,7.6);

    std::cin >> a;
    std::cout << a << std::endl;
    std::cout << b << std::endl;

    return 0;
}