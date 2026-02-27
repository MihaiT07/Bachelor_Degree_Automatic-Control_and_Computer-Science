#include <iostream>

struct Stiva{
    int data;
    Stiva *succ;
};

void initializare(Stiva *&s)
{
    s = nullptr;
}

bool isEmpty(Stiva *&s)
{
    if(s)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

int Top(Stiva *&s)
{
    return s->data;
}

void Push(Stiva *&s, int val)
{
    if(s == nullptr)
    {
        Stiva *p = new Stiva;
        p->data = val;
        p->succ = nullptr;
        s = p;
        return;
    }
    Stiva *p = new Stiva;
    p->data = val;
    p->succ = s;
    s = p;
}

void Pop(Stiva *&s)
{
    if(s->succ == nullptr)
    {
        s = nullptr;
        return;
    }
    Stiva *q = s;
    s = s->succ;
    delete q;
}

int main()
{
    Stiva *s = nullptr;

    initializare(s);

    int dim;
    std::cout << "dim stiva = ";
    std::cin >> dim;
    
    int elem;
    for(unsigned int i = 0; i < dim; i++)
    {
        std::cout << "Val" << i+1 << " = ";
        std::cin >> elem;
        Push(s,elem);
    }

    int top = Top(s);
    std::cout << "Varful stivei = " << top << std::endl;

    Pop(s);
    Pop(s);

    top = Top(s);
    std::cout << "Varful stivei dupa doua popuri = " << top << std::endl;

    bool e = isEmpty(s);
    if(e)
    {
        std::cout << "Stiva este goala" << std::endl;
    }
    else
    {
        std::cout << "Stiva nu este goala" << std::endl;
    }

    return 0;

}