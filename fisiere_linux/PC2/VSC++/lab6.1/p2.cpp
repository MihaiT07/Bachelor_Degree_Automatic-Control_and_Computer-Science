#include <iostream>
#include "p2.h"
int main()
{
    int a[] = {0, 1, 2};
    Multime<int> m1(4,a);
    m1.afiseaza();

    double b[] = {0.2, 1.5, 2.1};
    Multime<double> m2(3, b);
    m2.afiseaza();

    int c[] = {3, 4, 5};
    Multime<int> m3(3, c);
    m3.afiseaza();

    std::cout << "Cel mai mare element: " << !m1 << std::endl;

    std ::cout << "Suma celor 2 multimi este" << std::endl;
    Multime<int> m4 = m1 + m3;
    m4.afiseaza();

    std::cout << "Suma celor 2 int uri este" << std ::endl
              << Aduna(2, 3) << std::endl;
    std::cout << "Suma celor 2 double uri este: " << std ::endl
              << Aduna(2.2, 3.5) << std::endl;

    Multime<int> m5 = Aduna(m1, m3);
    std::cout << "Rezultatul adunării celor două mulțimi: ";
    m5.afiseaza();

    return 0;
}