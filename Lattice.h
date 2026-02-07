//
// Created by bharat on 2/1/2026.
//

#ifndef LATTICE_H
#define LATTICE_H

#include "pcf.h"
#include "Define.h"


class Lattice {
private:
    std::size_t _latticeSize;
    std::unique_ptr<TYPE[]> _ptrOrigin;

public:
    Lattice(std::size_t latticeSize);
    virtual ~Lattice();

    void Grid();
    // void allocate_lattice();
    // void free_lattice();


    // function for extrating value at (i,j)
    inline const double& at(std::size_t i, size_t j) const {
        return _ptrOrigin[i*_latticeSize + j];
    }

    inline void setValue(std::size_t i, std::size_t j, int val) {
        _ptrOrigin[i*_latticeSize + j] = val;
    }

};



#endif //LATTICE_H
