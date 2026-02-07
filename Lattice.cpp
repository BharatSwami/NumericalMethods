//
// Created by bhara on 2/1/2026.
//

#include "Lattice.h"
#include <iostream>


Lattice::Lattice(std::size_t latticeSize)
    : _latticeSize(latticeSize)
{


    // _ptr_origin = static_cast<int*>(
    //     _aligned_malloc(_latticeSize*_latticeSize*sizeof(int), alignof(int))
    //     );

    _ptrOrigin = std::make_unique<TYPE[]>(_latticeSize * _latticeSize);


    std::cout << "Height " << _latticeSize << std::endl;
}

Lattice::~Lattice() = default;

void Lattice::Grid() {
    // int* ptr_origin = nullptr;
}







