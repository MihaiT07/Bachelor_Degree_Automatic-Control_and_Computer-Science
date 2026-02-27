#include <iostream>
#include "p1.h"

int main()
{
    int x = 2, y = 4;
    float a = 3.3, b = 1.5;

    std ::cout << "Suma Int este " << aduna<int>(x, y) << std ::endl;
    std ::cout << "Suma Float este " << aduna<float>(a, b) << std ::endl; 

    Complex c1(2, 3), c2(5, 6);

     std::cout << "Suma Complex: " << std::endl;
     
    aduna(c1, c2).afiseaza();
    return 0;

}

 