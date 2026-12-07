//
// Created by User on 07/12/2026.
//

#ifndef UNTITLED8_CONNESSIONE_H
#define UNTITLED8_CONNESSIONE_H
#include <string>

/*Realizza una classe Connessione con tre costruttori:
Costruttore di default (imposta IP a "127.0.0.1" e porta a 80).
Costruttore con un parametro string ip (porta di default 8080).
Costruttore con due parametri (string ip, int porta).
Alloca dinamicamente tre oggetti Connessione usando rispettivamente tutti e tre i costruttori.
Stampa lo stato di ciascuna connessione e dealloca tutti e tre i puntatori, verificando nel distruttore
quale IP viene disconnesso.*/

class Connessione {
    std::string IP;
    int PORT;
    public:
    Connessione();
    Connessione(std::string IP, int PORT);
    Connessione(std::string IP);
    ~Connessione();
    void stampaStato() const;
};


#endif //UNTITLED8_CONNESSIONE_H
