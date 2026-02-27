#include <iostream>
#include <cassert>

int binSearch(int a[], int b, int st, int dr)
{
    int m;
    assert(st <= dr);
    if (st == dr)
    {
        return (b == a[dr]) ? dr : -1;
    }
    else
    {
        m = (st + dr) / 2;
        if (b <= a[m])
        {
            return binSearch(a, b, st, m);
        }
        else
        {
            return binSearch(a, b, m + 1, dr);
        }
    }
}

int main()
{
    int a[20];

    int dim;
    std::cout << "introduceti dimensiunea: ";
    std::cin >> dim;

    for(unsigned int i = 0; i < dim; i++)
    {
        std::cout << "a[" << i+1 << "] = ";
        std::cin >> a[i];
    }

    int b;
    std::cout << "Introduceti numarul pe care doriti sa il cautati in lista. \nb = ";
    std::cin >> b;

    int rez = binSearch(a,b,0,dim-1);
    std::cout << rez;
    std::cout << std::endl;
}