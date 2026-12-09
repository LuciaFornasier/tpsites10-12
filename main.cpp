#include <iostream>

#include "Studente.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
/*9. Puntatori a Campi Dati e Funzioni in un Sistema di Filtraggio
Crea una classe Studente con tre campi pubblici: double votoScritto,
double votoOrale e double votoProgetto. Scrivi due funzioni globali di valutazione:
bool isSufficiente(double v) (v >= 18) e bool isEccellente(double v) (v >= 28).
Crea una funzione analizzaStudenti che accetta:
Un array di puntatori a Studente (Studente** classe, int size)
Un puntatore a membro della classe Studente (double Studente::*campoDaValutare)
Un puntatore a funzione di criterio (bool (*criterio)(double))
La funzione deve stampare gli studenti che soddisfano il criterio scelto sul campo specifico.
Gestisci creazione e distruzione dinamica dell'array di studenti nel main.
*/

int main() {
    int size = 3;
    Studente** classe = new Studente*[size];

    classe[0] = new Studente( 25.0, 28.5, 30.0);
    classe[1] = new Studente( 15.0, 22.0, 26.0);
    classe[2] = new Studente( 29.0, 19.0, 17.5);

    std::cout << "Studenti con scritto sufficiente:" << std::endl;
    analizzaStudenti(classe, size, &Studente::votoScritto, isSufficiente);

    std::cout << "\nStudenti con orale eccellente:" << std::endl;
    analizzaStudenti(classe, size, &Studente::votoOrale, isEccellente);

    std::cout << "\nStudenti con progetto eccellente:" << std::endl;
    analizzaStudenti(classe, size, &Studente::votoProgetto, isEccellente);

    for (int i = 0; i < size; i++) {
        delete classe[i];
        classe[i] = nullptr;
    }
    delete[] classe;
    classe = nullptr;

    return 0;
}
