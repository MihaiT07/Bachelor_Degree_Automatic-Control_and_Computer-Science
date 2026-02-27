#include "banca.h"

void Banca::adaugarecont(contBancar *a)
{
    if (nrconturi > 5)
    {
        std::cout << "maximul de conturi este 5!" << std::endl;
    }
    else
    {
        conturi[nrconturi] = a;
        nrconturi++;
    }
    

}

void Banca::afisare()
{
    for(int i = 0; i < nrconturi; i++)
    {
        std::cout << "Nr cont: " << conturi[i]->GetNrcont() << std::endl << "Sold = " << conturi[i]->GetSold() << std::endl;
    }
}

void Banca::comision(double comision)
{
    for(int i = 0; i < nrconturi; i++)
    {
        conturi[i]->SetSold(conturi[i]->GetSold() - conturi[i]->GetSold() * (comision / 100 ));
    }
}
