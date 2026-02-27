#include <iostream>

#define DIM_MAX 20

struct Stiva
{
    int vf;
    int vect[DIM_MAX];
};

void init(Stiva &s)
{
    s.vf = 0;
    for (unsigned int i = 0; i < DIM_MAX; i++)
    {
        s.vect[i] = 0;
    }
}

void Push(Stiva &s, int val)
{
    if (s.vect[s.vf] == 0)
    {
        s.vect[s.vf] = val;
        return;
    }
    s.vf = s.vf + 1;
    s.vect[s.vf] = val;
}

void Pop(Stiva &s)
{
    s.vf = s.vf - 1;
}

int Top(const Stiva &s)
{
    int varf = s.vect[s.vf];
    return varf;
}

bool isEmpty(const Stiva &s)
{
    if (s.vf == 0 && s.vect[s.vf] == 0)
    {
        return 1;
    }
    return 0;
}

bool isFull(const Stiva &s)
{
    if (s.vf == DIM_MAX - 1)
    {
        return 1;
    }
    return 0;
}

void afisarestiva(const Stiva &s, int dim)
{
    for(unsigned int i = 0; i < dim; i++)
    {
        std::cout << s.vect[i] << " ";
    }
    std::cout << std::endl;
}

int main()
{
    Stiva stiva;

    init(stiva);

    int dim;
    std::cout << "introduceti cate elem doriti sa introduceti in stiva: ";
    std::cin >> dim;

    while(dim > DIM_MAX)
    {
        std::cout << "dimensiune depasita, reincercati" << std::endl;
        std::cout << "introduceti cate elem doriti sa introduceti in stiva: ";
        std::cin >> dim;
    }

    int val;
    
    for (unsigned int i = 0; i < dim; i++)
    {
        std::cout << "val" << i+1 << " = ";
        std::cin >> val;
        Push(stiva,val);
    }

    int topp = Top(stiva);
    std::cout <<std::endl<< "vf stivei dupa initializare = " << topp << std::endl;

    Pop(stiva);
    Pop(stiva);

    topp = Top(stiva);
    std::cout <<std::endl<< "vf stivei dupa 2 popuri = " << topp << std::endl;

    bool e = isEmpty(stiva);
    if(e)
    {
        std::cout << "Stiva este goala" << std::endl;
    }
    else
    {
        std::cout << "Stiva nu este goala" << std::endl;
    }

    bool f = isFull(stiva);
    if(f)
    {
        std::cout << "Stiva este plina" << std::endl;
    }
    else
    {
        std::cout << "Stiva nu este plina" << std::endl;
    }

    return 0;
}