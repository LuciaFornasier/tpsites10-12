#include <iostream>
#include "Libro.h"

int main() {
    int numero;
    std::cout << "Inserisci un numero: " << std::endl;
    std::cin >> numero;

    Libro** libreria = new Libro*[numero];

    for (int i = 0; i < numero; i++) {
        libreria[i] = new Libro("ciao");
    }

    for (int i = 0; i < numero; i++) {
        libreria[i]->getTitolo();
    }

    for (int i = 0; i < numero; i++) {
        delete libreria[i];
        libreria[i] = nullptr;
    }

    delete[] libreria;
    libreria = nullptr;

    return 0;
}
