#include <iostream>

int main()
{
    int i,j, val;
    int n, m;

    std::cout << "Nr de linii = ";
    std::cin >> n;
    std::cout << "Nr de muchii = ";
    std::cin >> m;

    int a[n][n];

    for(unsigned int i = 0; i < n; i++)
    {
        for(unsigned int j = 0; j < n; j++)
        {
            a[i][j] = 0;
        }
    }

    for(unsigned int b = 0; b < m; b++)
    {
        std::cin >> i >> j >> val;
        a[i-1][j-1] = val;
    }


    std::cout << std::endl << "Afisare: " << std::endl;
    for(unsigned int i = 0; i < n; i++)
    {
        for(unsigned int j = 0; j < n; j++)
        {
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }

    return 0;

    

}