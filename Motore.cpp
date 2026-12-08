//
// Created by User on 08/12/2026.
//

#include "Motore.h"

#include <iostream>
#include <ostream>


Motore::Motore(int cilindrata):cilindrata(cilindrata) {
    std::cout<<"Nuovo motore "<<std::endl;
}

Motore::~Motore() {
    std::cout<<"Motore destructor "<<std::endl;
}
