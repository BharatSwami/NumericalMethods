//
// Created by bharat on 2/1/2026.
//

#ifndef LATTICE_H
#define LATTICE_H
#include <cstddef>


class Lattice {
private:
    std::size_t _latticeSize;
    int * _ptr_origin;

public:
    Lattice(std::size_t m_latticeSize);
    virtual ~Lattice();

    void Grid();
    // void allocate_lattice();
    // void free_lattice();


    // function for extrating value at (i,j)
    inline int& at(std::size_t i, size_t j) {
        return _ptr_origin[i*_latticeSize + j];
    }

    inline void setValue(std::size_t i, std::size_t j, int val) {
        _ptr_origin[i*_latticeSize + j] = val;
    }

};



#endif //LATTICE_H
