#ifndef _GRUPA_
#define _GRUPA_
#include "student.h"

struct Grupa
{
    Student *tab;
    int nr;
    int id;
};

void InitGrupa(Grupa &);
void AfisGrupa(Grupa);
void StergeGrupa(Grupa &);
void CautaStudent(const char* , Grupa&);

#endif