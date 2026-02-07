//
// Created by Bharat Swami on 2/7/2026.
//

#include "Derivatives.h"

#include <iostream>
#include <bits/ostream.tcc>

Derivatives::Derivatives(std::unique_ptr<TYPE[]> assetData, std::size_t assetSize)
    : Assets(std::move(assetData),assetSize), _assetSize(assetSize)
{
    std::cout<<"Creating Derivative"<<std::endl;
}

Derivatives::~Derivatives() {

}


