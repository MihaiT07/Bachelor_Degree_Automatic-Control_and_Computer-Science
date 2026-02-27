#include "item.h"
#include <iostream>

Item::Item()
{
    nume = "";
    type = "";
    value = 0;
}

Item::Item(std::string newnume, std::string newtype, double newval):
nume(newnume), type(newtype), value(newval)
{
}

Item::~Item()
{
    std::cout << "Destructorul pentru Item" << std::endl;
}

void Item::setNume()
{   
    std::string newnume;
    std::cout << "Nume nou: ";
    std::cin >> newnume;
    std::cout << std::endl;
    this->nume = newnume;
}

void Item::setType()
{
    std::string newtype;
    std::cout << "Type nou: ";
    std::cin >> newtype;
    std::cout << std::endl;
    this->type = newtype;
}

void Item::afisareItem()
{
    std::cout << "Nume: " << nume << std::endl;
    std::cout << "Type: " << type << std::endl;
    std::cout << "Value = " << value << std::endl;
}

Item operator+(Item i1, Item i2)
{
}
