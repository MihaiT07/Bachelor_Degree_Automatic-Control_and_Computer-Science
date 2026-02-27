#pragma once
#include "item.h"

class Weapon: public Item
{
    unsigned int damage;
    double weight;

    public:

    Weapon();
    Weapon(std::string, std::string, double, unsigned int, double);
    
};
