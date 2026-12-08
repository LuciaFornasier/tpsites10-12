//
// Created by User on 08/12/2026.
//

#include "Dipendente.h"
#include <iostream>
Dipendente::Dipendente(std::string nome, int stipendio):nome(nome), stipendio(stipendio) {
    std::cout<<"Dipendente"<<std::endl;
}

Dipendente::Dipendente(std::string nome) : nome(nome), stipendio(0){
}

Dipendente::~Dipendente() {
    std::cout<<"Dipendente eliminato"<<std::endl;
}

void Dipendente::Info() {
    std::cout<<"nome "<<nome<<" stipendio "<<stipendio<<std::endl;
}
