//
// Created by User on 08/12/2026.
//

#include "Automoblile.h"

#include <iostream>
#include <ostream>

Automoblile::Automoblile(std::string modello, int cilindrata):modello(modello),motore(cilindrata) {
    std::cout<<"nuova automobile"<<std::endl;
}

Automoblile::~Automoblile() {
    std::cout<<"eliminata automobile"<<std::endl;
}
