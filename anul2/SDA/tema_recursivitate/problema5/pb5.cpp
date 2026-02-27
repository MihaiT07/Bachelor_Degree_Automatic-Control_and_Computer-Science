#include <iostream>
#include <chrono>

long int Fibonacci_recursiv(int n)
{
    if(n < 2)
    {
        return n;
    }
    else
    {
        return Fibonacci_recursiv(n-1)+Fibonacci_recursiv(n-2);
    }
}

long int Fibonacci_rec_opt(int n,long int Fib[], int i)
{
    if(n < 2)
    {
        return Fib[i-2];
    }
    else
    {
        Fib[i] = Fib[i-1] + Fib[i-2];
        return Fibonacci_rec_opt(n-1,Fib,i+1);
    }
}

long int Fibonacci_nerecursiv(int n)
{
    long int Fib[100];
    Fib[0] = 1;
    Fib[1] = 1;
    unsigned int i;
    for(i = 2; i < n; i++)
    {
        Fib[i] = Fib[i-1] + Fib[i-2];
    }
    return Fib[n-1];
}

int main()
{
    int n;
    std::cout << "Introduceti al catalea nr a lui Fibonacci doriti sa il aflati: ";
    std::cin >> n;

    long int rez;

    std::chrono::time_point<std::chrono::system_clock> start, end;
    start = std::chrono::system_clock::now();
    rez = Fibonacci_recursiv(n);
    end = std::chrono::system_clock::now();

    std::cout << "Al " << n << "-lea termen din sirul lui Fibonacci este: " << rez << std::endl;

    long int Fib[100];
    Fib[0] = 1;
    Fib[1] = 1;
    int i = 2;

    std::chrono::time_point<std::chrono::system_clock> start1, end1;
    start1 = std::chrono::system_clock::now();
    rez = Fibonacci_rec_opt(n, Fib, i);
    end1 = std::chrono::system_clock::now();

    std::cout << "Al " << n << "-lea termen din sirul lui Fibonacci este: " << rez << std::endl;

    std::chrono::time_point<std::chrono::system_clock> start2, end2;
    start2 = std::chrono::system_clock::now();
    rez = Fibonacci_nerecursiv(n);
    end2 = std::chrono::system_clock::now();

    std::cout << "Al " << n << "-lea termen din sirul lui Fibonacci este: " << rez << std::endl;

    std::cout << "Timpul pentru metoda recursiva:" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count() << " ms" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::microseconds>(end - start).count() << " us" << std::endl;

    std::cout << "Timpul pentru metoda recursiva optimizata:" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end1 - start1).count() << " ms" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::microseconds>(end1 - start1).count() << " us" << std::endl;

    std::cout << "Timpul pentru metoda nerecursiva:" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end2 - start2).count() << " ms" << std::endl;
    std::cout << std::chrono::duration_cast<std::chrono::microseconds>(end2 - start2).count() << " us" << std::endl;
}
