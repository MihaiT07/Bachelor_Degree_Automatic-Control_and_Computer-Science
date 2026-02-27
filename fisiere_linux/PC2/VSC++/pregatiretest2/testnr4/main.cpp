#include "Manager.h"
#include <iostream>
#include <vector>

int main()
{
    Persoana p1;
    Persoana p2(28, "Alex");

    p1.afisarePersoana();
    p2.afisarePersoana();

    Angajat a1;
    Angajat a2(43, "Ionut", 20, "Continental");
    Angajat a3(45, "Ionut", 13, "Continental");

    a1.afisareAngajat();
    a2.afisareAngajat();

    if (a2 == a3)
    {
        std::cout << "Ambii angajati au acelasi nume" << std::endl;
    }
    else
    {
        std::cout << "Cei doi angajati au nume diferite" << std::endl;
    }

    std::vector<Manager> MyVECTOR;

    Manager m1(45, "Ionut", 13, "Continental", 5);
    Manager m2(43, "Marius", 12, "Continental", 13);
    Manager m3(25, "Mihai", 3, "Continental", 2);
    Manager m4(54, "Eusebiu", 30, "Continental", 20);

    MyVECTOR.push_back(m1);
    MyVECTOR.push_back(m2);
    MyVECTOR.push_back(m3);
    MyVECTOR.push_back(m4);

    for(int i = 0; i < MyVECTOR.size(); i++)
    {
        MyVECTOR[i].afisareManager();
    }

    return 0;
}