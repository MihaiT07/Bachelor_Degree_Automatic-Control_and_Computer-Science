template <typename T>

class Complex
{
    T real;
    T imag;

public:
    Complex(T r, T i) : real(r), imag(i) {}

    Complex operator+(Complex c1)
    {
        return Complex(real + c1.real, imag + c1.imag);
    }

    T adunare(T a, T b)
    {
        return a + b;
    }

    void afisare(Complex c1)
    {
        std::cout << c1.real << "+ i*" << c1.imag << std::endl;
    }
    void afisare(T a)
    {
        std::cout << a;
    }
};