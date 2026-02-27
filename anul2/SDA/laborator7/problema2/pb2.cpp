#include <iostream>

struct Element
{
    int data;
    Element *succ;
};

struct Queue
{
    Element *head, *tail;
};

void initQueue(Queue &Q)
{
    Q.head = nullptr;
    Q.tail = nullptr;
}

void put(Queue &Q, int a)
{
    if(Q.head == nullptr)
    {
        Element *p = new Element;
        p->data = a;
        p->succ = nullptr;
        Q.head = p;
        return;
    }
    if(Q.tail == nullptr)
    {
        Element *p = new Element;
        p->data = a;
        p->succ = nullptr;
        Q.tail = p;
        Q.head->succ = Q.tail;
        return;
    }

    Element *p = new Element;
    p->data = a;
    p->succ = nullptr;
    Q.tail->succ = p;
    Q.tail = p;

}

int get(Queue &Q)
{
    if(Q.head == nullptr)
    {
        std::cout << "Lista este goala." << std::endl;
        return 0;
    }

    Element *q = new Element;
    q = Q.head;
    int val = Q.head->data;
    Q.head = Q.head->succ;
    delete q;
    return val;

}

int front(Queue Q)
{
    if(Q.head == nullptr)
    {
        std::cout << "Lista este goala." << std::endl;
        return -1;
    }
    return Q.head->data;
}

bool isEmpty(Queue Q)
{
    if(Q.head == nullptr)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void afisare(Queue Q)
{
    if(Q.head == nullptr)
    {
        std::cout << "Lista este goala." << std::endl;
        return;
    }
    if(Q.tail == nullptr)
    {
        std::cout << "nullptr -> " << Q.head->data << " -> nullptr" << std::endl;
        return;
    }

    Element *curent = Q.head;

    std::cout << "nullptr -> ";

    while(curent != nullptr)
    {
        std::cout << curent->data << " -> ";
        curent = curent->succ;
    }
    std::cout << "nullptr" << std::endl;
}

int main()
{
    Queue coada;

    initQueue(coada);

    int val;
    for(unsigned int i = 0; i < 8; i++)
    {
        std::cout << "val = ";
        std::cin >> val;
        put(coada, val);
    }

    afisare(coada);
    val = front(coada);
    std::cout << "Capul listei curente este " << val << std::endl << std::endl; 

    int dim;
    std::cout << "Cate elemnte doriti sa scoatei din coada? \nnrelemente = ";
    std::cin >> dim;
    std::cout << std::endl;

    for(unsigned int i = 0; i < dim; i++)
    {
        get(coada);
    }

    afisare(coada);

    val = front(coada);
    std::cout << "Capul listei curente este " << val << std::endl << std::endl;

    bool goala = isEmpty(coada);
    if(goala)
    {
        std::cout << "Lista este goala." << std::endl;
    }
    else
    {
        std::cout << "Lista nu este goala." << std::endl;
    }
}