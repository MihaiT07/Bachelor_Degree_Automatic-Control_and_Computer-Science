#include <iostream>

class contBancar
{
    double sold;
    int nrcont;

    public:
    contBancar();
    contBancar(double newsold, int newnrcont);
    ~contBancar();
    void SetSold(double);
    void SetNrcont(int);
    double GetSold() const;
    int GetNrcont() const;
    void afisare();

    void operator+() const;
    contBancar operator-(double);
};