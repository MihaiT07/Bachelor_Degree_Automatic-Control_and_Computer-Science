#include <iostream>

template <typename T>
class Multime
{
    T elemente[100];
    int nrElem;

public:
    Multime() : nrElem(0)
    {
        for (int i = 0; i < nrElem; i++)
        {
            elemente[i] = 0;
        }
    }

    Multime( int n , T el[]) : nrElem(n)
    {
        for (int i = 0; i < nrElem; i++)
            elemente[i] = el[i];
    }
    Multime(const Multime &c)
    {
        nrElem = c.nrElem;
        for (int i = 0; i < nrElem; i++)
            elemente[i] = c.elemente[i];
    }

    ~Multime()
    {
    }

    void afiseaza()
    {
        for (int i = 0; i < nrElem; i++)
            std::cout << elemente[i] << ", ";
        std::cout << std::endl;
    }

    T operator!()
    {
        T max = elemente[0];
        for (int i = 1; i < nrElem; i++)
        {
            if (elemente[i] > max)
            {
                max = elemente[i];
            };
        }
        return max;
    }

    Multime operator+( Multime a)
    {
        Multime rezultat;
        rezultat.nrElem = nrElem;

        for (int i = 0; i < nrElem; i++)
        {
            rezultat.elemente[i] = elemente[i] + a.elemente[i];
        }
        return rezultat;
    }
};

template <typename T>
T Aduna(T a, T b)
{
    return a + b;
}