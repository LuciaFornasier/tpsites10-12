//
// Created by User on 08/12/2026.
//

#ifndef UNTITLED10_AUTOMOBLILE_H
#define UNTITLED10_AUTOMOBLILE_H
#include <string>

#include "Motore.h"

/*6. Composizione Dinamica e Distruttori
Modifica l'esercizio precedente in modo che Automobile contenga un puntatore
a Motore (Motore* m) anziché un oggetto per valore. Nel costruttore di Automobile,
alloca dinamicamente il Motore sull'heap. Implementa il distruttore di Automobile assicurandoti
di deallocare m per evitare memory leak. Verifica che alla chiamata di delete autoPtr vengano distrutti
entrambi gli oggetti.
*/

class Automoblile {
    Motore* motore;
    std::string modello;
    public:
    Automoblile(std::string modello, int cilindrata);
    ~Automoblile();
};


#endif //UNTITLED10_AUTOMOBLILE_H
