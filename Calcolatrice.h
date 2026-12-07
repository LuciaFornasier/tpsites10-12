//
// Created by User on 07/12/2026.
//

#ifndef UNTITLED9_CALCOLATRICE_H
#define UNTITLED9_CALCOLATRICE_H

/*4. Puntatori a Funzioni e Callback
Scrivi due funzioni globali int somma(int a, int b) e int moltiplica(int a, int b).
Crea una classe Calcolatrice che possiede un attributo privato di tipo puntatore a funzione
(int (*operazione)(int, int)). Implementa un metodo void setOperazione(...) e un metodo
int esegui(int x, int y) che invoca la funzione puntata. Testa la classe allocandola dinamicamente e
cambiando operazione a runtime.
*/
class Calcolatrice {
    int (*operazione)(int, int);
    public:
    void setOperazione (int (*operazione)(int, int)) {
        operazione = operazione;
    };
    int esegui(int x, int y) const ;
    ~Calcolatrice();
    Calcolatrice() : operazione(nullptr) {}

};


#endif //UNTITLED9_CALCOLATRICE_H
