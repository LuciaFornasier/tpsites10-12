//
// Created by User on 03/12/2026.
//

#include "Sensore.h"

#include <iostream>
#include <ostream>

void Sensore::leggi() {
    std::cout << "leggi" << id << "!" << std::endl;
}
Sensore::~Sensore() {
    std::cout << "eliminato" << id << "!" << std::endl;
}

