// Scheduler.cpp
#include "Scheduler.h"
#include <iostream>

Scheduler::Scheduler(int maxTasks) : maxTasks(maxTasks), count(0) {
    coda = new Task*[maxTasks];
    for (int i = 0; i < maxTasks; i++) {
        coda[i] = nullptr;
    }
}

Scheduler::~Scheduler() {
    for (int i = 0; i < count; i++) {
        delete coda[i];
        coda[i] = nullptr;
    }
    delete[] coda;
    coda = nullptr;
    std::cout << "Scheduler distrutto" << std::endl;
}

void Scheduler::aggiungiTask(int priorita, int dimBuffer, void (*callback)(int)) {
    if (count < maxTasks) {
        coda[count++] = new Task(priorita, dimBuffer, callback);
    }
}

void Scheduler::aggiungiTask(int priorita, void (*callback)(int)) {
    if (count < maxTasks) {
        coda[count++] = new Task(priorita, callback);
    }
}

void Scheduler::eseguiTutti() {
    int Task::*ptrPriorita = &Task::priorita;
    for (int i = 0; i < count; i++) {
        if (coda[i] != nullptr) {
            coda[i]->completa(ptrPriorita);
        }
    }
}
