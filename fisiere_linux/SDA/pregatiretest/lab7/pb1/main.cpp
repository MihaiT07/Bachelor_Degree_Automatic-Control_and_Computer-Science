#include <iostream>
#include "func.h"

int main()
{
    Queue q;

    init(q);

    int dim;
    std::cout << "Nr elemente coada = ";
    std::cin >> dim;
    while(dim > DIM_MAX)
    {
        std::cout << "Dimensiunea data depaseste dimensiunea maxima de 8." << std::endl;
        std::cout << "Nr elemente coada = ";
        std::cin >> dim;
    }

    for(unsigned int i = 0; i < dim; i++)
    {
        int val;
        std::cout << "Queue[" << i+1 << "] = ";
        std::cin >> val;
        put(q,val);
    }

    afisare(q);

    std::cout << "Head = " << get(q) << std::endl;
    std::cout << "Head = " << front(q) << std::endl;

    afisare(q);
}