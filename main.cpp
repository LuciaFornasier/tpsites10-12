#include <iostream>

#include "Scheduler.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
/*10. Architettura Completa: Gestore di Task con Risorse Annidate
Progetta un sistema composto da tre classi:
Buffer: alloca dinamicamente un array di int di dimensione dim nel costruttore e lo libera nel distruttore.
Task: contiene un puntatore a un oggetto Buffer (allocato dinamicamente), un campo pubblico int priorita
e un puntatore a funzione void (*onComplete)(int) (callback eseguita al termine del task).
Scheduler: contiene un array dinamico di puntatori a Task (Task** coda, capacità massima maxTasks).
Implementa metodi nello Scheduler per aggiungere Task (selezionando diversi costruttori di Task),
eseguire i task (invocando onComplete e passando il valore del campo priorita letto tramite un puntatore
a campo int Task::*) e un distruttore per Scheduler che garantisca zero memory leak (distruggendo i Task,
i relativi Buffer interni e l'array coda).
*/

void notificaCompletamento(int p) {
    std::cout << "Callback eseguita! Priorita task: " << p << std::endl;
}
int main() {
    Scheduler scheduler(3);

    scheduler.aggiungiTask(1, 50, notificaCompletamento);
    scheduler.aggiungiTask(2, notificaCompletamento);

    scheduler.eseguiTutti();

    return 0;
}