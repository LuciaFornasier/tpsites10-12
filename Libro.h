#ifndef UNTITLED12_LIBRO_H
#define UNTITLED12_LIBRO_H

#include <string>

class Libro {
    std::string Titolo;
public:
    Libro(std::string titolo);
    void getTitolo();
    ~Libro();
};

#endif
