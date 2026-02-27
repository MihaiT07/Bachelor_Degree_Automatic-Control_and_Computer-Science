#include <iostream>

struct Element{
    int data;
    Element *succ, *pred;
};

void adaugalainceput(Element *&cap, int elem)
{
    Element *p = new Element;
    p->data = elem;
    p->pred = nullptr;
    p->succ = cap;

    cap = p;

}

void initializarelista(Element *&cap, int dim)
{
    int elem;

    std::cout << "Introduceti elementele listei." << std::endl;

    for(unsigned int i = 0; i < dim; i++)
    {
        std::cout << "Elementul" << i+1 << " = ";
        std::cin >> elem;
        adaugalainceput(cap,elem);
    }
}

void afisare(Element *cap)
{
    Element *p = cap;
    std::cout << "nullptr <-> ";
    while(p)
    {
        std::cout << p->data << " <-> ";
        p = p->succ;
    }
    std::cout << "nullptr" << std::endl ;
}

void introduceelement(Element *&cap, int elem, int poz)
{

    Element *curent = cap;

    int pozitie = 1;

    while(curent->succ != nullptr)
    {
        if(pozitie == poz-1)
        {
            Element *p = new Element;
            p->data = elem;
            p->pred = curent;
            p->succ = curent->succ;
            curent->succ = p;
            curent->succ->pred = curent;
            return;
        }
        curent = curent->succ;
        pozitie++;
    }
    std::cout << "Pozitia este mai mare decat lista" << std::endl;
}

void stergereelement(Element *&cap, int poz)
{
    Element *curent = cap;
    int pozitia = 1;

    while(curent != nullptr || curent->succ != nullptr)
    {
        if(pozitia == poz)
        {
            if(curent->succ->succ == nullptr)
            {
                Element *q = curent->succ;
                curent->succ = nullptr;
                delete q;
                return;
            }
            Element *q = curent->succ;
            curent->succ = curent->succ->succ;
            curent->succ->succ->pred = curent;
            delete q;
            return;
        }
        curent = curent->succ;
        pozitia++;
    }
    std::cout << "Pozitia este mai mare decat lista." << std::endl;
}

int main()
{
    Element *lista = nullptr;
    int dim;

    std::cout << "Introduceti cate elemente doriti sa fie in lista: ";
    std::cin >> dim;

    initializarelista(lista,dim);

    afisare(lista);

    int elem, poz;

    std::cout << "Introduceti elementul pe care doriti sa  il introduceti si pozitia in fata caruia doriti sa il introduceti." << std::endl;
    std::cout << "Elementul = ";
    std::cin >> elem;
    std::cout << "Pozitia = ";
    std::cin >> poz;

    introduceelement(lista, elem, poz);
    afisare(lista);

    std::cout << "Introduceti pozitia din fata caruia doriti sa stergeti elementul." << std::endl;
    std::cout << "Pozitia = ";
    std::cin >> poz;

    stergereelement(lista, poz);
    afisare(lista);

    delete lista;

    return 0;
    
}