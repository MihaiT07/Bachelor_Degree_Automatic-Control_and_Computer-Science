#include <iostream>
#include <vector>
#include "Student.h"

void afisarevector(std::vector<StudentAC> vec)
{
    for (std::vector<StudentAC>::iterator i = vec.begin(); i != vec.end(); i++)
    {
        (*i).afisare();
        std::cout << std::endl;
    } 
}

int main()
{   
    
}