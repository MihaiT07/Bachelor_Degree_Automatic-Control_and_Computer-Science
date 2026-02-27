#include <iostream>

bool isPrime(int p, int i = 2)
{
    //parametrul i verifica daca nr p are si alt divizor pe langa 1 si el insusi
    if(i == p)
    {
        return true;
    }
    
    if(p%i == 0)
    {
        return false;
    }

    return isPrime(p, i+1);
}

int main()
{
    int p;

    std::cout << "Introduceti nr pe care doriti sa il verificati daca este prim: ";
    std::cin >> p;

    bool raspuns = isPrime(p);

    if(raspuns)
    {
        std::cout << "Nr este prim." << std::endl;
    }
    else
    {
        std::cout << "Nr nu este prim." << std::endl;
    }
}