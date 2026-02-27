#include <iostream>

int nl, nc;

void valcord(int *a, int x, int y)
{
    std::cout << "valoarea din tablou pentru coordonatele: [" << x << ", " << y << "] este: " << a[(x - 1) * nc + (y - 1)] << std::endl;
}

void afisarematrice(int *a)
{   

    std::cout << "Afisarea matriciala a valorilor tabloului." << std::endl;

    for(int i = 0; i < nl; i++)
    {
        for(int j = 0; j < nc; j++)
        {
            std::cout << a[i * nc + j] << " ";
        }
        std::cout  << std::endl;
    }
}

void elemmax(int *a)
{
    int x, y;
    int max = a[0];

    for(int i = 0; i < nl; i++)
    {
        for(int j = 0; j < nc; j++)
        {
            if(a[i * nc + j] > max)
            {
                max = a[i * nc + j];
                x = i;
                y = j;
            }
        }
    }

    std::cout << "Elementul cu valoare maxima are coordonatele [" << x + 1 << ", " << y + 1 << "] si are valoare " << max << "." << std::endl;

}

int main()
{

    std::cout << "Dati nr de linii si de coloane pentru matrice." << std::endl;
    std::cout << "Nr linii = ";
    std::cin >> nl;
    std::cout << "Nr coloane = ";
    std::cin >> nc;

    int* a = new int[nl*nc];

    std::cout << "Dati valori elementelor din matrice." << std::endl;

    for(int i = 0; i < nl; i++)
    {
        for(int j = 0; j < nc; j++)
        {
            std::cout << "a[" << i+1 << ", " << j+1 << "] = ";
            std::cin >> a[i * nc + j];
        }
    }

    std::cout << std::endl;

    int x,y;

    std::cout << "Dati coordonatele pentru care doriti sa aflati valoarea din matrice." << std::endl;
    std::cout << "x = ";
    std::cin >> x;
    std::cout << "y = ";
    std::cin >> y;

    

    valcord(a, x, y);
    std::cout << std::endl;
    afisarematrice(a);
    std::cout << std::endl;
    elemmax(a);

    delete[] a;

    return 0;

}