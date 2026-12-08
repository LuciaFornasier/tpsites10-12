#include <iostream>

#include "Automoblile.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
/*5. Oggetti dentro Oggetti e Ordine di Costruzione/Distruzione
Crea una classe Motore (con costruttore parametrico int cilindrata e distruttore con log) e
una classe Automobile che contiene un oggetto Motore come membro privato (composizione per valore).
Il costruttore di Automobile deve ricevere string modello e int cilindrata, passando quest'ultimo
al costruttore di Motore tramite la member initializer list. Alloca e dealloca dinamicamente un'istanza
di Automobile e osserva a console l'ordine esatto in cui vengono chiamati costruttori e distruttori.
*/
int main() {
    Automoblile *c = new Automoblile("Toyota", 1200);
    delete c;
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}