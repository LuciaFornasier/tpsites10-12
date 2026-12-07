#include <iostream>

#include "Prodotto.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
/*Definisci una classe Prodotto con due attributi pubblici: double prezzoNetto e double prezzoLordo.
Nel main, crea un'istanza di Prodotto e dichiara un puntatore a membro (double Prodotto::*ptrPrezzo).
Usa questo puntatore per assegnare prima un valore a prezzoNetto e poi, riassegnando il puntatore, a prezzoLordo.
Ripeti l'operazione utilizzando un oggetto Prodotto allocato dinamicamente (combinando l'operatore ->*) e ricorda di deallocarlo.*/

int main() {
        Prodotto p1;
        double Prodotto::*ptrPrezzo = nullptr;
        ptrPrezzo = &Prodotto::prezzoNetto;
        p1.*ptrPrezzo = 100.0;
        ptrPrezzo = &Prodotto::prezzoLordo;
        p1.*ptrPrezzo = 122.0;

        std::cout << "Oggetto sullo stack -> Netto: " << p1.prezzoNetto
                  << ", Lordo: " << p1.prezzoLordo << '\n';

        Prodotto* p2 = new Prodotto();

        ptrPrezzo = &Prodotto::prezzoNetto;
        p2->*ptrPrezzo = 50.0;

        ptrPrezzo = &Prodotto::prezzoLordo;
        p2->*ptrPrezzo = 61.0;

        std::cout << "Oggetto sull'heap   -> Netto: " << p2->prezzoNetto
                  << ", Lordo: " << p2->prezzoLordo << '\n';

        delete p2;
        p2 = nullptr;

        return 0;
}