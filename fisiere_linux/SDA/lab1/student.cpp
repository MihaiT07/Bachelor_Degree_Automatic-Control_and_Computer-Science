#include <iostream>
#include <cstring>
#include "student.h"

void InitStudent(Student &s) {
    s.nume = new char[100];  // Alocă memorie pentru nume
    std::cout << "Nume: ";
    std::cin.ignore();  // Ignoră newline rămas în buffer înainte de getline
    std::cin.getline(s.nume, 100);
    std::cout << "Nota = ";
    std::cin >> s.nota;
    std::cin.ignore();  // Ignoră newline rămas în buffer după citirea notei
}

void AfisStudent(Student s) {
    std::cout << "Nume: " << s.nume << ", Nota: " << s.nota << std::endl;
}

void StergeStudent(Student &s) {
    delete[] s.nume;  // Eliberează memoria alocată pentru nume
    s.nume = nullptr;
}
