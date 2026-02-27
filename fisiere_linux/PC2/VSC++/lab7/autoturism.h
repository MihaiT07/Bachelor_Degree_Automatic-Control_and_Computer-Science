#include <iostream>

class Autoturism
{
        unsigned int capacitate;
        double consum;
    public:
        static int nrautoturisme;
        friend std::ostream &operator<<(std::ostream& stream, const Autoturism& m);
        friend std::istream &operator>>(std::istream& input, Autoturism& m);
        Autoturism();
        Autoturism(unsigned int newcap, double newcon);
        ~Autoturism();

};