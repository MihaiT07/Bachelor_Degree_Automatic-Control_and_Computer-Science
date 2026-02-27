#include "cont.h"

class Banca
{
    contBancar* conturi[5];
    unsigned int nrconturi = 0;

    public:

    void adaugarecont (contBancar* a);
    void afisare();
    void comision(double);

};