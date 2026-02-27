#include <iostream>
#include <algorithm>

int sumamax(int a[], int n)
{
    int suma = a[0], sumamax = a[0];
    int ok;

    for(int i = 1; i < n; i++)
    {
        suma = std::max(a[i], suma + a[i]);
        sumamax = std::max(suma, sumamax);
    }

    return sumamax;

}

int main()
{
    int n;

    std::cout << "Dati marimea vectorului: ";
    std::cin >> n;

    int a[n];

    std::cout << "Dati elemntele vectorului." <<std::endl;

    for(int i = 0; i < n; i++)
    {
        std::cout << "elementul[" << i+1 << "] = ";
        std::cin >> a[i]; 
    }

    int smax = sumamax(a, n);

    std::cout << "Suma sectiunii de suma maxima este egala cu " << smax << "." << std::endl;

    return 0;

}