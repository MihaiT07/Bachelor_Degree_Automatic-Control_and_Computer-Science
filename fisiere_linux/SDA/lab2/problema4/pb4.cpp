#include <iostream>
#include <algorithm>
#include <chrono>

int nl, nc;

void initializarematrice(int a[][100], int start = 1, int pas = 1)
{
    a[0][0] = start;

    int i, j;

    for(i = 1; i < nl; i++)
    {
        a[i][0] = a[i - 1][0] + pas;
    }
    for(j = 1; j < nc; j++)
    {
        a[0][j] = a[0][j - 1] + pas;
    }

    for(i = 1; i < nl; i++)
    {
        for(j = 1; j < nc; j++)
        {
            a[i][j] = std::max(a[i-1][j], a[i][j-1]) + pas;
        }
    }
}
// Mergem în sus
void cautare(int a[][100], int x)
{
    int i = nl - 1, j = 0; // Începem din colțul stânga-jos

    while (i >= 0 && j < nc) {
        if (a[i][j] == x) {
            std::cout << "Elementul " << x << " se află la poziția: (" << i << ", " << j << ")" << std::endl;
            return;
        } else if (a[i][j] > x) {
            i--; // Mergem în sus
        } else {
            j++; // Mergem spre dreapta
        }
    }
}

void afisarematrice(int a[][100])
{
    for(int i = 0; i < nl; i++)
    {
        for(int j = 0; j < nc; j++)
        {
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void afisarepozitii(int a[][100])
{
    for(int i = 0; i < nl; i++)
    {
        for(int j = 0; j < nc; j++)
        {
            std::cout << "a[" << i << ", " << j << "] = " << a[i][j] << std::endl;
        }
    }
}

int main()
{
    
    std::cout << "Dati nr de linii si de coloane pentru matirce." << std::endl;
    std::cout << "Nr de linii = ";
    std::cin >> nl;
    std::cout << "Nr de coloane = ";
    std::cin >> nc;
    
    int a[100][100];
    int x;

    std::cout << "Scrieti numarul pe care doriti sa il cautati in matrice." << std::endl << "x = ";
    std::cin >> x;

    initializarematrice(a);
    afisarematrice(a);
    //afisarepozitii(a);

    std::chrono::time_point<std::chrono::system_clock> start, end;
    start = std::chrono::system_clock::now();
    cautare(a,x);
    end = std::chrono::system_clock::now();
    std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end -
    start).count() << " ms" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::microseconds>(end -
    start).count() << " us" << std::endl;

    return 0;

}