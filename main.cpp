#include <iostream>

#include "Dipendente.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
/*7. Array di Puntatori a Oggetti
Crea una classe Dipendente con nome e stipendio. Nel main, dichiara un array statico di 4 puntatori
a Dipendente (Dipendente* team[4]). Alloca dinamicamente ciascun dipendente usando costruttori diversi
(es. stagista senza stipendio, senior con stipendio). Scrivi un ciclo per stampare i dati di tutti i
dipendenti e un secondo ciclo per deallocare correttamente ogni singolo elemento dell'array.
*/
int main() {
    Dipendente* team[4];

    team[0] = new Dipendente("Marco");
    team[1] = new Dipendente("Laura", 2500.0);
    team[2] = new Dipendente("Giulia");
    team[3] = new Dipendente("Luca", 3200.50);
    for (int i = 0; i < 4; i++) {
        team[i] ->Info();
        delete team[i];
        team[i] = nullptr;
    }

    return 0;
}