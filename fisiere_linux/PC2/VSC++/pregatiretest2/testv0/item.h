#pragma once
#include <string>

class Item
{
    std::string nume;
    std::string type;
    double value;

    public:

    Item();
    Item(std::string, std::string, double);
    ~Item(); 
    void setNume(); 
    void setType();  
    void afisareItem();
    friend Item operator + (Item, Item);
};