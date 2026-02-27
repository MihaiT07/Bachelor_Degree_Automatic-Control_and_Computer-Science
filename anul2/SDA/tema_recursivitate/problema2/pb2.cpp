#include <iostream>

int cmmdc_recursiv(int a, int b)
{
    if(b == 0)
    {
        return a;   
    }
    return cmmdc_recursiv(b, a%b);
}

int main()
{
    int a, b;
    std::cout << "Intoduceti cele doua numere. \na = ";
    std::cin >> a;
    std::cout << "b = ";
    std::cin >> b;

    int cmmdc = cmmdc_recursiv(a,b);

    std::cout << "Cel mai mare divizor comun al celor doua numere este " << cmmdc << "." << std::endl;
}