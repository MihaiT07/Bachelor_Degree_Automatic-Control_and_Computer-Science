#include <iostream>

int fact(int n)
{
    if (n == 0)
    {
        return 1;
    }
    return n * fact(n - 1);
}

float putere(float x, int n)
{
    if (n == 0)
    {
        return 1;
    }
    return x * putere(x, n - 1);
}

float S(float x, int n)
{
    if (n == 0)
    {
        return 1;
    }
    return S(x, n - 1) + putere(x, n) / fact(n);
}

int main()
{
    int x , n;

    std::cout << "Introduceti variabilele n si x." << std::endl;
    std::cout << "x = ";
    std::cin >> x;
    std::cout << "n = ";
    std::cin >> n;

    float suma = S(x, n);

    std::cout << "Rezultatul sumei este: " << suma << std::endl;
}