#include <iostream>

#include "Sensore.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
/*1. Puntatori a Oggetti e Allocazione Base
Crea una classe Sensore con un attributo privato int id e un metodo void leggi().
Nel main, dichiara un oggetto sullo stack e un puntatore a Sensore.
Prima fai puntare il puntatore all'oggetto sullo stack e chiama leggi() tramite l'operatore freccia (->).
Successivamente, alloca dinamicamente un secondo Sensore sull'heap con new, invoca leggi() e libera correttamente la memoria con delete,
assicurandoti che il distruttore stampi un messaggio di conferma.*/
int main() {
    Sensore sensoreStack(101);
    sensoreStack.leggi();
    Sensore* ptrSensore =nullptr;
    ptrSensore= &sensoreStack;
    ptrSensore->leggi();
    Sensore* sensore2=new Sensore(9);
    sensore2->leggi();
    delete sensore2;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}