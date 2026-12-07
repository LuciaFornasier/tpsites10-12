//
// Created by User on 07/12/2026.
//

#ifndef UNTITLED7_PRODOTTO_H
#define UNTITLED7_PRODOTTO_H
/*Definisci una classe Prodotto con due attributi pubblici: double prezzoNetto e double prezzoLordo.
Nel main, crea un'istanza di Prodotto e dichiara un puntatore a membro (double Prodotto::*ptrPrezzo).
Usa questo puntatore per assegnare prima un valore a prezzoNetto e poi, riassegnando il puntatore, a prezzoLordo.
Ripeti l'operazione utilizzando un oggetto Prodotto allocato dinamicamente (combinando l'operatore ->*)
e ricorda di deallocarlo.*/

class Prodotto {
    public:
    Prodotto(double p,double c);

    Prodotto();

    double prezzoNetto;
    double prezzoLordo;
    ~Prodotto();
};


#endif //UNTITLED7_PRODOTTO_H
