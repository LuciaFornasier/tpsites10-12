// Task.cpp
#include "Task.h"
#include <iostream>

#include "Buffer.h"

Task::Task(int priorita, int dimBuffer, void (*callback)(int))
    : priorita(priorita), onComplete(callback) {
    buffer = new Buffer(dimBuffer);
    std::cout << "Task creato (priorita " << priorita << ")" << std::endl;
}

Task::Task(int priorita, void (*callback)(int))
    : priorita(priorita), onComplete(callback) {
    buffer = new Buffer(10);
    std::cout << "Task creato con buffer default (priorita " << priorita << ")" << std::endl;
}

Task::~Task() {
    delete buffer;
    buffer = nullptr;
    std::cout << "Task distrutto" << std::endl;
}

void Task::completa(int Task::*campoPriorita) {
    if (onComplete != nullptr) {
        onComplete(this->*campoPriorita);
    }
}
