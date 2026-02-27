#include <iostream>
#include "autoturism.h"

int main()
{
    Autoturism a(3,2);
    Autoturism b;

    std::cin >> b;

    std::cout << a;
    std::cout << b;

    return 0;
}