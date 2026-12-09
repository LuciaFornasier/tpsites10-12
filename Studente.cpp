#include "Studente.h"
#include <iostream>

Studente::Studente(double scritto, double orale, double progetto)
    :  votoScritto(scritto), votoOrale(orale), votoProgetto(progetto) {}

void Studente::Stampa() const {
    std::cout << " - Scritto: " << votoScritto
              << ", Orale: " << votoOrale
              << ", Progetto: " << votoProgetto << std::endl;
}

bool isSufficiente(double v) {
    return v >= 18.0;
}

bool isEccellente(double v) {
    return v >= 28.0;
}

void analizzaStudenti(Studente** classe, int size, double Studente::*campoDaValutare, bool (*criterio)(double)) {
    for (int i = 0; i < size; i++) {
        if (classe[i] != nullptr) {
            if (criterio(classe[i]->*campoDaValutare)) {
                classe[i]->Stampa();
            }
        }
    }
}
