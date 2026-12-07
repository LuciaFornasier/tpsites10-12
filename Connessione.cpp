//
// Created by User on 07/12/2026.
//

#include "Connessione.h"

#include <iostream>
Connessione::Connessione():IP("127.0.0.1"),PORT(80) {};
Connessione::Connessione(std::string IP, int PORT):IP(IP), PORT(PORT) {};
Connessione::Connessione(std::string IP):IP(IP), PORT(8080) {};
Connessione::~Connessione() {}

void Connessione::stampaStato() const{
    std::cout << "Connesso a " << IP << ":" <<PORT << '\n';
};
