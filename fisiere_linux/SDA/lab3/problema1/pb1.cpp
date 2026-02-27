#include <iostream>
#include <algorithm>

struct Element
{
    int data;
    Element *succ;
};

void initializarelista(Element *&cap, int dim)
{
    int val;

    std::cout << "Introduceti elemntele listei." << std::endl;

    for (unsigned int i = 0; i < dim; i++)
    {
        std::cin >> val;
        Element *p;
        p = new Element;
        p->data = val;
        p->succ = cap;
        cap = p;
    }
}

void afisare(Element *cap)
{
    Element *curent = cap;
    while (curent)
    {
        std::cout << curent->data << " -> ";
        curent = curent->succ;
    }
    std::cout << "nullptr" << std::endl << std::endl;
}

void cautaelement(Element *cap, int x)
{
    Element *curent = cap;
    int ok = 1;
    while (curent)
    {
        if (curent->data == x)
        {
            std::cout << "Elementul se afla in lista." << std::endl << std::endl;
            ok = 0;
            return;
        }
        curent = curent->succ;
    }
    if (ok)
    {
        std::cout << "Elementul nu a fost gasit in lista." << std::endl << std::endl;
    }
}

void InserareElementPozitie(Element*& cap, int elem, int poz) 
{
    if (poz == 1) 
    {
        Element* p = new Element;
        p->data = elem;
        p->succ = cap;
        cap = p;
        return;
    }

    Element* curent = cap;
    for (unsigned int i = 1; i < poz - 1; i++) 
    {
        if (curent == nullptr) 
        {
            std::cout << "Pozitia depaseste marimea listei" << std::endl << std::endl;
            return;
        }
        curent = curent->succ;
    }

    Element* p = new Element;
    p->data = elem;
    p->succ = curent->succ;
    curent->succ = p;
}

void StergereElementPozitie(Element *cap, int poz)
{
    if(poz == 1)
    {
        Element *p = new Element;
        p = cap;
        cap = cap->succ;
        delete p;
        return;
    }

    Element *curent = cap;

    for(unsigned int i = 1; i < poz -1; i++)
    {
        if(curent == nullptr)
        {
            std::cout << "Pozitia depaseste marimea listei" << std::endl << std::endl;
            return;
        }
        curent = curent->succ;
    }

    Element *p = curent->succ;
    curent->succ = p->succ;
    delete p;
}

void recursiv(Element *cap, int k, int &count)
{

    if(cap == nullptr)
    {
        return;
    }

    recursiv(cap->succ, k, count);

    count++;

    if(k == count)
    {
        std::cout << "Elementul de pe pozitia k de la coada la cap este: " << cap->data << std::endl << std::endl;
    }

}

void ElementPozCoadaCap(Element *cap, int k)
{   
    Element *a = cap;
    int count = 0;
    recursiv(a, k, count);
}

void afisareIntors(Element *cap)
{

    if(cap == nullptr)
    {   
        std::cout << "nullptr" << std::endl << "nullptr";
        return;
    }

    std::cout << cap->data << " -> ";

    afisareIntors(cap->succ);

    std::cout << " -> " << cap->data;

}

void copie(Element *cap)
{   
    Element *a = cap;
    afisareIntors(a);
}

void bucle(Element *cap)
{
    if(cap == nullptr || cap->succ == nullptr)
    {
        std::cout << "Lista este goala sau are doar un singur element." << std::endl << std::endl;
        return;
    }

    Element *lent = cap;
    Element *rapid = cap;

    while (rapid && rapid->succ)
    {
        lent = lent->succ;
        rapid = rapid->succ->succ;

        if(lent == rapid)
        {
            std::cout << "Lista are bucle." << std::endl << std::endl;
        }
    }

    std::cout << "Lista nu are bucle." << std::endl << std::endl;
}

void mijloc(Element *cap)
{
    Element *mij = cap;
    Element *fin = cap;

    while(fin && fin->succ)
    {
        mij = mij->succ;
        fin = fin->succ->succ;
    }

    std::cout << "Mijlocul liste este: " << mij->data << std::endl << std::endl;

}

void inverseazaLista(Element*& cap) 
{
    Element* curent = cap;
    Element* prev = nullptr;
    Element* next = nullptr;

    while (curent != nullptr) {
        next = curent->succ;
        curent->succ = prev;
        prev = curent; 
        curent = next; 
    }

    cap = prev;
}

int main()
{
    Element *cap = nullptr;

    unsigned int dim;

    std::cout << "Introduceti dimensiunea listei." << std::endl << "dim = ";
    std::cin >> dim;
    std::cout << std::endl;

    initializarelista(cap, dim);
    afisare(cap);

    int x;
    std::cout << "Dati elementul pe care doriti sa il cautati in lista." << std::endl << "x = ";
    std::cin >> x;

    cautaelement(cap, x);

    int elem, poz;
    std::cout << "Introduceti elemntul si pozitia unde doriti sa fie inserat" << std::endl;
    std::cout << "Element = ";
    std::cin >> elem;
    std::cout << "Pozitie = ";
    std::cin >> poz;

    InserareElementPozitie(cap, elem, poz);
    afisare(cap);

    int poz1;
    std::cout << "Introduceti pozitia elementului din lista pe care doriti sa il stergeti." << std::endl;
    std::cout << "Pozitie = ";
    std::cin >> poz1;

    StergereElementPozitie(cap, poz1);
    afisare(cap);

    int k;

    std::cout << "Introduceti pozitia elementului pe care doriti sa il cautati de la coada la cap." << std::endl << "k = ";
    std::cin >> k;

    ElementPozCoadaCap(cap, k);

    afisareIntors(cap);
    std::cout << std::endl << std::endl;

    bucle(cap);

    mijloc(cap);

    inverseazaLista(cap);
    afisare(cap);

    return 0;
}