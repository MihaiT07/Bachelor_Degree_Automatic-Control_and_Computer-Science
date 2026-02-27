#include "Manager.h"

Manager::Manager():Angajat(), nrSublterni(0)
{
}

Manager::Manager(unsigned int newvarsta, std::string newprenume, unsigned int newvechime, std::string Firmanoua, unsigned int newnrsub):
Angajat(newvarsta, newprenume, newvechime, Firmanoua), nrSublterni(newnrsub)
{
}

Manager::~Manager()
{
    std::cout << "Destructorul pentru Manager" << std::endl;
}

void Manager::afisareManager()
{
    afisareAngajat();
    std::cout << "Numar subalterni: " << nrSublterni << std::endl;
}
