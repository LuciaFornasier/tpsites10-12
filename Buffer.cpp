// Buffer.cpp
#include "Buffer.h"
#include <iostream>

Buffer::Buffer(int dim) : dim(dim) {
    array = new int[dim];
    for (int i = 0; i < dim; i++) {
        array[i] = 0;
    }
    std::cout << "Buffer allocato (" << dim << " elementi)" << std::endl;
}

Buffer::~Buffer() {
    delete[] array;
    array = nullptr;
    std::cout << "Buffer deallocato" << std::endl;
}
