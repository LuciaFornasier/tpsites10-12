//
// Created by User on 08/12/2026.
//

#ifndef UNTITLED11_DIPENDENTE_H
#define UNTITLED11_DIPENDENTE_H
#include <string>
/*7. Array di Puntatori a Oggetti
Crea una classe Dipendente con nome e stipendio. Nel main, dichiara un array statico di 4 puntatori
a Dipendente (Dipendente* team[4]). Alloca dinamicamente ciascun dipendente usando costruttori diversi
(es. stagista senza stipendio, senior con stipendio). Scrivi un ciclo per stampare i dati di tutti i
dipendenti e un secondo ciclo per deallocare correttamente ogni singolo elemento dell'array.
*/

class Dipendente {
    std::string nome;
    int stipendio;
    public:
    Dipendente(std::string nome, int stipendio);

    Dipendente(std::string nome);

    ~Dipendente();
    void Info();

};


#endif //UNTITLED11_DIPENDENTE_H
