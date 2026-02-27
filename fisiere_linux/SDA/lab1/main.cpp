#include <iostream>
#include "grupa.h"

int main()
{
    Grupa g;

    const char* Nume = "Mihai";

    InitGrupa(g);
    AfisGrupa(g);
    StergeGrupa(g);

    CautaStudent(Nume, g);

    return 0;
}