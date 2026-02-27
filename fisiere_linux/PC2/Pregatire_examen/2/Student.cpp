#include "Student.h"
#include <iostream>

StudentAC::StudentAC():nume(" "),nota(0)
{
}

StudentAC::StudentAC(std::string numenou, int notanou):nume(nume), nota(notanou)
{
    std::cout << "S-a apelat constructorul" << std::endl;
}

void StudentAC::afisare()
{
    std::cout << "Nume student: " << this->nume << std::endl;
    std::cout << "Nota: " << this->nota << std::endl;
}

void StudentAC::modificareNota(int nouaNota)
{
    this->nota = nouaNota;
}
