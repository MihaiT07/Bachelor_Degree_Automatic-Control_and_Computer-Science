#include <iostream>

int main()
{
    int n = 6;
    int i, j;

    for(i = n / 2; i <= n; i = i + 2)
    {
        for(j = 1; j < n - i; j = j + 2)
        {
            std::cout << " ";
        }
        for(j = 1; j <= i; j++)
        {
            std::cout << "*";
        }
        for(j = 1; j <= n-i; j++)
        {
            std::cout << " ";
        }
        for(j = 1; j <= i; j++)
        {
            std::cout << "*";
        }
        std::cout<<"\n";
    }
    
    for(i = n; i >= 1; i--)
    {
        for(j = i; j < n; j++)
        {
            std::cout << " ";
        }
        for(j = 1; j <= (i * 2) - 1; j++)
        {
            std::cout << "*";
        }
        std::cout<<"\n";
    }

    return 0;
}
