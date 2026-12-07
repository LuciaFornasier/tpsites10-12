//
// Created by User on 07/12/2026.
//

#include "Prodotto.h"
#include <iostream>
Prodotto::Prodotto(double p,double c):prezzoNetto(p),prezzoLordo(c) {}

Prodotto::~Prodotto() {
    std::cout<<"~Prodotto()"<< std::endl;
}
Prodotto::Prodotto() {}
