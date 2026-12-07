//
// Created by User on 07/12/2026.
//

#include "Calcolatrice.h"

#include <iostream>

int Calcolatrice::esegui(int x, int y) const {
    if (operazione != nullptr) {
        return operazione(x, y); 
    }
    std::cerr << "Errore: nessuna operazione impostata!\n";
    return 0;
}
}

Calcolatrice::~Calcolatrice() {
}
