#ifndef UNTITLED13_STUDENTE_H
#define UNTITLED13_STUDENTE_H

#include <string>

class Studente {
public:
    double votoScritto;
    double votoOrale;
    double votoProgetto;

    Studente( double scritto, double orale, double progetto);
    void Stampa() const;
};

bool isSufficiente(double v);
bool isEccellente(double v);
void analizzaStudenti(Studente** classe, int size, double Studente::*campoDaValutare, bool (*criterio)(double));

#endif
