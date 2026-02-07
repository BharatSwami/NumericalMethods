//
// Created by bhara on 2/7/2026.
//

#include "BinomialTree.h"

#include <iostream>


BinomialTree::BinomialTree(std::size_t dimension)
    : Lattice(dimension), _dimension(dimension)
{

    std::cout<<"Creating BinomialTree"<<std::endl;
    // std::cout.flush();  // Force flush the output
}

BinomialTree::~BinomialTree() = default;

void BinomialTree::FillValues(std::size_t i, std::size_t j, int val) {
    setValue(i, j, val);
}


