#include <iostream>
#include <string>

struct Agenda
{
    std::string nume;
    std::string nrtel;
    Agenda *succ;
};

void adaugaContact(Agenda*& cap, std::string nume, std::string nrtel) {
    Agenda* nou = new Agenda{nume, nrtel, nullptr};

    if (cap == nullptr || cap->nume > nume) {
        nou->succ = cap;
        cap = nou;
        return;
    }

    Agenda* temp = cap;
    while (temp->succ != nullptr && temp->succ->nume < nume) {
        temp = temp->succ;
    }

    nou->succ = temp->succ;
    temp->succ = nou;
}

void StergeContact(Agenda *&cap, std::string nume)
{
    if(cap == nullptr)
    {
        std::cout << "Agenda este goala." << std::endl;
        return;
    }

    if(cap->nume == nume)
    {
        Agenda *temp = cap;
        cap = cap->succ;
        delete temp;
        return;
    }

    Agenda *temp = cap;
    while(temp->succ != nullptr && temp->succ->nume != nume)
    {
        temp = temp->succ;
    }

    if(temp->succ == nullptr)
    {
        std::cout << "Numele nu a fost gasit in agenda." << std::endl;
        return;
    }

    Agenda *cSters = temp->succ;
    temp->succ = temp->succ->succ;
    delete cSters;

}

void CautaNr(Agenda *cap, std::string nume)
{
    if(cap == nullptr)
    {
        std::cout << "Agenda este goala." << std::endl;
        return;
    }

    Agenda *curent = cap;
    while(curent->succ != nullptr)
    {
        if(curent->nume == nume)
        {
            std::cout << "Nr de telefon al persoanei cautate este: " << curent->nrtel << std::endl;
            return; 
        }
        curent = curent->succ;
    }

    std::cout << "Numele persoanei nu se afla in agenda." << std::endl;

}

void afisare(Agenda *cap)
{

    if(cap == nullptr)
    {
        std::cout << "Agenda este goala." << std::endl;
        return;
    }

    Agenda *curent = cap;

    while(curent->succ != nullptr)
    {
        std::cout << "Nume: " << curent->nume << ", Numar de telefon: " << curent->nrtel << std::endl;
        curent = curent->succ;
    }
}

void meniu()
{
    std::cout << std::endl << "Meniu" << std::endl;
    std::cout << "1. Adauga contact." << std::endl;
    std::cout << "2. Sterge contact." << std::endl;
    std::cout << "3. Cauta numar de telefon dupa nume." << std::endl;
    std::cout << "4. Afiseaza agenda." << std::endl;
    std::cout << "5. Iesire." << std::endl;
    std::cout << "Alegeti optiunea:";
}

int main()
{
    Agenda *a = nullptr;
    
    int optiune;
    std::string nume, nrtelefon;

    do
    {
        meniu();
        std::cin >> optiune;
        std::cin.ignore();

        switch(optiune)
        {
            case 1:
            std::cout << "Introduceti numele: ";
            getline(std::cin, nume);
            std::cout << "Introduceti nr de telefon: ";
            getline(std::cin, nrtelefon);
            adaugaContact(a, nume, nrtelefon);
            break;

            case 2:
            std::cout << "Introduceti numele persoanei pe care doriti sa o stergeti din agenda: ";
            getline(std::cin, nume);
            StergeContact(a, nume);
            break;

            case 3:
            std::cout << "Introduceti numele al carui nr de telefon doriti sa il aflati: ";
            getline(std::cin, nume);
            CautaNr(a, nume);
            break;

            case 4:
            afisare(a);
            break;

            case 5:
            std::cout << "A-ti parasit meniul." << std::endl;
            break;

            default:
            std::cout << "Optiune invalida. Incercati din nou." << std::endl;
            break;
        }

    } while (optiune != 5);
    
    delete a;

    return 0;
}