#include "calculator.h"

Calculator::Calculator() : frecventa(0) {}

Calculator::Calculator(double newf) : frecventa(newf) {}

Calculator::~Calculator()
{
    std::cout << "S-a apelat destructorul pentru calculator" << std::endl;
}

void Calculator::SetFrecventa(double newfrecventa)
{   
    frecventa = newfrecventa;
}

double Calculator::GetFrecventa() const
{
    return frecventa;
}

void Calculator::AddRam(Memorie *ram1)
{   
    ram[nrram] = ram1;
    nrram++;
}

int Calculator::MemorieTotala() const
{   
    int memtotal = 0;
    for(int i = 0; i < nrram; i++)
    {
        memtotal = memtotal + ram[i]->GetMemorie();
    }
    return memtotal;
}

void Calculator::afisare()
{
    std::cout << "Frecventa = " << frecventa << std::endl;
    for(int i = 0; i < nrram; i++)
    {
        ram[i]->afisare();
    }
}

bool operator>(Calculator c1, Calculator c2)
{
    return c1.frecventa > c2.frecventa;
}
