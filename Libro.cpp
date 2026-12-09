#include "Libro.h"
#include <iostream>

void Libro::getTitolo() {
    std::cout << "Titolo: " << Titolo << std::endl;
}

Libro::~Libro() {
    std::cout << "~Libro" << std::endl;
}

Libro::Libro(std::string titolo):Titolo(titolo) {
    std::cout << "Libro" << std::endl;
}
