//
// Created by User on 03/12/2026.
//

#ifndef PUNTATORI_A_OGGETTI_E_ALLOCAZIONE_BASE_SENSORE_H
#define PUNTATORI_A_OGGETTI_E_ALLOCAZIONE_BASE_SENSORE_H

/*1. Puntatori a Oggetti e Allocazione Base
Crea una classe Sensore con un attributo privato int id e un metodo void leggi().
Nel main, dichiara un oggetto sullo stack e un puntatore a Sensore.
Prima fai puntare il puntatore all'oggetto sullo stack e chiama leggi() tramite l'operatore freccia (->).
Successivamente, alloca dinamicamente un secondo Sensore sull'heap con new, invoca leggi() e libera correttamente la memoria con delete,
assicurandoti che il distruttore stampi un messaggio di conferma.*/
class Sensore {
    int id;
    public:
        Sensore(int id): id(id) {};
        ~Sensore();
        void leggi();

};


#endif //PUNTATORI_A_OGGETTI_E_ALLOCAZIONE_BASE_SENSORE_H
