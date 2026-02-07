//
// Created by bhara on 2/7/2026.
//

#ifndef BINOMIALTREE_H
#define BINOMIALTREE_H
#include "Lattice.h"


class BinomialTree : public Lattice{
private:
    std::size_t _dimension;
    /**
     *
     */
public:
     BinomialTree(std::size_t dimension);
    ~BinomialTree();

    inline void FillValues(std::size_t i, std::size_t j, int val);

};



#endif //BINOMIALTree_H
