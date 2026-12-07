#include <iostream>

#include "Calcolatrice.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
/*4. Puntatori a Funzioni e Callback
Scrivi due funzioni globali int somma(int a, int b) e int moltiplica(int a, int b).
Crea una classe Calcolatrice che possiede un attributo privato di tipo puntatore a funzione
(int (*operazione)(int, int)). Implementa un metodo void setOperazione(...) e un metodo
int esegui(int x, int y) che invoca la funzione puntata. Testa la classe allocandola dinamicamente e
cambiando operazione a runtime.
*/
int somma (int a, int b) {
    return a + b;
};
int moltiplica (int a, int b) {
    return a * b;
};
int main() {
    Calcolatrice* calc = new Calcolatrice();
    calc->setOperazione(somma);
    std::cout << "Somma (10 + 5): " << calc->esegui(10, 5) << '\n';

    calc->setOperazione(moltiplica);
    std::cout << "Moltiplicazione (10 * 5): " << calc->esegui(10, 5) << '\n';

    delete calc;
    calc = nullptr;

    return 0;
}