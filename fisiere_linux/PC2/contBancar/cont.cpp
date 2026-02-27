#include "cont.h"

contBancar::contBancar() : sold(0), nrcont(0) {}

contBancar::contBancar(double newsold, int newnrcont) : sold(newsold), nrcont(newnrcont) {} 

contBancar::~contBancar()
{
    std::cout << "S-a apelat destructorul" << std::endl;
}

void contBancar::SetSold(double newsold)
{
    sold = newsold;
}

void contBancar::SetNrcont(int newnrcont)
{
    nrcont = newnrcont;
}

double contBancar::GetSold() const
{
    return sold;
}

int contBancar::GetNrcont() const
{
    return nrcont;
}

void contBancar::afisare()
{
    std::cout << "Nr cont: " << nrcont << std::endl << "Sold = " << sold << std::endl;
}

void contBancar::operator+() const
{
    std::cout<< "Soldul contului:" << nrcont << " este = " << sold << std::endl;
}

contBancar contBancar::operator-(double plata)
{
    contBancar newsold;
    newsold.nrcont = nrcont;
    newsold.sold = sold - plata;
    return newsold;
}
