#include <iostream>
#include "auto.h"
#include "roata.h"

int main()
{
    Autoturism a(4,3.2);
    Autoturism b;

    std::cin >> b;

    std::cout << a;
    std::cout << b;

    std::cout << "Nr autoturisme = "<< Autoturism::nrautoturisme << std::endl;

    return 0;

}