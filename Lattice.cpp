//
// Created by bhara on 2/1/2026.
//

#include "Lattice.h"
#include <iostream>


Lattice::Lattice(std::size_t m_latticeSize) {

    _latticeSize = m_latticeSize;  // change latter multiple functions

    _ptr_origin = static_cast<int*>(
        _aligned_malloc(_latticeSize*_latticeSize*sizeof(int), alignof(int))
        );

    std::cout << "Height " << _latticeSize << std::endl;
}

Lattice::~Lattice() {
    _aligned_free(_ptr_origin);
}

void Lattice::Grid() {
    // int* ptr_origin = nullptr;
}







